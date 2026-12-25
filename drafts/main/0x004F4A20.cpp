//@flags: fpregO2
//! 0x004F4A20 sub_main_004F4A20
#include "types.h"
#include "main/Unk_ArmLibm.h"

extern "C" s32 sub_main_004F4A20(const double x, double *y)
{
    double d;
    y[1] = 0.0;
    s32 hx = DoubleHigh(x);
    s32 ix = hx & 0x7fffffff;
    if (ix <= 0x3fe921fb) {
        y[0] = x;
        return 0;
    }
    if (ix < 0x4002d97c) {
        double z;
        if (hx > 0) {
            z = x - 1.57079632673412561417e+00;
            if (ix != 0x3ff921fb) {
                z -= 6.07710050650619224932e-11;
            } else {
                z -= 6.07710050630396597660e-11;
                z -= 2.02226624879595063154e-21;
            }
            y[0] = z;
            return 1;
        } else {
            z = x + 1.57079632673412561417e+00;
            if (ix != 0x3ff921fb) {
                z += 6.07710050650619224932e-11;
            } else {
                z += 6.07710050630396597660e-11;
                z += 2.02226624879595063154e-21;
            }
            y[0] = z;
            return -1;
        }
    }
    if (ix <= 0x413921fb) {
        double t = sub_main_00509F50(x);
        s32 n = (s32)(t * 6.36619772367581382433e-01 + 0.5);
        double fn = (double)n;
        double w = fn * 6.07710050650619224932e-11;
        double r = t - fn * 1.57079632673412561417e+00;
        s32 j = ix >> 20;
        for (s32 i = 1;; i++) {
            Unk_DoubleWords u;
            u.value = r - w;
            y[0] = u.value;
            if (i == 3 || j - (s32)(((u32)u.word.hi >> 20) & ~0x800) <= 33 * i - 17) {
                break;
            }
            t = r;
            w = fn * data_005BFD94[i][0];
            r = t - w;
            w = fn * data_005BFD94[i][1] - ((t - r) - w);
        }
        if (hx < 0) {
            y[0] = -y[0];
            return -n;
        }
        return n;
    }
    u32 lx = DoubleLow(x);
    s32 hx_in_2 = hx;
    u32 mx = ((u32)(hx_in_2 << 12) >> 12) | 0x100000;
    s32 e = (s32)(((u32)hx_in_2 >> 20) & ~0x800) - 0x3f5;
    s32 sh = e & 31;
    s32 q = e >> 5;
    u32 p[8];
    p[6] = 0;
    p[7] = 0;
    s32 hx_in = hx_in_2;
    for (s32 i = 5; i >= 0; i--) {
        u32 w = (data_005BFDC4[q + i] << sh) | (data_005BFDC4[q + i + 1] >> (32 - sh));
        u64 lo = (u64)w * lx;
        u64 hi = (u64)w * mx + (lo >> 32);
        u64 sum = ((u64)p[i + 1] << 32 | p[i + 2]);
        u64 add = ((u64)(u32)hi << 32 | (u32)lo);
        sum += add;
        p[i + 2] = (u32)sum;
        p[i + 1] = (u32)(sum >> 32);
        p[i] = (u32)(hi >> 32) + (sum < add);
    }
    s32 n = (p[2] + 0x20000000) >> 30;
    double a = (double)(s32)(p[2] << 2);
    double b = (double)p[3] * 9.31322574615478515625e-10;
    double c = (double)p[4] * 2.16840434497100886801e-19;
    d = (double)p[5] * 5.04870979341447555463e-29;
    Unk_DoubleWords zh;
    zh.value = d + c + b + a;
    zh.word.lo = 0;
    if (hx_in < 0) {
        n = -n;
    }
    double res = zh.value * 2.309897867218918225713e-19 + ((double) (d - (((zh.value - a) - b) - c))) * 3.657295198167899060061e-10 + zh.value * 3.657295195858001335409e-10;
    y[0] = (hx_in < 0) ? -res : res;
    return n;
}
