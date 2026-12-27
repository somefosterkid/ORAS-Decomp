//@flags: fpreg
//! DllNuts:0x00007780 sub_DllNuts_00007780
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


extern "C" s32 sub_DllNuts_00000190(s32 *);
extern "C" s32 sub_DllNuts_00000198(u8 *, s32 *);
extern "C" s32 *sub_DllNuts_00000258(...);
extern "C" u8 *sub_DllNuts_00000338(...);
extern "C" s32 sub_DllNuts_00000488(int);
extern "C" s16 sub_DllNuts_00000688(...);
extern "C" s8 sub_DllNuts_00000690(...);
extern "C" s32 sub_DllNuts_000006B0(...);
extern "C" s32 *sub_DllNuts_000006B8(s32 *, s32, s32, int);
extern "C" s32 sub_DllNuts_000006C0(s32 *, int);
extern "C" s32 sub_DllNuts_000006C8(int);
extern "C" s32 sub_DllNuts_000006D0(s32);
extern "C" s32 *sub_DllNuts_000006D8(s32 *);
extern "C" s32 sub_DllNuts_000006E0(...);
extern "C" s32 *sub_DllNuts_000006E8(u8 *);
extern "C" s32 sub_DllNuts_000006F0(int, s32 *);
extern "C" s32 *sub_DllNuts_00000FD4(s32 *, s32 *);
extern "C" s32 *sub_DllNuts_000017F8(s32 *, s32 *);
extern "C" s32 *sub_DllNuts_00002054(s32 *, s32 *);
extern "C" s32 *sub_DllNuts_000027B4(s32 *, s32 *);
extern "C" s32 sub_DllNuts_00002C6C(u8 *);
extern "C" s32 sub_DllNuts_00003944(u8 *);
extern "C" s32 sub_DllNuts_00004010(u8 *);
extern "C" s32 sub_DllNuts_000040BC(u8 *);
extern "C" s32 *sub_DllNuts_00005180(s32 *, s32, s32, s32, u8 *);
extern "C" s32 *sub_DllNuts_000055C0(s32 *, s32 *);
extern "C" s32 *sub_DllNuts_00005BC0(s32 *, s32 *);
extern "C" s32 *sub_DllNuts_00007E14(s32 *, s32 *);




























extern s32 data_DllNuts_00009048;
extern s32 data_DllNuts_00000CE4;
extern s32 sub_DllNuts_00000708;
extern s32 sub_DllNuts_00000CE4;
extern s32 sub_DllNuts_000037E4;

//! DllNuts:0x00007780 sub_DllNuts_00007780
static __forceinline void Piece1(s32 * var_r0_9, s32 temp_sb, s32 temp_sl, s32 v1_1) { sub_DllNuts_000006E0(var_r0_9, temp_sb, ( v1_1 ), temp_sl, 0); }
extern "C" s32 sub_DllNuts_00007780(u8 * arg0) {
    s32 *temp_r0;
    s32 *temp_r0_3;
    s32 *temp_r0_6;
    s32 *temp_r1_2;
    s32 *temp_r6_3;
    s32 *var_r0;
    s32 *var_r0_10;
    s32 * h1 = M2C_FIELD(arg0, s32 **, 0x2c);
    {
        s32 *var_r0_11;
        s32 *var_r0_2;
        s32 *var_r0_3;
        s32 *var_r0_4;
        s32 *var_r0_5;
        s32 *var_r0_6;
        s32 *var_r0_7;
        s32 *var_r0_8;
        s32 *var_r0_9;
        f32 temp_s16;
        s32 temp_r6_2;
        s32 temp_r7;
        s32 temp_r7_2;
        s32 temp_sb;
        s32 temp_sl;
        u8 *temp_r0_2;
        u8 *temp_r0_4;
        u8 *temp_r0_5;
        u8 *temp_r3;
        u8 *temp_r6;
        u8 *var_r5;
        u8 *var_r5_2;
        u8 * h0 = M2C_FIELD(arg0, u8 **, 0x2C);
        u8 *var_r5_3;
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg0, s32 *, 0x58);
        temp_r3 = arg0 + 0x34;
        s32 ahead = M2C_FIELD(arg0, s32 *, 0x58);
        M2C_FIELD(temp_r3, s32 **, 4) = &sub_DllNuts_00000708;
        M2C_FIELD(temp_r3, s32 *, 8) = 3;
        M2C_FIELD(arg0, s16 *, 0x40) = sub_DllNuts_00000688(M2C_FIELD(h0, s32 *, 0) + 0x1000 + 0x228, ahead);
        M2C_FIELD(arg0, s8 *, 0x42) = sub_DllNuts_00000690(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), s32 *, 0) + 0x1000 + 0x228, M2C_FIELD(arg0, s32 *, 0x58));
        M2C_FIELD(arg0, s8 *, 0x50) = 0;
        M2C_FIELD(arg0, s8 *, 0x51) = 0;
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
        M2C_FIELD(arg0, s8 *, 0x48) = 0;
        M2C_FIELD(arg0, s32 *, 0x20) = sub_DllNuts_000006B0(sub_DllNuts_00000488(0x16), 0x83, 0x4E0000, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x24) = sub_DllNuts_000006B0(sub_DllNuts_00000488(0x17), 0x84, 0x01500000, 0, 0);
        var_r0 = sub_DllNuts_00000258(0x54, M2C_FIELD(arg0, s32 *, 0x20));
        if (var_r0 != 0) {
            var_r0 = sub_DllNuts_00005180(var_r0, M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(((u8 *) (arg0 + 0x20)), s32 *, 4), M2C_FIELD(((u8 *) (arg0 + 0x20)), s32 *, 8), arg0 + 0x34);
        }
        M2C_FIELD(arg0, s32 **, 0x64) = var_r0;
        var_r0_2 = sub_DllNuts_00000258(0x2C, M2C_FIELD(arg0, s32 *, 0x20));
        if (var_r0_2 != 0) {
            var_r0_2 = sub_DllNuts_000006B8(var_r0_2, M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD((arg0 + 0x20), s32 *, 4), 0x64000);
        }
        M2C_FIELD(arg0, s32 **, 0x5C) = var_r0_2;
        sub_DllNuts_000006C0(var_r0_2, 0x20001);
        sub_DllNuts_000006C8(0x120000);
        var_r0_3 = sub_DllNuts_00000258(0x24, M2C_FIELD(arg0, s32 *, 0x20));
        if (var_r0_3 != 0) {
            var_r0_3 = sub_DllNuts_00002054(var_r0_3, M2C_FIELD(arg0, s32 **, 0x64));
        }
        M2C_FIELD(arg0, s32 **, 0x68) = var_r0_3;
        var_r0_4 = sub_DllNuts_00000258(0x1C, M2C_FIELD(arg0, s32 *, 0x20));
        if (var_r0_4 != 0) {
            var_r0_4 = sub_DllNuts_00000FD4(var_r0_4, M2C_FIELD(arg0, s32 **, 0x64));
        }
        M2C_FIELD(arg0, s32 **, 0x6C) = var_r0_4;
        var_r0_5 = sub_DllNuts_00000258(0x34, M2C_FIELD(arg0, s32 *, 0x20));
        if (var_r0_5 != 0) {
            var_r0_5 = sub_DllNuts_000017F8(var_r0_5, M2C_FIELD(arg0, s32 **, 0x64));
        }
        M2C_FIELD(arg0, s32 **, 0x70) = var_r0_5;
        var_r0_6 = sub_DllNuts_00000258(0x194, M2C_FIELD(arg0, s32 *, 0x20));
        if (var_r0_6 != 0) {
            var_r0_6 = sub_DllNuts_000027B4(var_r0_6, M2C_FIELD(arg0, s32 **, 0x64));
        }
        M2C_FIELD(arg0, s32 **, 0x74) = var_r0_6;
        var_r0_7 = sub_DllNuts_00000258(0x24, M2C_FIELD(arg0, s32 *, 0x20));
        if (var_r0_7 != 0) {
            var_r0_7 = sub_DllNuts_00007E14(var_r0_7, M2C_FIELD(arg0, s32 **, 0x64));
        }
        M2C_FIELD(arg0, s32 **, 0x78) = var_r0_7;
        var_r0_8 = sub_DllNuts_00000258(0x230, M2C_FIELD(arg0, s32 *, 0x20));
        if (var_r0_8 != 0) {
            var_r0_8 = sub_DllNuts_00005BC0(var_r0_8, M2C_FIELD(arg0, s32 **, 0x64));
        }
        M2C_FIELD(arg0, s32 **, 0x7C) = var_r0_8;
        temp_r0 = sub_DllNuts_00000258(0xBC, M2C_FIELD(arg0, s32 *, 0x20));
        if (temp_r0 == 0) {
            var_r5 = 0;
        } else {
            M2C_FIELD(temp_r0, s32 **, 0) = (M2C_FIELD(arg0, s32 **, 0x64));
            M2C_FIELD(temp_r0, s32 *, 4) = (s32) *M2C_FIELD((h1), s32 **, 0x4C);
            temp_r0_2 = sub_DllNuts_00000338((s32 *)((u8 *)(temp_r0) + 0x5C), &sub_DllNuts_00000CE4, 0x14, 3);
            var_r5 = temp_r0_2 - 0x5C;
            M2C_FIELD(temp_r0_2, s32 *, 0x3C) = 0;
            M2C_FIELD(temp_r0_2, s32 *, 0x40) = 0;
            M2C_FIELD(temp_r0_2, s32 *, 0x44) = 0;
            M2C_FIELD(((u8 *) (temp_r0_2 + 0x44)), s32 *, 4) = -1;
            M2C_FIELD(((u8 *) (((u8 *) (temp_r0_2 + 0x44)) + 4)), s32 *, 4) = -1;
            M2C_FIELD((((u8 *) (((u8 *) (temp_r0_2 + 0x44)) + 4)) + 4), s32 *, 4) = 0;
            M2C_FIELD(var_r5, s32 *, 0xB0) = 0;
            M2C_FIELD(var_r5, f32 *, 0xB4) = 1.0f;
            s32* p_data_DllNuts_0000904882 = &data_DllNuts_00009048;
            M2C_FIELD(var_r5, s32 *, 0xAC) = M2C_FIELD(((s32 *)((u8 *)(&(*p_data_DllNuts_0000904882)) + (M2C_FIELD(var_r5, s32 *, 4) * 0xF78))), s32 *, 0xC);
            u8* a_79 = var_r5;
            M2C_FIELD(var_r5, s32 *, 0xB0) = (s32) M2C_FIELD(((s32 *)((u8 *)(&(*p_data_DllNuts_0000904882)) + (M2C_FIELD(a_79, s32 *, 4) * 0xF78))), s32 *, 0x1C);
            u8 * var_r5_t64 = var_r5;
            sub_DllNuts_00004010(var_r5_t64);
        }
        M2C_FIELD(arg0, u8 **, 0x80) = var_r5;
        temp_r7 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), s32 *, 0x14);
        temp_r0_3 = sub_DllNuts_00000258(0xA8, M2C_FIELD(arg0, s32 *, 0x20));
        if (temp_r0_3 == 0) {
            var_r5_2 = 0;
        } else {
            s32 * first1 = (s32 *) &data_DllNuts_00000CE4;
            s32 * temp_r0_3_in = temp_r0_3;
            s32 * first2 = (s32 *) M2C_FIELD(arg0, s32 **, 0x64);
            M2C_FIELD(temp_r0_3_in, s32 **, 0) = first1;
            M2C_FIELD(temp_r0_3_in, s32 **, 4) = first2;
            temp_r6 = M2C_FIELD(arg0, u8 **, 0x80) + 0x5C;
            M2C_FIELD(temp_r0_3_in, s32 *, 8) = 0;
            s32* p_sub_DllNuts_000037E484 = &sub_DllNuts_000037E4;
            var_r5_2 = sub_DllNuts_00000338(temp_r0_3_in + 8 + 4, &(*p_sub_DllNuts_000037E484), 0x2C, 3) - 0xC;
            u8 * var_r5_2_in_2 = var_r5_2;
            M2C_FIELD(var_r5_2_in_2, s32 *, 0x90) = temp_r7;
            M2C_FIELD((var_r5_2_in_2 + 0x90), s32 *, 4) = 0;
            M2C_FIELD(var_r5_2_in_2, s8 *, 0x9C) = 0;
            M2C_FIELD(var_r5_2_in_2, s8 *, 0x9D) = 1;
            M2C_FIELD(var_r5_2_in_2, s8 *, 0x9E) = 5;
            M2C_FIELD(var_r5_2_in_2, s8 *, 0x9C) = 0;
            M2C_FIELD(var_r5_2_in_2, s8 *, 0x9D) = 1;
            M2C_FIELD(var_r5_2_in_2, s8 *, 0x9E) = 5;
            M2C_FIELD(var_r5_2_in_2, s8 *, 0x9F) = 1;
            M2C_FIELD(var_r5_2_in_2, f32 *, 0xA0) = (M2C_FIELD(arg0, f32 *, 0x54));
            M2C_FIELD(var_r5_2_in_2, u8 **, 0xA4) = temp_r6;
            temp_r0_4 = M2C_FIELD(var_r5_2_in_2, u8 **, 4);
            temp_r0_5 = temp_r0_4 + 8;
            temp_sb = M2C_FIELD(temp_r0_4, s32 *, 8);
            temp_sl = sub_DllNuts_000006D0(M2C_FIELD(temp_r0_5, s32 *, 8));
            u8 * var_r5_2_in = var_r5_2_in_2;
            var_r0_9 = sub_DllNuts_00000258(0x68, temp_r0_4);
            if (var_r0_9 != 0) {
                var_r0_9 = sub_DllNuts_000006D8(var_r0_9);
            }
            M2C_FIELD(var_r5_2_in, s32 **, 8) = var_r0_9;
            Piece1(var_r0_9, temp_sb, temp_sl, M2C_FIELD(temp_r0_5, s32 *, 4));
            var_r0_10 = sub_DllNuts_00000258(0x54, M2C_FIELD(M2C_FIELD(var_r5_2_in, u8 **, 4), s32 *, 0));
            if (var_r0_10 != 0) {
                var_r0_10 = sub_DllNuts_000006E8(arg0);
            }
            M2C_FIELD(var_r5_2_in, s32 **, 0x94) = var_r0_10;
            sub_DllNuts_00002C6C(var_r5_2_in);
        }
        M2C_FIELD(arg0, u8 **, 0x84) = var_r5_2;
        temp_r0_6 = sub_DllNuts_00000258(0x3C, M2C_FIELD(arg0, s32 *, 0x20));
        if (temp_r0_6 == 0) {
            var_r5_3 = 0;
        } else {
            temp_r6_3 = M2C_FIELD(arg0, s32 **, 0x64);
            var_r5_3 = (u8 *) (sub_DllNuts_00000190((s32 *)((u8 *)(temp_r0_6) + 4)) - 4);
            M2C_FIELD(var_r5_3, s32 **, 0) = &data_DllNuts_00009048;
            M2C_FIELD(var_r5_3, s32 **, 0xC) = temp_r6_3;
            M2C_FIELD((var_r5_3 + 0xC), s32 *, 4) = 0;
            M2C_FIELD(var_r5_3, s32 *, 0x14) = 0;
            M2C_FIELD(var_r5_3, s32 *, 0x18) = 0;
            M2C_FIELD(var_r5_3, s8 *, 0x1C) = 0;
            M2C_FIELD(var_r5_3, s32 *, 0x20) = 0;
            M2C_FIELD(var_r5_3, s32 *, 0x24) = 0;
            M2C_FIELD(var_r5_3, s32 *, 0x2C) = 0;
            M2C_FIELD(var_r5_3, s8 *, 0x30) = 0;
            M2C_FIELD(var_r5_3, s8 *, 0x31) = 0;
            M2C_FIELD(var_r5_3, s8 *, 0x32) = 8;
            M2C_FIELD(var_r5_3, s32 *, 0x34) = 0;
            M2C_FIELD(var_r5_3, s8 *, 0x38) = 0;
            M2C_FIELD(var_r5_3, s8 *, 0x39) = 0;
            M2C_FIELD(var_r5_3, s8 *, 0x3A) = 0;
            sub_DllNuts_00000198(var_r5_3 + 4, M2C_FIELD(temp_r6_3, s32 **, 0));
            sub_DllNuts_00003944(var_r5_3);
            sub_DllNuts_000040BC(var_r5_3);
        }
        M2C_FIELD(arg0, u8 **, 0x88) = var_r5_3;
        var_r0_11 = sub_DllNuts_00000258(0x24, M2C_FIELD(arg0, s32 *, 0x20));
        if (var_r0_11 != 0) {
            var_r0_11 = sub_DllNuts_000055C0(var_r0_11, M2C_FIELD(arg0, s32 **, 0x64));
        }
        M2C_FIELD(arg0, s32 **, 0x8C) = var_r0_11;
        M2C_FIELD(arg0, s8 *, 0x30) = 0;
        sub_DllNuts_000006F0(2, var_r0_11);
    }
    return 1;
}
