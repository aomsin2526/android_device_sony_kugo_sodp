/*
 * CASH! Camera Augmented Sensing Helper
 * a multi-sensor camera helper server
 *
 * Copyright (C) 2018 AngeloGioacchino Del Regno <kholk11@gmail.com>
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#ifndef CASHSVR_EXT_H
#define CASHSVR_EXT_H

struct exptime_iso_tpl {
	int64_t exptime;
	int32_t iso;
};

int cash_tof_start(int value);
int cash_is_tof_in_range(void);
int32_t cash_get_focus(void);

int cash_rgbc_start(int value);
int cash_is_rgbc_in_range(void);
struct exptime_iso_tpl cash_get_exptime_iso(void);

#endif
