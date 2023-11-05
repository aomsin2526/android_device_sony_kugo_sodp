#
# Copyright (C) 2018 The LineageOS Project
#
# SPDX-License-Identifier: Apache-2.0
#

# Inherit from common loire-common
include device/sony/loire-common/BoardConfigCommon.mk

DEVICE_PATH := device/sony/kugo

# Camera
TARGET_USES_CASH_EXTENSION := true

# Display
TARGET_SCREEN_DENSITY := 300

# Kernel
TARGET_KERNEL_CONFIG += vendor/sony/kugo.config

# Partition sizes
BOARD_SYSTEMIMAGE_PARTITION_SIZE := 6197084160
BOARD_USERDATAIMAGE_PARTITION_SIZE := 23894933504

# Properties
TARGET_VENDOR_PROP += $(DEVICE_PATH)/vendor.prop

# Soong namespaces
PRODUCT_SOONG_NAMESPACES += $(DEVICE_PATH)

# SELinux
BOARD_SEPOLICY_DIRS += $(DEVICE_PATH)/sepolicy/vendor

# Inherit from the proprietary version
include vendor/sony/kugo/BoardConfigVendor.mk
