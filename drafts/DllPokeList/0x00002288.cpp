//@flags: fpregO2
//! DllPokeList:0x00002288 sub_DllPokeList_00002288
#include "types.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllPokeList_000001AC(u32 size, void* heap);
extern "C" s32 sub_DllPokeList_000003D4(s32, void *);
extern "C" s32 sub_DllPokeList_000003DC(s32, s32);
extern "C" s32 sub_DllPokeList_00010808(u8 *);
extern "C" s32 sub_DllPokeList_00010818(u8 *, u8 *);
extern "C" s32 sub_DllPokeList_0001082C(u8 *, int);

extern u8 data_DllPokeList_00011308;
extern s32 data_DllPokeList_00011C00;

// the object the member-function-pointer table dispatches on
struct PokeListSelf {
    void Fn();
};
typedef void (PokeListSelf::*PokeListPm)();
struct PokeListPmTable {
    PokeListPm p[4];
};
// the whole 0x38-byte block the game keeps on the stack
struct PokeListLocals {
    PokeListPmTable tbl;
    s32 a[2];
    s32 b[3];
    s32 c;
};

static inline void TwinHeld(u8 * arg0, void * arg2, u8 * arg3, s32 var_r0_2, int kHeld)
{
    if ((M2C_FIELD(arg3, u8 *, 0) == 1) && (M2C_FIELD(arg3, s32 *, 0x34) != kHeld)) {
        var_r0_2 = sub_DllPokeList_000001AC(0xA0, arg2);
        if (var_r0_2 != kHeld) {
            var_r0_2 = sub_DllPokeList_000003D4(var_r0_2, arg2);
        }
        M2C_FIELD(arg0, s32 *, 0x68) = var_r0_2;
        sub_DllPokeList_000003DC(var_r0_2, M2C_FIELD(arg3, s32 *, 0x34));
    }
}

static __forceinline void Step1(u8 *arg0, u8 *arg1, f32 temp_s16, f32 temp_s17, u8 *temp_r1) {
    u8 var_r0;
    M2C_FIELD(arg0, s32 **, 0) = &data_DllPokeList_00011C00;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, u8 *, 0x24) = 0U;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s16 *, 0x40) = 0;
    M2C_FIELD(arg0, s8 *, 0x42) = 0;
    sub_DllPokeList_00010808(arg0 + 0x43);
    M2C_FIELD(arg0, s16 *, 0x4C) = 0;
    M2C_FIELD(arg0, s16 *, 0x4E) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s16 *, 0x54) = 0;
    M2C_FIELD(arg0, f32 *, 0x5C) = temp_s17;
    M2C_FIELD(arg0, f32 *, 0x64) = temp_s16;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (*M2C_FIELD(arg1, s32 **, 0x1C) + 0x13400 + 0x248);
    var_r0 = 0;
    do {
        temp_r1 = arg0 + var_r0;
        var_r0 += 1;
        M2C_FIELD(temp_r1, s8 *, 0x40) = 9;
    } while ((u32) var_r0 < 3U);
}
extern "C" u8 *sub_DllPokeList_00002288(u8 *arg0, u8 *arg1, void *arg2, u8 *arg3, s32 arg4) {
    s32 first2_2;
    u8 * h3 = arg3;
    u8 * arg0_self = arg0;
    f32 temp_s16;
    f32 temp_s17;
    u8 *var_r0_3;
    s32 var_r0_2;
    s32 var_r2_2;
    u8 temp_ip;
    u8 var_r0;
    u8 *temp_r1;
    u8 *temp_r3_3;
    u8 *d;
    temp_s16 = M2C_FIELD(&arg4, f32 *, 0);
    s32 var_r1;
    temp_s17 = M2C_FIELD(&arg4, f32 *, 4);
    Step1(arg0, arg1, temp_s16, temp_s17, temp_r1);
    M2C_FIELD(arg0_self, s32 *, 4) = 0;
    M2C_FIELD(arg0_self, s32 *, 8) = 0;
    M2C_FIELD(arg0_self, s32 *, 0xC) = 0;
    M2C_FIELD(arg0_self, s32 *, 0x10) = 0;
    u8 * val = arg0_self + 0x50;
    sub_DllPokeList_0001082C(val, -1);
    u8 * val_2 = arg0_self + 0x56;
    sub_DllPokeList_00010818(val_2, arg3 + 0x38);
    u8 * h0 = arg0_self;
    M2C_FIELD(h0, s32 *, 4) = (s32) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(h0, s32 *, 8) = (s32) M2C_FIELD(arg3, s32 *, 8);
    M2C_FIELD(h0, s32 *, 0xC) = (s32) M2C_FIELD(arg3, s32 *, 0xC);
    M2C_FIELD(h0, s32 *, 0x10) = (s32) M2C_FIELD(arg3, s32 *, 0x10);
    M2C_FIELD(h0, s32 *, 0x14) = (s32) M2C_FIELD(h3, s32 *, 0x14);
    M2C_FIELD(h0, s32 *, 0x18) = (s32) M2C_FIELD(arg3, s32 *, 0x18);
    M2C_FIELD(h0, s32 *, 0x1C) = (s32) M2C_FIELD(arg3, s32 *, 0x1C);
    u8 * h7 = arg3;
    M2C_FIELD(h0, s32 *, 0x20) = (s32) M2C_FIELD(h7, s32 *, 0x20);
    M2C_FIELD(h0, u8 *, 0x24) = (u8) M2C_FIELD(h7, u8 *, 0);
    TwinHeld(h0, arg2, h7, var_r0_2, 0);
    d = (u8 *)&data_DllPokeList_00011C00;
    PokeListLocals loc;
    loc.tbl = M2C_FIELD(d, PokeListPmTable *, 0x35C);
    first2_2 = M2C_FIELD(d, s32 *, 0x37C);
    u8 * h2 = d;
    s32 first3_2 = M2C_FIELD(h2, s32 *, 0x380);
    s32 *list1 = loc.a;
    s32 h1 = M2C_FIELD(d, s32 *, 0x390);
    s32 h5 = h1;
    loc.c = h5;
    list1[0] = first2_2;
    loc.a[1] = first3_2;
    s32 first2 = M2C_FIELD(h2, s32 *, 0x388);
    s32 first3 = M2C_FIELD(h2, s32 *, 0x38C);
    loc.b[0] = M2C_FIELD(h2, s32 *, 0x384);
    s32 h6 = first2;
    loc.b[1] = h6;
    loc.b[2] = first3;
    PokeListSelf *self = (PokeListSelf *)h0;
    (self->*loc.tbl.p[M2C_FIELD(h7, u8 *, 0)])();
    s32 h4 = 0;
    var_r0_3 = &data_DllPokeList_00011308;
    var_r1 = h4;
    var_r2_2 = 8;
    do {
        temp_r3_3 = h0 + var_r1;
        temp_ip = *var_r0_3;
        var_r0_3 += 1;
        var_r2_2 -= 1;
        var_r1 += 1;
        M2C_FIELD(temp_r3_3, u8 *, 0x43) = temp_ip;
    } while (var_r2_2 != 0);
    return h0;
}
