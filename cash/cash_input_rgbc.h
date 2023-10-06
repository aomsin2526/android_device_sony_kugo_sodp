/*
 * CASH! Camera Augmented Sensing Helper
 * a multi-sensor camera helper server
 *
 * Input devices module
 * Copyright (C) 2018 AngeloGioacchino Del Regno <kholk11@gmail.com>
 *
 * RGBC-IR module
 *
 * SPDX-License-Identifier: Apache-2.0
 */

struct cash_tcs3490 {
	int red;
	int green;
	int blue;
	int clear;
	int ir;
};

int cash_rgbc_read_inst(struct cash_tcs3490 *tcsvl_final);
int cash_input_rgbc_start(bool start);
bool cash_input_is_rgbc_alive(void);
int cash_input_rgbc_init(struct cash_tamisc_calib_params *calib_params);

