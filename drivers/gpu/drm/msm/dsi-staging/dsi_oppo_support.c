// SPDX-License-Identifier: GPL-2.0-only
/*
 * Minimal OPPO display support for the RMX1971 panel.
 */
#include <linux/dsi_oppo_support.h>
#include <linux/init.h>
#include <linux/kernel.h>
#include <soc/oppo/device_info.h>

static enum oppo_display_power_status oppo_display_status = OPPO_DISPLAY_POWER_OFF;

int set_oppo_display_vendor(const char *display_name)
{
	if (display_name == NULL)
		return -1;

	if (!strcmp(display_name, "dsi_oppo18621dsjm_hx83112a_1080_2340_video_display")) {
		if (strstr(saved_command_line, "2str"))
			register_device_proc("lcd", "HX83112A", "dsjm4096_2str vdo mode");
		else
			register_device_proc("lcd", "HX83112A", "dsjm4096 vdo mode");
	}

	return 0;
}

void set_oppo_display_power_status(enum oppo_display_power_status power_status)
{
	oppo_display_status = power_status;
}

enum oppo_display_power_status get_oppo_display_power_status(void)
{
	return oppo_display_status;
}
EXPORT_SYMBOL(get_oppo_display_power_status);
