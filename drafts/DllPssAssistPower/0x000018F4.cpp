//! DllPssAssistPower:0x000018F4 sub_DllPssAssistPower_000018F4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllPssAssistPower_00000358(u32 size, void* heap);
extern "C" s32 sub_DllPssAssistPower_000004D8(u8 *, int);
extern "C" s32 sub_DllPssAssistPower_00000500(void* dst, const void* src, u32 size);
extern "C" s32 sub_DllPssAssistPower_00000508(s32, s32 *, int);
extern "C" s32 sub_DllPssAssistPower_00000510(s32, int);
extern "C" s32 sub_DllPssAssistPower_00000518(s32, s32, s32, s32 *, int, int, int);
extern "C" s32 sub_DllPssAssistPower_00000520(s32, s32);

// 12-byte head copied as one block (ldm/stm), then two more words
struct PssWords3 {
    s32 w[3];
};

struct PssAssistParam {
    PssWords3 head;
    s32 tail;
    s32 count;
};

struct PssAssistTable {
    u8 pad[0x328];
    PssWords3 head;
    s32 tail;
};

extern PssAssistTable data_DllPssAssistPower_00004000;
extern s32 data_DllPssAssistPower_000042D4;

extern "C" void sub_DllPssAssistPower_000018F4(u8 *arg0, u8 *arg1, u32 arg2, f32 arg_s0) {
    u8 * h0 = arg1;
    s32 spC[21];
    PssAssistParam sp60;
    u32 h1 = arg2;
    s32 var_r1;
    s32 var_r0;
    s32 var_r0_2;
    sub_DllPssAssistPower_00000500(&spC[0], &data_DllPssAssistPower_000042D4, 0x54);
    spC[0] = M2C_FIELD(h0, s32 *, 4);
    spC[1] = sub_DllPssAssistPower_000004D8(arg0, 1);
    spC[4] = h1;
    M2C_FIELD(spC, f32 *, 0x1C) = arg_s0;
    M2C_FIELD(spC, u8 **, 0x44) = arg0 + 0x7C;
    spC[19] = M2C_FIELD(arg0, s32 *, 0x84);
    var_r0 = sub_DllPssAssistPower_00000358(0xE0, M2C_FIELD(h0, void **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllPssAssistPower_00000508(var_r0, &spC[0], 0);
    }
    M2C_FIELD(arg0, s32 *, 0x98) = var_r0;
    sub_DllPssAssistPower_00000510(var_r0, 0);
    sp60.head = data_DllPssAssistPower_00004000.head;
    sp60.tail = data_DllPssAssistPower_00004000.tail;
    sp60.count = (s32) ((s16)h1 - 6);
    if (M2C_FIELD(arg0, s32 *, 0x9C) != 0) {
        if (h1 > 6U) {
            M2C_FIELD(arg0, s8 *, 0x19E) = 0;
        }
        return;
    }
    var_r0_2 = sub_DllPssAssistPower_00000358(0x30, M2C_FIELD(h0, void **, 4));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllPssAssistPower_00000518(var_r0_2, M2C_FIELD(h0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x58), &sp60.head.w[0], 0, 0, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x9C) = var_r0_2;
    if (h1 <= 6U) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x19E) = 0;
    sub_DllPssAssistPower_00000520(var_r0_2, var_r1);
}
