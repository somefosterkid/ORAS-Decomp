//@flags: O2
//! 0x0047EFA4 sub_main_0047EFA4
#include "types.h"

extern s16 data_00589C78[];
extern s16 data_00589BA5[];
extern u8 data_00589B32[];
extern u8 data_00589B2D[];

extern s16 data_00589C88[];
extern "C" s16 sub_main_0047EFA4(s32 mode, u8 *src, s32 idx, u16 *out0, u16 *out1, u16 *out2, s16 *out3) {
    s16 result = -1;

    if (mode == 0) {
        u32 nib;
        s16 ofs = data_00589C78[idx];
        if (ofs >= 0) {
            result = *(s16 *)(src + ofs * 2 + 4);
        }
        *out0 = *(u16 *)(src);
        *out1 = *(u16 *)(src + 2);
        *out2 = *(u16 *)(src + 0x2C);
        s16 v = *(s16 *)(src + 0x10);
        if (v == -1) {
            v = *(s16 *)(src + 0xC);
        }
        if (v > 0 && (u32)(v / 2) < 0x73U) {
            u8 t = data_00589B32[v / 2];
            if (!(v & 1)) {
                nib = t & 0xF;
            } else {
                nib = (u32)(t & 0xF0) >> 4;
            }
        } else {
            nib = 0;
        }
        *out3 = (s16)nib;
    } else if (mode == 1) {
        u32 nib;
        s16 ofs = data_00589C88[idx];
        if (ofs >= 0) {
            result = *(s16 *)(src + ofs * 2 + 4);
        }
        *out0 = *(u16 *)(src);
        *out1 = *(u16 *)(src + 2);
        *out2 = *(u16 *)(src + 0x2C);
        s16 v = *(s16 *)(src + 0xC);
        if (v > 0 && (u32)(v / 2) < 0x3EU) {
            u8 t = data_00589B2D[v / 2];
            if (!(v & 1)) {
                nib = t & 0xF;
            } else {
                nib = t >> 4;
            }
        } else {
            nib = 0;
        }
        *out3 = (s16)nib;
    }
    return result;
}
