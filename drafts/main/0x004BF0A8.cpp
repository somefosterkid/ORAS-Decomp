//@flags: fpregO2
#include "types.h"
//! 0x004BF0A8 sub_main_004BF0A8
// m2c macro header from the kept draft: M2C_FIELD(ptr, type, off) reads/writes a field at byte offset off
#define M2C_FIELD(ptr, type, off) (*(type)((u8 *)(ptr) + (off)))
typedef unsigned char u8;
typedef signed char s8;
typedef int s32;
typedef unsigned int u32;

extern "C" s32 sub_main_0017CFD8(const u8 *base, s32 *out, int n);

// reads an (offset, length, value) record at base + sp0; copies 2 bytes of payload into arg2 (pads with zeros on failure)
extern "C" void sub_main_004BF0A8(u8 *arg0, u8 *arg1, u8 *arg2, u32 arg3) {
    s32 sp0;
    u8 *temp_ip;
    u8 var_r3;
    u8 var_r5;
    s32 var_r2;
    s32 temp_r0;
    s8 *var_r0_2;
    u32 var_r1_2;
    u8 *var_r0;
    u8 *var_r1;

    if (sub_main_0017CFD8(arg0, &sp0, 8) == 0) {
        *arg1 = 0x7F;
        if (!(arg3 == 0)) {
            var_r0_2 = (s8 *) (arg2 - 1);
            if (!(!(arg3 & 1))) {
                var_r0_2 += 1;
                *var_r0_2 = 0;
            }
            var_r1_2 = arg3 >> 1;
            if (var_r1_2 != 0) {
                do {
                    M2C_FIELD(var_r0_2, s8 *, 1) = 0;
                    var_r1_2 -= 1;
                    var_r0_2 += 2;
                    *var_r0_2 = 0;
                } while (var_r1_2 != 0);
            }
        }
        return;
    }
    temp_ip = arg0 + sp0;
    *arg1 = M2C_FIELD(temp_ip, u8 *, 0);
    var_r3 = M2C_FIELD(temp_ip, u8 *, 1);
    u8 noCopy = 0;
    if ((u32) var_r3 > 2U) {
        var_r3 = 2;
    } else if ((s32) (var_r3 - 1) <= 0) {
        noCopy = 1;
    }
    if (!noCopy) {
        var_r1 = arg2 - 1;
        var_r0 = temp_ip + 1;
        if (!(var_r3 & 1)) {
            u8 var_r2c;
            var_r0 += 1;
            var_r2c = *var_r0;
            var_r1 += 1;
            *var_r1 = var_r2c;
        }
        var_r5 = M2C_FIELD(var_r0, u8 *, 1);
        var_r2 = (s32) (var_r3 - 1) >> 1;
        if (var_r2 != 0) {
            do {
                u8 var_r6 = M2C_FIELD(var_r0, u8 *, 2);
                var_r0 += 2;
                M2C_FIELD(var_r1, u8 *, 1) = var_r5;
                var_r5 = M2C_FIELD(var_r0, u8 *, 1);
                var_r2 -= 1;
                var_r1 += 2;
                *var_r1 = var_r6;
            } while (var_r2 != 0);
        }
    }
    temp_r0 = (s32) var_r3 - 1;
    if (temp_r0 >= 0) {
        M2C_FIELD((arg2 + temp_r0), u8 *, 0) = M2C_FIELD((temp_ip + temp_r0), u8 *, 2);
    }
}
