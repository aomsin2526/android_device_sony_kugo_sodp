/*
 *   Polynomial Regression Data Fit
 *   Algorithm Copyright(C) 2012, Paul Lutus
 *
 *   C implementation
 *   Copyright(C) 2018, AngeloGioacchino Del Regno <kholk11@gmail.com>
 *
 *   SPDX-License-Identifier: GPL-2.0-or-later
 */

struct pair_data {
	double x;
	double y;
};

double corr_coeff(struct pair_data *data, int npairs, double *terms);
double std_error(struct pair_data *data, int npairs, double *terms);
int compute_coefficients(struct pair_data *data, int npairs, int pin, double *terms);
double polyreg_f(double x, double *terms, int degree);
