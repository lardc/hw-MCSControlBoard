// ----------------------------------------
// Global definitions
// ----------------------------------------

// Header
#include "Constraints.h"

#define NO		0
#define YES		1

const TableItemConstraint Constraint[DATA_TABLE_WP_START] = {
	{NO, YES, NO},																	// 0
	{0, 0, 0},																		// 1
	{0, 0, 0},																		// 2
	{0, 0, 0},																		// 3
	{0, 0, 0},																		// 4
	{0, 0, 0},																		// 5
	{0, 0, 0},																		// 6
	{0, 0, 0},																		// 7
	{0, 0, 0},																		// 8
	{0, 0, 0},																		// 9
	{0, 0, 0},																		// 10
	{0, 0, 0},																		// 11
	{0, 0, 0},																		// 12
	{NO, YES, NO},																	// 13
	{SPEED_MIN, SPEED_MAX, SPEED_DEF},												// 14
	{HOMING_OFFS_MIN, HOMING_OFFS_MAX, HOMING_OFFS_DEF},							// 15
	{SPEED_MIN, SPEED_MAX, SPEED_DEF},												// 16
	{0, 0, 0},																		// 17
	{SPEED_MIN, SPEED_MAX, SPEED_DEF},												// 18
	{1, 100, 50},																	// 19
	{NO, YES, YES},																	// 20
	{1, INT16U_MAX, HOMING_PAUSE_DEF},												// 21
	{1, INT16U_MAX, HOMING_REVERSE_PAUSE_DEF},										// 22
	{1, INT16U_MAX, HOMING_TIMEOUT_DEF},											// 23
	{1, INT16U_MAX, MOVEMENT_TIMEOUT_DEF},											// 24
	{1, INT16U_MAX, FULL_ROUND_STEPS_DEF},											// 25
	{1, INT16U_MAX, MOVING_PER_ROUND_DEF},											// 26
	{0, 0, 0},																		// 27
	{0, 0, 0},																		// 28
	{0, 0, 0},																		// 29
	{0, INT16U_MAX, 0},																// 30
	{0, INT16U_MAX, 0},																// 31
	{0, INT16U_MAX, PRESSURE_OK_DEF},												// 32
	{NO, YES, YES},																	// 33
	{NO, YES, YES},																	// 34
	{0, INT16U_MAX, FAN_OFF_DELAY_DEF},												// 35
	{NO, YES, NO},																	// 36
	{0, 0, 0},																		// 37
	{0, 0, 0},																		// 38
	{0, 0, 0},																		// 39
	{0, 0, 0},																		// 40
	{0, 0, 0},																		// 41
	{0, 0, 0},																		// 42
	{0, 0, 0},																		// 43
	{0, 0, 0},																		// 44
	{0, 0, 0},																		// 45
	{0, 0, 0},																		// 46
	{0, 0, 0},																		// 47
	{0, 0, 0},																		// 48
	{0, 0, 0},																		// 49
	{0, 0, 0},																		// 50
	{0, 0, 0},																		// 51
	{0, 0, 0},																		// 52
	{0, 0, 0},																		// 53
	{0, 0, 0},																		// 54
	{0, 0, 0},																		// 55
	{0, 0, 0},																		// 56
	{0, 0, 0},																		// 57
	{0, 0, 0},																		// 58
	{0, 0, 0},																		// 59
	{0, 0, 0},																		// 60
	{0, 0, 0},																		// 61
	{0, 0, 0},																		// 62
	{0, 0, 0},																		// 63
	{0, POS_MAX, 0},																// 64
	{0, INT16U_MAX, 0},																// 65
	{0, INT16U_MAX, 0},																// 66
	{0, 0, 0},																		// 67
	{0, 0, 0},																		// 68
	{0, 0, 0},																		// 69
	{0, INT16U_MAX, 0},																// 70
	{0, INT16U_MAX, 0},																// 71
	{TRM_TEMP_MIN, TRM_TEMP_MAX, TRM_TEMP_DEF},										// 72
	{0, 0, 0},																		// 73
	{0, 0, 0},																		// 74
	{0, 0, 0},																		// 75
	{0, 0, 0},																		// 76
	{0, 0, 0},																		// 77
	{0, 0, 0},																		// 78
	{0, 0, 0},																		// 79
	{0, 0, 0},																		// 80
	{0, 0, 0},																		// 81
	{NO, YES, YES},																	// 82
	{NO, YES, YES},																	// 83
	{0, 255, 0},																	// 84
	{0, INT16U_MAX, 0},																// 85
	{ADAPTER_CLAMP_HEIGHT_MIN, ADAPTER_CLAMP_HEIGHT_MAX, ADAPTER_CLAMP_HEIGHT_DEF},	// 86
	{0, INT16U_MAX, 0},																// 87
	{0, INT16U_MAX, 0},																// 88
	{0, 0, 0},																		// 89
	{0, INT16U_MAX, 0},																// 90
	{0, INT16U_MAX, 0},																// 91
	{0, INT16U_MAX, 0},																// 92
	{0, INT16U_MAX, 0},																// 93
	{0, (COMMUTATION_TABLE_SIZE - 1), 0},											// 94
	{0, INT16U_MAX, 0}																// 95
};
