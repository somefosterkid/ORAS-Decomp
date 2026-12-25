//@flags: O2
//! DllKawaigari:0x00041598 sub_DllKawaigari_00041598
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" u8 *sub_DllKawaigari_00000248(...);
extern "C" s32 sub_DllKawaigari_00000288(...);
extern "C" s32 sub_DllKawaigari_0001DF7C(u8 *, int, int, int);

extern s32 data_DllKawaigari_000E1048;
extern s32 data_DllKawaigari_000E1278;

static inline s32 SlotOfs(s32 idx, s32 base) { return base + (idx << 2) + 0x20; }
static inline s32 Ofs2(s32 f, s32 a, s32 b) { return f + ((a * 6) + (b * 2)) + 0x2C; }
static inline void SetFlagBits(u8 *arg0, const s32 *table, u32 count, u32 bit) {
    u32 i = 0;
    do {
        u8 *obj = sub_DllKawaigari_00000248(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0xC), table[i]);
        u8 v = M2C_FIELD(obj, u8 *, 0xB7);
        i += 1;
        M2C_FIELD(obj, u8 *, 0xB7) = (u8) ((v & 0xFE) | bit);
    } while (i < count);
}

//! DllKawaigari:0x00041598 sub_DllKawaigari_00041598
extern "C" void sub_DllKawaigari_00041598(u8 *arg0) {
    u8 *arg0_s = arg0;
    s32 val_2 = 0;
    SetFlagBits(arg0, &data_DllKawaigari_000E1048, 0xA, val_2);
    sub_DllKawaigari_00000288(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0xC), SlotOfs(M2C_FIELD(arg0, s32 *, 0x74), M2C_FIELD(arg0, s32 *, 0x78)));
    s32 sel = ((s32 *) (arg0_s + 0x70))[2];
    s32 a = ((s32 *) (arg0_s + 0x70))[0];
    s32 b = ((s32 *) (arg0_s + 0x70))[1];
    s32 var_r0;
    if ((sel != 0) && (sel != 1)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    s32 sum = var_r0 + ((a * 6) + (b * 2));
    s32 *o38 = M2C_FIELD(arg0_s, s32 **, 0x38);
    s32 f3 = sum + 0x2C;
    sub_DllKawaigari_00000288(M2C_FIELD(arg0_s, s32 *, 0x20), M2C_FIELD(o38, s32 *, 0xC), f3);
    sub_DllKawaigari_0001DF7C(arg0_s, 1, 0x65, 0);
    sub_DllKawaigari_0001DF7C(arg0_s, 1, 0x67, 0);
    s32 val = 1;
    SetFlagBits(arg0_s, &data_DllKawaigari_000E1278, 6, val);
}
