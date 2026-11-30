#include "LowLevel.h"

#include "Delay.h"
#include "Global.h"
#include "SysConfig.h"
#include "ZwSPI.h"
#include "DeviceObjectDictionary.h"
#include "DataTable.h"

Int32U CycleCounters[COMMUTATION_TABLE_SIZE] = {0};

static Int8U SpiOutShadow = 0;
Int8U LL_SPI_InRaw = 0;
//-----------------------------

static void LL_SPI_WriteRaw(Int8U Data)
{
	SPI_WriteByte8b(SPI3, Data);
}
//-----------------------------

static void LL_SPI_LatchOut()
{
	DELAY_US(TIME_SPI_DELAY_US);
	GPIO_SetState(GPIO_SPI_SS, true);
	DELAY_US(TIME_SPI_DELAY_US);
	GPIO_SetState(GPIO_SPI_SS, false);
	DELAY_US(TIME_SPI_DELAY_US);
}
//-----------------------------

Boolean LL_FilterSafetyTrip(Int8U Channel, Boolean OkState)
{
	static Int16U Counter[2] = {0, 0};

	if(OkState)
		Counter[Channel] = 0;
	else if(Counter[Channel] < SC_FILTER_T)
		Counter[Channel]++;

	return Counter[Channel] >= SC_FILTER_T;
}
//-----------------------------

void LL_SPI_SetOutBit(Int8U Bit, Boolean State)
{
	Int8U PrevShadow = SpiOutShadow;
	if(State)
		SpiOutShadow |= (Int8U)(1u << Bit);
	else
		SpiOutShadow &= (Int8U)~(1u << Bit);

	if(DataTable[REG_CNT_ACTIVE] && State && !(PrevShadow & (1u << Bit)))
	{
		if(Bit == SPI_OUT_ADAPTER)
			CycleCounters[0]++;
		else if(Bit == SPI_OUT_BUS)
			CycleCounters[1]++;
	}
}
//-----------------------------

void LL_SPI_FlushOut()
{
	LL_SPI_WriteRaw(SpiOutShadow);
	LL_SPI_LatchOut();
}
//-----------------------------

static Int8U LL_SPI_HardwareReadIn()
{
	Int8U Data;

	GPIO_SetState(GPIO_SPI_LD, false);
	DELAY_US(TIME_SPI_DELAY_US);
	GPIO_SetState(GPIO_SPI_LD, true);
	DELAY_US(TIME_SPI_DELAY_US);

	// OE должен быть low . Не поднимаем в true — иначе FAN гаснут до следующего sync.
	GPIO_SetState(GPIO_SPI_OE, false);
	DELAY_US(TIME_SPI_DELAY_US);
	Data = (Int8U)SPI_ReadByte8b(SPI3);

	return Data;
}
//-----------------------------

void LL_SPI_SyncInputs()
{
	LL_SPI_InRaw = LL_SPI_HardwareReadIn();
	//LL_SPI_FlushOut();
}
//-----------------------------

Boolean LL_SPI_GetInBit(Int8U Bit)
{
	return (LL_SPI_InRaw & (1u << Bit)) != 0;
}
//-----------------------------

Boolean LL_SPI_IsCoil24VOk()
{
	return (LL_SPI_InRaw & SPI_IN_MASK_COIL_24V) == SPI_IN_MASK_COIL_24V;
}
//-----------------------------

Boolean LL_IsTableSensorOk()
{
	return GPIO_GetState(GPIO_SEN_S2);
}
//-----------------------------

Boolean LL_IsSafetyS3Ok()
{
	return GPIO_GetState(GPIO_SEN_S3);
}
//-----------------------------

Boolean LL_IsSafetyS5Ok()
{
	return GPIO_GetState(GPIO_SEN_S5);
}
//-----------------------------

Boolean LL_HomeSensorActuate()
{
	return GPIO_GetState(GPIO_HOMING);
}
//-----------------------------

void LL_SetTestLine(Boolean State)
{
	GPIO_SetState(GPIO_TEST, State);
}
//-----------------------------

void LL_RS485_SetTxMode(Boolean State)
{
	GPIO_SetState(GPIO_RS485_CTRL, State);
}
//-----------------------------

void LL_SwitchUpDir(Boolean State)
{
	GPIO_SetState(GPIO_STPM_DIR, DataTable[REG_INVERT_DIRECTION] ? !State : State);
}
//-----------------------------

Boolean LL_IsDirUp()
{
	return DataTable[REG_INVERT_DIRECTION] ? !GPIO_GetState(GPIO_STPM_DIR) : GPIO_GetState(GPIO_STPM_DIR);
}
//-----------------------------

void LL_ToggleBoardLED()
{
	GPIO_Toggle(GPIO_LED);
}
//-----------------------------
