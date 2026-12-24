//! 0x004DC0C4 sub_main_004DC0C4
#include "types.h"
#include "main/Unk_sub_main_004DC0C4_Rec.h"
extern "C" s32 sub_main_004DCB44(void *a, void *b, Unk_sub_main_004DC0C4_Rec *out);
extern "C" s32 sub_main_004DC0C4(void *a, void *b, u32 *out) {
    Unk_sub_main_004DC0C4_Rec rec;
    s32 r = sub_main_004DCB44(a, b, &rec);
    *out = rec.m_0[0].m_c;
    return r;
}
