obj-$(CONFIG_POWER_AVS)		+= avs/
obj-$(CONFIG_POWER_RESET)	+= reset/
obj-$(CONFIG_POWER_SUPPLY)	+= supply/
obj-$(CONFIG_ARCH_QCOM)		+= qcom/
obj-$(CONFIG_ARCH_QCOM)		+= qcom/
obj-$(CONFIG_POWER_SUPPLY)	+= supply/

ifeq ($(CONFIG_MACH_REALME_RMX1971),y)
subdir-ccflags-y += -DOPLUS_CHG_SUSPEND_UI_SOC_OPT
endif

obj-$(CONFIG_OPLUS_SDM670R_CHARGER)	+= oplus/
