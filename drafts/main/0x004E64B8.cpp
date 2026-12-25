//@flags: fpregO2
//! 0x004E64B8 sub_main_004E64B8
#include "types.h"
#include "main/Unk_main_004E64B8_Src.h"

extern "C" s32 sub_main_00414F90(u16 *dst, s32 a1, s32 a2, s32 a3);
extern "C" u16 *sub_main_001003CC(u16 *dst, const u16 *src);
extern "C" const u16 data_005B9C8C[];
extern "C" const u16 data_005B9C90[];

static __forceinline s8 ToUpper(s8 c) {
    if (c >= 'a' && c <= 'z') {
        c -= 0x20;
    }
    return c;
}
static __forceinline s32 CopyUpper(u16 *dst, const s8 *src, s32 max) {
    s32 i;
    for (i = 0; i < max; i++) {
        s32 c = src[i];
        if (c == 0) {
            break;
        }
        if (c >= 'a' && c <= 'z') {
            c -= 0x20;
        }
        dst[i] = static_cast<s8>(c);
    }
    dst[i] = 0;
    return i;
}
extern "C" s32 sub_main_004E64B8(const Unk_main_004E64B8_Src *self, u16 *dst, s32 a2, s32 a3, s32 a4) {
    const Unk_main_004E64B8_Src *self_s = self;
    s32 n = sub_main_00414F90(dst, a2, a3, a4);
    sub_main_001003CC(dst + n, data_005B9C8C);
    int kHeld8 = 8;
    n++;
    n += CopyUpper(dst + n, self->m_14, kHeld8);
    sub_main_001003CC(dst + n, data_005B9C8C);
    n++;
    s32 val = 8;
    n += CopyUpper(dst + n, self_s->m_c, val);
    sub_main_001003CC(dst + n, data_005B9C90);
    n++;
    n += CopyUpper(dst + n, self_s->m_8, 4);
    return n;
}
