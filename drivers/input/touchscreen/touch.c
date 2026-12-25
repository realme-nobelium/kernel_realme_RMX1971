// SPDX-License-Identifier: GPL-2.0-only
/*
 * OPPO touchpanel vendor/firmware selection for RMX1971 (project 19691,
 * Himax HX83112A noflash / DSJM).
 */

#include <linux/errno.h>
#include <linux/kernel.h>
#include <linux/module.h>
#include <linux/slab.h>

#include "oppo_touchscreen/tp_devices.h"
#include "oppo_touchscreen/touchpanel_common.h"
#include "touch.h"

#define MAX_LIMIT_DATA_LENGTH 100
#define HX83112A_NF_CHIP_NAME "OPPO_TP_NOFLASH"

char *g_tp_chip_name;

bool __init tp_judge_ic_match(char *tp_ic_name)
{
	pr_err("[TP] tp_ic_name = %s\n", tp_ic_name);

	if (strstr(tp_ic_name, "himax,hx83112a_nf")) {
		pr_err("[TP]Project use himax\n");
		g_tp_chip_name = HX83112A_NF_CHIP_NAME;
		return true;
	}

	pr_err("[TP] Project not himax cannot support\n");
	return false;
}

bool tp_judge_ic_match_commandline(struct panel_info *panel_data)
{
	return true;
}

int tp_util_get_vendor(struct hw_resource *hw_res, struct panel_info *panel_data)
{
	const char *vendor = "DSJM";
	int prj_id = 19691;

	panel_data->test_limit_name = kzalloc(MAX_LIMIT_DATA_LENGTH, GFP_KERNEL);
	if (panel_data->test_limit_name == NULL)
		pr_err("[TP]panel_data.test_limit_name kzalloc error\n");

	panel_data->tp_type = TP_DSJM;
#ifdef CONFIG_TOUCHPANEL_MULTI_NOFLASH
	if (g_tp_chip_name != NULL)
		panel_data->chip_name = g_tp_chip_name;
#endif

	strcpy(panel_data->manufacture_info.manufacture, vendor);
	snprintf(panel_data->fw_name, MAX_FW_NAME_LENGTH,
		 "tp/%d/FW_%s_%s.img",
		 prj_id, panel_data->chip_name, vendor);

	if (panel_data->test_limit_name)
		snprintf(panel_data->test_limit_name, MAX_LIMIT_DATA_LENGTH,
			 "tp/%d/LIMIT_%s_%s.img",
			 prj_id, panel_data->chip_name, vendor);

	panel_data->firmware_headfile.firmware_data = FW_19691_HX83112A_NF_DSJM;
	panel_data->firmware_headfile.firmware_size = sizeof(FW_19691_HX83112A_NF_DSJM);
	panel_data->manufacture_info.fw_path = panel_data->fw_name;

	pr_info("[TP]vendor:%s fw:%s limit:%s\n",
		vendor,
		panel_data->fw_name,
		panel_data->test_limit_name == NULL ? "NO Limit" : panel_data->test_limit_name);

	return 0;
}

int reconfig_power_control(struct touchpanel_data *ts)
{
	return 0;
}
