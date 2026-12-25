//@flags: fpreg
//! DllUSGymFire:0x0000126C sub_DllUSGymFire_0000126C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
/*
 * This header contains macros emitted by m2c in "valid syntax" mode,
 * which can be enabled by passing `--valid-syntax` on the command line.
 *
 * In this mode, unhandled types and expressions are emitted as macros so
 * that the output is compilable without human intervention.
 */




/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
#define M2C_BITWISE(type, expr) ((type)(expr))

/* Unaligned reads */
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)

/* Unhandled instructions */
#define M2C_ERROR(desc) (0)
#define M2C_TRAP_IF(cond) (0)
#define M2C_BREAK() (0)
#define M2C_SYNC() (0)
#define M2C_DCACHE_CLEAN(addr) (0)
#define M2C_DCACHE_INVALIDATE(addr) (0)
#define M2C_DCACHE_CLEAN_INVALIDATE(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO_LOCKED(addr) (0)
#define M2C_ICACHE_INVALIDATE(addr) (0)
#define M2C_PREFETCH(addr) (0)
#define M2C_PREFETCH_STORE(addr) (0)

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

/* Carry/overflow bits from partially-implemented instructions */
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

/* Memcpy patterns */
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy

/* Sh2 control register loads/stores */
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)


extern "C" u8 *sub_DllUSGymFire_00000230(...);
extern "C" s32 sub_DllUSGymFire_000002B8(...);
extern "C" s32 sub_DllUSGymFire_000002C0(...);
extern "C" s32 sub_DllUSGymFire_000002C8(...);
extern "C" s32 sub_DllUSGymFire_000002D0(...);
extern "C" s32 sub_DllUSGymFire_000002D8(...);
extern "C" s32 sub_DllUSGymFire_000002E0(...);
extern "C" s32 sub_DllUSGymFire_000002E8(...);
extern "C" s32 sub_DllUSGymFire_000002F0(...);
extern "C" s32 sub_DllUSGymFire_000002F8(...);










extern u8 data_DllUSGymFire_00002000;
extern u8 data_DllUSGymFire_00002001;
extern u8 data_DllUSGymFire_00002002[];
extern u8 data_DllUSGymFire_00002005[];
extern s32 data_DllUSGymFire_00002040;

extern "C" void sub_DllUSGymFire_0000126C(u8 *arg0) {
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 temp_s1_3;
    f32 temp_s2;
    f32 temp_s2_2;
    s32 temp_sl;
    s32 temp_sl_c2;
    s32 temp_sl_c;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;
    s32 var_r7;
    s32 var_r7_2;
    u8 **temp_r0_11;
    u8 **temp_r0_12;
    u8 **temp_r0_13;
    u8 **temp_r0_15;
    u8 **temp_r0_16;
    u8 **temp_r0_17;
    u8 **temp_r0_18;
    u8 **temp_r0_21;
    u8 **temp_r0_21_c;
    u8 **temp_r0_22;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 *temp_r0;
    u8 *temp_r0_c;
    u8 *temp_r0_10;
    u8 *temp_r0_14;
    u8 *temp_r0_19;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_sb;
    temp_r0 = M2C_FIELD(arg0, u8 **, 8);
    temp_r0_c = temp_r0;
    sub_DllUSGymFire_000002B8(M2C_FIELD(arg0, s32 *, 0xC), 0, M2C_FIELD(temp_r0_c, s32 *, 0x2C), -1, M2C_FIELD(temp_r0_c, s32 *, 0x24));
    var_r0 = sub_DllUSGymFire_000002C0(0x10, M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllUSGymFire_000002C8();
    }
    M2C_FIELD(arg0, s32 *, 0x14) = var_r0;
    temp_r1 = M2C_FIELD(arg0, u8 **, 8);
    sub_DllUSGymFire_000002D0(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(temp_r1, s32 *, 0x2C), M2C_FIELD(temp_r1, s32 *, 0x24), data_DllUSGymFire_00002000, var_r0);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    if ((var_r0_2 = sub_DllUSGymFire_000002C0(0x1C, M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 4))) != 0) {
        var_r0_2 = sub_DllUSGymFire_000002D8();
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = var_r0_2;
    var_r0_3 = sub_DllUSGymFire_000002C0(0x10, M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 4));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllUSGymFire_000002C8();
    }
    var_r4 = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = var_r0_3;
    for (;;) {
        var_r4 += 1;
        if (var_r4 >= 3) {
            break;
        }
        while (var_r4 == 0) {
            var_r4 = 1;
        }
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 8);
        sub_DllUSGymFire_000002D0(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD((temp_r0_2 + 0x24), s32 *, 8), M2C_FIELD(temp_r0_2, s32 *, 0x24), *(data_DllUSGymFire_00002002 + var_r4), M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x18));
    }
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    var_r0_4 = sub_DllUSGymFire_000002C0(0x1C, M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 4));
    if (var_r0_4 != 0) {
        var_r0_4 = sub_DllUSGymFire_000002D8();
    }
    M2C_FIELD(arg0, s32 *, 0x28) = var_r0_4;
    var_r0_5 = sub_DllUSGymFire_000002C0(0x10, M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 4));
    if (var_r0_5 != 0) {
        var_r0_5 = sub_DllUSGymFire_000002C8();
    }
    var_r4_2 = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = var_r0_5;
    for (;;) {
        var_r4_2 += 1;
        if (var_r4_2 >= 3) {
            break;
        }
        while (var_r4_2 == 0) {
            var_r4_2 = 1;
        }
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 8);
        sub_DllUSGymFire_000002D0(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD((temp_r0_3 + 0x24), s32 *, 8), M2C_FIELD(temp_r0_3, s32 *, 0x24), *(data_DllUSGymFire_00002005 + var_r4_2), M2C_FIELD((arg0 + (var_r4_2 * 4)), s32 *, 0x24));
    }
    var_r0_6 = sub_DllUSGymFire_000002C0(0x10, M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 4));
    if (var_r0_6 != 0) {
        var_r0_6 = sub_DllUSGymFire_000002C8();
    }
    M2C_FIELD(arg0, s32 *, 0x30) = var_r0_6;
    temp_r1_2 = M2C_FIELD(arg0, u8 **, 8);
    sub_DllUSGymFire_000002D0(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(temp_r1_2, s32 *, 0x2C), M2C_FIELD(temp_r1_2, s32 *, 0x24), data_DllUSGymFire_00002001, var_r0_6);
    var_r4_3 = 0;
    do {
        temp_r6 = arg0 + (var_r4_3 * 0x18);
        temp_r0_4 = M2C_FIELD(arg0, u8 **, 8);
        sub_DllUSGymFire_000002E0(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD((temp_r0_4 + 0x24), s32 *, 8), M2C_FIELD(temp_r0_4, s32 *, 0x24), 8, temp_r6 + 0x3C, arg0 + 0x14, 1, 0);
        temp_r1_3 = M2C_FIELD(arg0, u8 **, 8);
        sub_DllUSGymFire_000002E0(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(temp_r1_3, s32 *, 0x2C), M2C_FIELD(temp_r1_3, s32 *, 0x24), 0xA, temp_r6 + 0x15C, arg0 + 0x18, 3, 0);
        var_r4_3 += 1;
    } while (var_r4_3 < 0xC);
    var_r4_4 = 0;
    do {
        temp_r6_2 = arg0 + (var_r4_4 * 0x18);
        temp_r0_5 = M2C_FIELD(arg0, u8 **, 8);
        sub_DllUSGymFire_000002E0(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD((temp_r0_5 + 0x24), s32 *, 8), M2C_FIELD(temp_r0_5, s32 *, 0x24), 0xC, temp_r6_2 + 0x27C, arg0 + 0x24, 3, 0);
        temp_r0_6 = M2C_FIELD(arg0, u8 **, 8);
        sub_DllUSGymFire_000002E0(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD((temp_r0_6 + 0x24), s32 *, 8), M2C_FIELD(temp_r0_6, s32 *, 0x24), 0xB, temp_r6_2 + 0x39C, arg0 + 0x30, 1, 0);
        var_r4_4 += 1;
    } while (var_r4_4 < 0xC);
    temp_sl = M2C_FIELD(sub_DllUSGymFire_00000230(M2C_FIELD(arg0, u8 **, 8)), s32 *, 0x34);
    temp_sl_c2 = temp_sl;
    temp_sl_c = temp_sl_c2;
    var_r7 = 0;
    temp_sb = (u8 *) ((s32 *)((u8 *)(&data_DllUSGymFire_00002040) + 0x90));
    do {
        temp_r0_7 = (u8 *) ((s32 *)((u8 *)(&data_DllUSGymFire_00002040) + (var_r7 * 0xC)));
        temp_r4 = arg0 + (var_r7 * 0x18);
        temp_s2 = (f32) *((s32 *)((u8 *)(&data_DllUSGymFire_00002040) + (var_r7 * 0xC))) * 18.0f;
        temp_s1 = (f32) M2C_FIELD(temp_r0_7, s32 *, 8) * 18.0f;
        f32 vs0 = temp_s2;
        f32 vs1 = (f32) M2C_FIELD(temp_r0_7, s32 *, 4);
        M2C_FIELD((temp_r4 + 0x4C), f32 *, 4) = temp_s1;
        f32 vs2 = (f32) (temp_s2 + 9.0f);
        f32 vs3 = (f32) (temp_s1 + 9.0f);
        M2C_FIELD(temp_r4, f32 *, 0x48) = vs0;
        M2C_FIELD(temp_r4, f32 *, 0x4C) = vs1;
        M2C_FIELD(temp_r4, f32 *, 0x48) = vs2;
        M2C_FIELD(temp_r4, f32 *, 0x50) = vs3;
        sub_DllUSGymFire_000002E8(M2C_FIELD(temp_r4, u8 ***, 0x3C), temp_r4 + 0x4C);
        sub_DllUSGymFire_000002F0(temp_sl_c, M2C_FIELD(temp_r4, u8 ***, 0x3C), 0);
        sub_DllUSGymFire_000002F8(temp_sl_c, M2C_FIELD(temp_r4, u8 ***, 0x3C), 0);
        temp_r0_8 = M2C_FIELD(temp_r4, u8 ***, 0x3C);
        M2C_FIELD(*temp_r0_8, s32 (**)(u8 **, s32), 0x48)(temp_r0_8, 1);
        temp_r0_9 = M2C_FIELD(temp_r4, u8 ***, 0x3C);
        M2C_FIELD(*temp_r0_9, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_9, 0, 0.0f);
        temp_r0_10 = temp_sb + (var_r7 * 0xC);
        temp_s1_2 = (f32) M2C_FIELD(temp_r0_10, s32 *, 8) * 18.0f;
        temp_s0 = (f32) *(temp_sb + (var_r7 * 0xC)) * 18.0f;
        f32 vs4 = temp_s0;
        f32 vs5 = (f32) M2C_FIELD(temp_r0_10, s32 *, 4);
        f32 vs6 = temp_s1_2;
        f32 vs7 = (f32) (temp_s0 + 9.0f);
        f32 vs8 = (f32) (temp_s1_2 + 9.0f);
        M2C_FIELD(temp_r4, f32 *, 0x168) = vs4;
        M2C_FIELD(temp_r4, f32 *, 0x16C) = vs5;
        M2C_FIELD(temp_r4, f32 *, 0x170) = vs6;
        {
            f32 *at = &M2C_FIELD(temp_r4, f32 *, 0x168);
            *at = vs7;
        }
        M2C_FIELD(temp_r4, f32 *, 0x170) = vs8;
        sub_DllUSGymFire_000002E8(M2C_FIELD(temp_r4, u8 ***, 0x15C), temp_r4 + 0x168);
        sub_DllUSGymFire_000002F0(temp_sl_c, M2C_FIELD(temp_r4, u8 ***, 0x15C), 0);
        sub_DllUSGymFire_000002F8(temp_sl_c, M2C_FIELD(temp_r4, u8 ***, 0x15C), 0);
        temp_r0_11 = M2C_FIELD(temp_r4, u8 ***, 0x15C);
        M2C_FIELD(*temp_r0_11, s32 (**)(u8 **, s32), 0x48)(temp_r0_11, 0);
        temp_r0_12 = M2C_FIELD(temp_r4, u8 ***, 0x15C);
        M2C_FIELD(*temp_r0_12, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_12, 1, 0.0f);
        temp_r0_13 = M2C_FIELD(temp_r4, u8 ***, 0x15C);
        M2C_FIELD(*temp_r0_13, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_13, 2, 0.0f);
        var_r7 += 1;
    } while (var_r7 < 0xC);
    var_r7_2 = 0;
    do {
        temp_r0_14 = temp_sb + (var_r7_2 * 0xC);
        temp_r4_2 = arg0 + (var_r7_2 * 0x18);
        u8 * temp_r4_2_in_2 = temp_r4_2;
        s32 ahead_2 = M2C_FIELD(temp_r0_14, s32 *, 4);
        temp_s1_3 = (f32) *(temp_sb + (var_r7_2 * 0xC)) * 18.0f;
        M2C_FIELD(temp_r4_2_in_2, f32 *, 0x290) = (f32) ((f32) M2C_FIELD((temp_r0_14 + 4), s32 *, 4) * 18.0f);
        M2C_FIELD(temp_r4_2_in_2, f32 *, 0x288) = temp_s1_3;
        M2C_FIELD((temp_r4_2_in_2 + 0x288), f32 *, 4) = (f32) ahead_2;
        M2C_FIELD(temp_r4_2_in_2, f32 *, 0x288) = (f32) (temp_s1_3 + 9.0f);
        M2C_FIELD(temp_r4_2_in_2, f32 *, 0x290) = (f32) (M2C_FIELD(temp_r4_2_in_2, f32 *, 0x290) + 9.0f);
        sub_DllUSGymFire_000002E8(M2C_FIELD(temp_r4_2_in_2, u8 ***, 0x27C), temp_r4_2_in_2 + 0x288);
        sub_DllUSGymFire_000002F0(temp_sl_c, M2C_FIELD(temp_r4_2_in_2, u8 ***, 0x27C), 0);
        sub_DllUSGymFire_000002F8(temp_sl_c, M2C_FIELD(temp_r4_2_in_2, u8 ***, 0x27C), 0);
        temp_r0_15 = M2C_FIELD(temp_r4_2_in_2, u8 ***, 0x27C);
        M2C_FIELD(*temp_r0_15, s32 (**)(u8 **, s32), 0x48)(temp_r0_15, 1);
        temp_r0_16 = M2C_FIELD(temp_r4_2_in_2, u8 ***, 0x27C);
        M2C_FIELD(*temp_r0_16, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_16, 1, 1.0f);
        temp_r0_17 = M2C_FIELD(temp_r4_2_in_2, u8 ***, 0x27C);
        M2C_FIELD(*temp_r0_17, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_17, 2, 0.0f);
        temp_r0_18 = M2C_FIELD(temp_r4_2_in_2, u8 ***, 0x27C);
        {
            s32 var_r7_2_in = var_r7_2;
            M2C_FIELD(*temp_r0_18, s32 (**)(u8 **, s32), 0x100)(temp_r0_18, 1);
            temp_r0_19 = (u8 *) ((s32 *)((u8 *)(&data_DllUSGymFire_00002040) + (var_r7_2_in * 0xC)));
            s32 ahead = M2C_FIELD(temp_r0_19, s32 *, 4);
            temp_s2_2 = (f32) M2C_FIELD(temp_r0_19, s32 *, 8) * 18.0f;
            temp_s0_2 = (f32) *((s32 *)((u8 *)(&data_DllUSGymFire_00002040) + (var_r7_2_in * 0xC))) * 18.0f;
            M2C_FIELD(temp_r4_2_in_2, f32 *, 0x3A8) = temp_s0_2;
            f32 vs9 = (f32) ahead;
            f32 vs10 = temp_s2_2;
            M2C_FIELD(((u8 *) (temp_r4_2_in_2 + 0x3A8)), f32 *, 4) = vs9;
            M2C_FIELD(((u8 *) (temp_r4_2_in_2 + 0x3A8)), f32 *, 8) = vs10;
            f32 temp_s0_2_in = temp_s0_2;
            f32 temp_s2_2_in = temp_s2_2;
            M2C_FIELD(temp_r4_2_in_2, f32 *, 0x3A8) = ((f32) (temp_s0_2_in + 9.0f));
            M2C_FIELD(temp_r4_2_in_2, f32 *, 0x3B0) = (f32) (temp_s2_2_in + 9.0f);
            sub_DllUSGymFire_000002E8(M2C_FIELD(temp_r4_2_in_2, u8 ***, 0x39C), temp_r4_2_in_2 + 0x3A8);
            sub_DllUSGymFire_000002F0(temp_sl_c, M2C_FIELD(temp_r4_2_in_2, u8 ***, 0x39C), 0);
            sub_DllUSGymFire_000002F8(temp_sl_c, M2C_FIELD(temp_r4_2_in_2, u8 ***, 0x39C), 0);
            temp_r0_21 = M2C_FIELD(temp_r4_2_in_2, u8 ***, 0x39C);
            temp_r0_21_c = temp_r0_21;
            M2C_FIELD(*temp_r0_21_c, s32 (**)(u8 **, s32), 0x48)(temp_r0_21_c, 0);
            temp_r0_22 = M2C_FIELD(temp_r4_2_in_2, u8 ***, 0x39C);
        }
        M2C_FIELD(*temp_r0_22, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_22, 0, 0.0f);
        var_r7_2 += 1;
    } while (var_r7_2 < 0xC);
}
