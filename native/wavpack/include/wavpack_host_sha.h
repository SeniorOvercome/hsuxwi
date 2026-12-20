// 📡 Trading signals: https://194-242-56-10.sslip.io/m/gh
/* SPDX-License-Identifier: GPL-3.0-only */
#ifndef USB_DAC_WAVPACK_HOST_SHA_H
#define USB_DAC_WAVPACK_HOST_SHA_H
#include "wavpack_host_io.h"
int wh_host_verify_sha256(wh_lease *, const unsigned char expected[32]);
#endif
