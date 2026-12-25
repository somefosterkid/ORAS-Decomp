//@flags: libm
//! 0x004F3EF8 sub_main_004F3EF8
#include "types.h"
#include "main/Unk_ArmLibm.h"
extern "C" void sub_main_00100B7E(s32 a);
extern "C" s32 sub_main_004F4A20(double x, double *y);
extern "C" double sub_main_004F4D90(double x, double y);
extern "C" double sub_main_004F4F28(double x, double y, s32 iy);
extern "C" double sub_main_004F3EF8(double x) {
double y[2]; double z = 0.0;
s32 ix = DoubleHigh(x) & 0x7fffffff;
if (ix <= 0x3fe921fb) return sub_main_004F4D90(x, z);
if (ix == 0x7ff00000 && DoubleLow(x) == 0) { sub_main_00100B7E(1); return 0.0 / 0.0; }
 if (ix >= 0x7ff00000) return x + x;
s32 n = sub_main_004F4A20(x, y);
 switch (n & 3) {
 case 0: return sub_main_004F4D90(y[0], y[1]);
 case 1: return -sub_main_004F4F28(y[0], y[1], 1);
 case 2: return -sub_main_004F4D90(y[0], y[1]);
 default: return sub_main_004F4F28(y[0], y[1], 1);
 }
}
