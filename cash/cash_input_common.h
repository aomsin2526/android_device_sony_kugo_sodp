/*
 * CASH! Camera Augmented Sensing Helper
 * a multi-sensor camera helper server
 *
 * Input devices module
 *
 * Copyright (C) 2018 AngeloGioacchino Del Regno <kholk11@gmail.com>
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include <sys/poll.h>
#include <sys/epoll.h>

#define ITERATE_MAX_DEVS	9

enum thread_number {
	THREAD_TOF,
	THREAD_RGBC,
	THREAD_MAX
};


enum fd_number {
	FD_TOF,
	FD_RGBC,
	FD_MAX
};

struct thread_data {
	enum thread_number thread_no;
	void *thread_func;
};

extern bool cash_thread_run[THREAD_MAX];
extern pthread_t cash_pthreads[THREAD_MAX];
extern struct pollfd cash_pfds[FD_MAX];
extern struct epoll_event cash_pollevt[FD_MAX];
extern int cash_pollfd[FD_MAX];
extern int cash_pfdelay_ms[FD_MAX];

static const char sysfs_input_str[] = "/sys/class/input/input";
static const char devfs_input_str[] = "/dev/input/event";

int cash_input_threadman(bool start, struct thread_data *thread_data);
int cash_set_parameter(char* path, char* value, int value_len);
int cash_set_permissions(char* fpath, char* str_uid, char* str_gid);
