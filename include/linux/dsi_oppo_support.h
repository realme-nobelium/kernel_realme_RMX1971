/***************************************************************
** Copyright (C),  2018,  OPPO Mobile Comm Corp.,  Ltd
** File : dsi_oppo_support.h
** Description : minimal RMX1971 display support
******************************************************************/
#ifndef _DSI_OPPO_SUPPORT_H_
#define _DSI_OPPO_SUPPORT_H_

#include <linux/err.h>
#include <linux/string.h>

enum oppo_display_power_status {
	OPPO_DISPLAY_POWER_OFF = 0,
	OPPO_DISPLAY_POWER_DOZE,
	OPPO_DISPLAY_POWER_ON,
	OPPO_DISPLAY_POWER_DOZE_SUSPEND,
	OPPO_DISPLAY_POWER_ON_UNKNOW,
};

typedef struct panel_serial_info {
	int reg_index;
	uint64_t year;
	uint64_t month;
	uint64_t day;
	uint64_t hour;
	uint64_t minute;
	uint64_t second;
	uint64_t reserved[2];
} PANEL_SERIAL_INFO;

int set_oppo_display_vendor(const char *display_name);
void set_oppo_display_power_status(enum oppo_display_power_status power_status);
enum oppo_display_power_status get_oppo_display_power_status(void);
int oppo_display_get_resolution(unsigned int *xres, unsigned int *yres);

#endif /* _DSI_OPPO_SUPPORT_H_ */
