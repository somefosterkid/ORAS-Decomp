//@flags: fpregO2
//! DllBattle:0x000151F0 sub_DllBattle_000151F0
#include "types.h"
#include <new>
#include <string.h>
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))


extern "C" s32 sub_DllBattle_00000688(s32, u8 *);
extern "C" s32 sub_DllBattle_000739EC(s32);
extern "C" s32 sub_DllBattle_00073A64(u8 *, u8, s32);
extern "C" s32 sub_DllBattle_00073D28(u8 *);
extern "C" s32 sub_DllBattle_00073DE8(u8 *, s32);

extern s32 data_DllBattle_000DB3A0;
extern s32 data_DllBattle_001092B0;

static __forceinline void Piece1(u8 *temp_r0_4, s32 *arg2_1) { memcpy(&M2C_FIELD(temp_r0_4, s32 *, 0x30), arg2_1, 8); }
extern "C" void sub_DllBattle_000151F0(u8 *arg0, u32 arg1) {
    s32 temp_r0;
    s32 temp_r2;
    u32 var_r0;
    u32 var_r1;
    u32 var_r1_2;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r4_3;
    u8 temp_r1;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r1_4;
    u8 *temp_r2_2;
    u8 *temp_r6;
    u8 *temp_r6_2;
    s32 h0 = 0x28;
    u8 *temp_r7;
    u8 *temp_r7_2;
    u32 h2 = M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x54);
    sub_DllBattle_00000688(h2, arg0 + h0);
    sub_DllBattle_00073DE8(arg0, M2C_FIELD(arg0, s32 *, 0x10));
    var_r4 = 0;
    temp_r6 = arg0 + 0x88;
    do {
        temp_r7 = temp_r6 + (var_r4 * 4);
        if (M2C_FIELD(temp_r7, s32 *, 0x84) != 0) {
            operator delete(M2C_FIELD(temp_r7, void **, 0x84));
            {
                s32 *at_0 = &M2C_FIELD(temp_r7, s32 *, 0x84);
                *at_0 = 0;
            }
        }
        var_r4 += 1;
    } while (var_r4 < 0x18U);
    var_r1 = 0;
    do {
        temp_r0 = var_r1 * 7;
        var_r1 += 1;
        temp_r0_2 = temp_r6 + (temp_r0 * 4);
        M2C_FIELD(temp_r0_2, s32 *, 4) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 8) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r0_2, s8 *, 0x1C) = 0;
    } while (var_r1 < 4);
    temp_r1 = M2C_FIELD(temp_r6, u8 *, 0xE4);
    {
        u8 *at_8 = &M2C_FIELD(temp_r6, u8 *, 0xE8);
        *at_8 = temp_r1;
    }
    sub_DllBattle_00073D28(temp_r6 + 0xE8);
    temp_r6_2 = arg0 + 0x400 + 0x28;
    var_r4_2 = 0;
    do {
        temp_r7_2 = temp_r6_2 + (var_r4_2 * 4);
        if (M2C_FIELD(temp_r7_2, s32 *, 0x84) != 0) {
            operator delete(M2C_FIELD(temp_r7_2, void **, 0x84));
            {
                s32 *at_9 = &M2C_FIELD(temp_r7_2, s32 *, 0x84);
                *at_9 = 0;
            }
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 0x18U);
    var_r1_2 = 0;
    do {
        temp_r2 = var_r1_2 * 7;
        var_r1_2 += 1;
        temp_r0_3 = temp_r6_2 + (temp_r2 * 4);
        M2C_FIELD(temp_r0_3, s32 *, 4) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 8) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r0_3, s8 *, 0x1C) = 0;
    } while (var_r1_2 < 4);
    u8 v_e4 = M2C_FIELD(temp_r6_2, u8 *, 0xE4);
    temp_r1_2 = temp_r6_2 + 0xE8;
    M2C_FIELD(temp_r6_2, u8 *, 0xE8) = v_e4;
    sub_DllBattle_00073D28(temp_r1_2);
    var_r4_3 = 0;
    do {
        if ((u8) var_r4_3 < 4U) {
            var_r0 = 0;
loop_16:
            temp_r2_2 = arg0 + var_r0;
            s32 h1 = M2C_FIELD(temp_r2_2, u8 *, 0x7EC);
            if ((h1 != (u8)var_r4_3) && (M2C_FIELD(temp_r2_2, u8 *, 0x7ED) != (u8) var_r4_3)) {
                var_r0 += 2;
                if (var_r0 >= 0xAU) {
                } else {
                    goto loop_16;
                }
            } else {
                u8 * h3 = arg0;
                sub_DllBattle_00073A64(temp_r6_2, (u8) var_r4_3, M2C_FIELD(h3, s32 *, 0));
                sub_DllBattle_00073A64(h3 + 0x88, (u8) var_r4_3, M2C_FIELD(h3, s32 *, 0));
                temp_r0_4 = M2C_FIELD((h3 + (var_r4_3 * 4)), u8 **, 0x828);
                {
                    u8 *at_18 = &M2C_FIELD(temp_r0_4, u8 *, 0x9F);
                    *at_18 = (u8) (M2C_FIELD(temp_r0_4, u8 *, 0x9F) & ~0x80);
                }
                temp_r1_3 = M2C_FIELD(temp_r0_4, u8 **, 0x1C);
                M2C_FIELD(temp_r1_3, s32 *, 8) = 0;
                M2C_FIELD(temp_r1_3, s32 *, 0xC) = 0;
                M2C_FIELD(temp_r1_3, s32 *, 0x10) = 0;
                M2C_FIELD(temp_r1_3, s32 *, 0x14) = 0;
                temp_r1_4 = M2C_FIELD(temp_r0_4, u8 **, 0x54);
                M2C_FIELD(temp_r1_4, s16 *, 8) = 0;
                M2C_FIELD(temp_r1_4, s16 *, 0xA) = 4;
                u8 *at1 = &M2C_FIELD(temp_r0_4, u8 *, 0x22);
                u8 flags = *at1;
                M2C_FIELD(temp_r0_4, s16 *, 0x2C) = 0;
                M2C_FIELD(temp_r0_4, u16 *, 0x28) = (u16) arg1;
                (*((u8 *) (&*at1))) = (u8) ((*((u8 *) (&*at1))) & 0xF9);
                s32 * arg2_1 = &data_DllBattle_000DB3A0;
                Piece1(temp_r0_4, arg2_1);
                {
                    s8 *at_27 = &M2C_FIELD(temp_r0_4, s8 *, 0x92);
                    *at_27 = 0;
                }
            }
        }
        var_r4_3 += 1;
    } while (var_r4_3 < 4U);
    sub_DllBattle_000739EC(M2C_FIELD(arg0, s32 *, 0x820));
}
