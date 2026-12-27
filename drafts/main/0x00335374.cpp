//@flags: fpregO2
//! 0x00335374 sub_main_00335374
// fuzzy twin of 0x00335298 sub_main_00335298 (tools/g6/fuzzytwin.py, similarity 0.686)
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_main_0017040C(u8 *);
extern "C" s32 sub_main_00187F1C(s32);
extern "C" s32 sub_main_0018CA18(s32);

extern "C" u8 data_vtbl_derived[];
extern "C" u8 data_vtbl_base[];

extern "C" u8 *sub_main_00335374(u8 *arg0) {
    u8 * arg0_l = arg0;
    u8 *vt = data_vtbl_derived;
    u8 *self;
    u32 i;
    u32 j;
    self = arg0_l;
    u8 *elem;
    u8 *sub;
    M2C_FIELD(arg0_l, u8 **, 0x44) = vt + 0x30;
    M2C_FIELD(arg0_l, u8 **, 0) = vt;
    u8 h0 = M2C_FIELD(arg0_l, u8 *, 0x50);
    s32 h3 = 0;
    if (h0 != 0) {
        M2C_FIELD(self, s8 *, 0x52) = 1;
        i = 0;
        while (M2C_FIELD(self, u32 *, 0xFC) > i) {
            u8 * h1 = self;
            elem = h1 + (i * 0x340);
            if (M2C_FIELD(elem, s32 *, 0x104) != 0) {
                sub_main_00187F1C(M2C_FIELD(h1, s32 *, 0x64));
                M2C_FIELD(elem, s32 *, 0x104) = 0;
            }
            i += 1;
        }
        j = 0;
        while (M2C_FIELD(self, u32 *, 0xFC) > j) {
            u8 * h2 = self;
            elem = h2 + (j * 0x340);
            sub = elem + 0x104;
            if (M2C_FIELD(elem, s32 *, 0x134) != 0) {
                sub_main_0018CA18(M2C_FIELD(elem, s32 *, 0x134));
                M2C_FIELD(sub, s32 *, 0x30) = 0;
            }
            j += 1;
        }
        M2C_FIELD(self, s32 *, 0x64) = 0;
        M2C_FIELD(self, s8 *, 0xC) = 0;
        M2C_FIELD(self, u8 *, 0x50) = h3;
        sub_main_0017040C(self);
    }
    M2C_FIELD(arg0_l, u8 **, 0) = data_vtbl_base;
    return arg0_l;
}
