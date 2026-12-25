//@flags: fpregO2
//! 0x004E6600 sub_main_004E6600
#include "types.h"
#include "main/Unk_main_004E6600_Src.h"
extern "C" s32 sub_main_00414F90(u16 *dst, s32 a1, s32 a2, s32 a3);
extern "C" u16 *sub_main_001003CC(u16 *dst, const u16 *src);
extern const u16 data_005B9C8C[];
extern const s32 data_005B9C1C[];
extern const u16 *data_0062C208[];

static __forceinline s32 CopyUpper(u16 *dst, s32 max, const s8 *src) {
    s32 i = 0;
    do {
        s32 c = src[i];
        if (c == 0) {
            break;
        }
        if (c >= 'a' && c <= 'z') {
            c -= 0x20;
        }
        dst[i] = (s8)c;
        i++;
    } while (i < max);
    dst[i] = 0;
    return i;
}

extern "C" s32 sub_main_004E6600(Unk_main_004E6600_Src *self, u16 *dst, s32 a2, s32 a3, s32 kind, s32 a5) {
    s32 pos = sub_main_00414F90(dst, a2, a3, a5);
    sub_main_001003CC(dst + pos, data_005B9C8C);
    pos++;
    pos += CopyUpper(dst + pos, sizeof(self->m_14), self->m_14);
    sub_main_001003CC(dst + pos, data_005B9C8C);
    pos++;
    pos += CopyUpper(dst + pos, sizeof(self->m_c), self->m_c);
    s32 len = data_005B9C1C[kind];
    const u16 *name = data_0062C208[kind];
    sub_main_001003CC(dst + pos, name);
    return pos + len;
}
