ifeq ($(CONFIG_BUILD_ARM64_DT_OVERLAY),y)
	dtbo-$(CONFIG_MACH_REALME_RMX1971) += \
		sdm710-pm660a-mtp-overlay.dtbo

sdm710-pm660a-mtp-overlay.dtbo-base := sdm710.dtb
else
dtb-$(CONFIG_MACH_REALME_RMX1971) += sdm710.dtb
endif

always		:= $(dtb-y)
clean-files	:= *.dtb
