//@flags: fpregO2
//! DllKawaigari:0x00003D78 sub_DllKawaigari_00003D78
#include "types.h"
#include "Vec3.h"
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
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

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


extern "C" s32 sub_DllKawaigari_000001B0(int, s32);
extern "C" s32 sub_DllKawaigari_000001B8(void* dst, const void* src, u32 size);


extern s32 data_DllKawaigari_00061F4C;
extern s32 data_DllKawaigari_00061F80;
extern s32 data_DllKawaigari_0006212C;
extern s32 data_DllKawaigari_0006230C;
extern s32 data_DllKawaigari_00062350;

typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern int data_00004168;
extern int data_0000416C;
extern int data_00004170;
extern int data_00004174;
extern int data_00004178;
extern "C" s32 sub_DllKawaigari_00003D78(u8 *arg0, u8 *arg1, u8 *arg2) {
    int iVar6;
    s32 *temp_sb_2;
    s32 *temp_sb;
    s32 *temp_r7_5;
    u8 *temp_r1_7;
    s32 *temp_r0_5;
    u8 *temp_r0_4;
    s32 *temp_r0_3;
    u32 temp_r1_9;
    s32 var_sl;
    s32 var_r7_3;
    s32 var_r7_2;
    s32 var_r7;
    s32 var_r6;
    s32 var_r4_4;
    s32 var_r4_3;
    s32 var_r4_2;
    s32 var_r4;
    s32 var_r3;
    s32 var_r2_2;
    s32 var_r1;
    s32 var_r0_3;
    s32 var_r0_2;
    s32 var_r0;
    s32 var_fp_2;
    s32 var_fp;
    s32 temp_sl_2;
    s32 temp_sl;
    s32 temp_sb_3;
    s32 temp_r7_7;
    s32 temp_r7_6;
    s32 temp_r7_4;
    s32 temp_r7_3;
    s32 temp_r7_2;
    s32 temp_r7;
    s32 temp_r6;
    s32 temp_r5_2;
    s32 temp_r3_c;
    s32 temp_r3;
    s32 temp_r2_2;
    s32 temp_r2;
    s32 temp_r1_8;
    s32 temp_r1_6;
    s32 temp_r1_5;
    s32 temp_r1_4;
    s32 temp_r1_3;
    s32 temp_r1_2;
    s32 temp_r1_10;
    s32 temp_r1;
    s32 temp_r0_2;
    s32 temp_r0;
    s32 temp_ip;
    s32 temp_fp;
    s32 *var_r2;
    s32 *var_ip;
    s32 sp4;
    s32 sp0;
    var_r3 = 0x1E;
    var_ip = (s32 *)(arg2 + 4);
    M2C_FIELD(&data_DllKawaigari_00062350, s32 *, 0x24) = 0;
    M2C_FIELD(&data_DllKawaigari_00062350, s32 *, 0x3C) = 0;
    M2C_FIELD(&data_DllKawaigari_00062350, s32 *, 0x14) = 0;
    M2C_FIELD(&data_DllKawaigari_00062350, s32 *, 0x2C) = 0;
    M2C_FIELD(&data_DllKawaigari_00062350, s32 *, 0x18) = 0;
    M2C_FIELD(&data_DllKawaigari_00062350, s32 *, 0x30) = 0;
    M2C_FIELD(&data_DllKawaigari_00062350, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_DllKawaigari_00062350, s32 *, 0x34) = 0;
    M2C_FIELD(arg2, s32 *, 0x7C) = 0;
    M2C_FIELD(arg2, s32 *, 0) = 0;
    var_r0 = M2C_FIELD(arg1, s32 *, 4);
    var_r2 = (s32 *)(arg1 + 8);
    var_r4 = M2C_FIELD(arg1, s32 *, 0);
    do {
        temp_r1 = *var_r2;
        var_r2 = (s32 *)((u8 *)(var_r2) + 4);
        temp_r6 = var_r4 + ((0 - var_r0) * 2);
        var_r4 = var_r0;
        var_r3 -= 1;
        *var_ip = temp_r6 + temp_r1;
        var_r0 = temp_r1;
        var_ip = (s32 *)((u8 *)(var_ip) + 4);
    } while (var_r3 != 0);
    var_r7 = M2C_FIELD(arg2, s32 *, 0);
    var_r6 = 0;
    var_r0_2 = 1;
    do {
        temp_r1_2 = ((s32 *)arg2)[var_r0_2];
        if (temp_r1_2 >= var_r7) {
            var_r7 = temp_r1_2;
        }
        if (temp_r1_2 >= 0) {
            var_sl = M2C_FIELD((arg2 + (var_r0_2 * 4)), s32 *, 4);
            if (var_sl < 0) {
                var_r4_2 = var_r0_2 + 2;
                temp_r2 = temp_r1_2 - var_sl;
                while (var_r4_2 < 0x20) {
                    temp_r1_3 = ((s32 *)arg0)[var_r4_2];
                    if (temp_r1_3 >= var_sl) {
                        break;
                    }
                    var_r4_2 += 1;
                    var_sl = temp_r1_3;
                }
                temp_sb = (s32 *)((u8 *)(&data_DllKawaigari_00061F4C) + (var_r6 * 0x18));
                if (var_sl < 0) {
                    var_sl = -var_sl;
                }
                M2C_FIELD(temp_sb, s32 *, 0x10) = var_r0_2;
                M2C_FIELD(temp_sb, s32 *, 8) = var_r7;
                M2C_FIELD(temp_sb, s32 *, 0) = temp_r2;
                M2C_FIELD(temp_sb, s32 *, 4) = var_sl;
                temp_r0 = M2C_FIELD((arg0 + (var_r0_2 * 4)), s32 *, 0x180);
                s32 var_sl_in = var_sl;
                sp0 = temp_r0;
                M2C_FIELD(temp_sb, s32 *, 0xC) = temp_r0;
                temp_fp = sub_DllKawaigari_000001B0(0x14000000, temp_r2 + 0xA);
                s32 temp_fp_in = temp_fp;
                temp_r7 = temp_fp_in + sub_DllKawaigari_000001B0(0x28000000, var_r7 + 0xA);
                temp_r7_2 = temp_r7 + sub_DllKawaigari_000001B0(0x28000000, var_sl_in + 0xA);
                M2C_FIELD(temp_sb, s32 *, 0x14) = (s32) (sub_DllKawaigari_000001B0(0x64000000, sp0 + 0xA) + temp_r7_2);
                var_r7 = ((s32 *)arg2)[var_r4_2];
                var_r6 += 1;
                var_r0_2 = var_r4_2 - 1;
            }
        }
        var_r0_2 += 1;
    } while (var_r0_2 < 0x1F);
    sp0 = 0;
    var_r7_2 = M2C_FIELD(arg2, s32 *, 0x7C);
    u8 * arg0_in = arg2;
    var_r0_3 = 0x1E;
    do {
        temp_r1_4 = ((s32 *)arg2)[var_r0_3];
        if (temp_r1_4 >= var_r7_2) {
            var_r7_2 = temp_r1_4;
        }
        if (temp_r1_4 >= 0) {
            var_fp = M2C_FIELD((arg2 + (var_r0_3 * 4)), s32 *, -4);
            if (var_fp < 0) {
                var_r4_3 = var_r0_3 - 2;
                temp_r2_2 = temp_r1_4 - var_fp;
                while (var_r4_3 > -1) {
                    temp_r1_5 = ((s32 *)arg2)[var_r4_3];
                    if (var_fp <= temp_r1_5) {
                        break;
                    }
                    var_r4_3 -= 1;
                    var_fp = temp_r1_5;
                }
                if (var_fp < 0) {
                    var_fp = 0 - var_fp;
                }
                s32 var_fp_in = var_fp;
                temp_sb_2 = (s32 *)((u8 *)(&data_DllKawaigari_0006212C) + (sp0 * 0x18));
                M2C_FIELD(temp_sb_2, s32 *, 0x10) = var_r0_3;
                M2C_FIELD(temp_sb_2, s32 *, 8) = var_r7_2;
                M2C_FIELD(temp_sb_2, s32 *, 0) = temp_r2_2;
                M2C_FIELD(temp_sb_2, s32 *, 4) = var_fp_in;
                temp_r0_2 = M2C_FIELD((arg0_in + (var_r0_3 * 4)), s32 *, 0x180);
                sp4 = temp_r0_2;
                M2C_FIELD(temp_sb_2, s32 *, 0xC) = temp_r0_2;
                temp_sl = sub_DllKawaigari_000001B0(0x14000000, temp_r2_2 + 0xA);
                temp_r7_3 = temp_sl + sub_DllKawaigari_000001B0(0x28000000, var_r7_2 + 0xA);
                temp_r7_4 = temp_r7_3 + sub_DllKawaigari_000001B0(0x28000000, var_fp_in + 0xA);
                temp_r1_6 = temp_r7_4 + sub_DllKawaigari_000001B0(0x64000000, sp4 + 0xA);
                sp0 += 1;
                M2C_FIELD(temp_sb_2, s32 *, 0x14) = temp_r1_6;
                var_r7_2 = ((s32 *)arg2)[var_r4_3];
                var_r0_3 = var_r4_3 + 1;
            }
        }
        var_r0_3 -= 1;
    } while (var_r0_3 > 0);
    var_r2_2 = 0x7F000000;
    var_fp_2 = 0;
    s32 sp0_in = sp0;
    if (!(sp0_in > 0)) {
        return -1;
    } else {
        do {
            temp_r1_7 = (u8 *)(((u8 *)&data_DllKawaigari_00061F80 + 0x1AC) + (var_fp_2 * 0x18));
            var_r4_4 = 0;
            temp_sb_3 = M2C_FIELD(((u8 *) (temp_r1_7 + 8)), s32 *, 8);
            M2C_FIELD(&data_DllKawaigari_00061F80, s32 *, 0x3B4) = (s32) M2C_FIELD((temp_r1_7 + 0x8), s32 *, 0xC);
            temp_r0_3 = (s32 *)((u8 *)(&data_DllKawaigari_00061F80) + 0x3A8);
            s32 first1 = (s32) M2C_FIELD(temp_r1_7, s32 *, 0);
            s32 first2 = (s32) M2C_FIELD(temp_r1_7, s32 *, 4);
            s32 first3 = (s32) M2C_FIELD((temp_r1_7 + 0x8), s32 *, 0x0);
            s32 first4 = (s32) M2C_FIELD(((u8 *) (temp_r1_7 + 8)), s32 *, 4);
            M2C_FIELD(&data_DllKawaigari_00061F80, s32 *, 0x3A0) = first1;
            M2C_FIELD(((s32 *)((u8 *)(&data_DllKawaigari_00061F80) + 0x3A0)), s32 *, 4) = first2;
            M2C_FIELD(&data_DllKawaigari_00061F80, s32 *, 0x3A8) = first3;
            M2C_FIELD(temp_r0_3, s32 *, 4) = first4;
            M2C_FIELD(temp_r0_3, s32 *, 8) = temp_sb_3;
            if (var_r6 > 0) {
                temp_r5_2 = M2C_FIELD(&data_DllKawaigari_0006230C, s32 *, 0x24);
                temp_sl_2 = M2C_FIELD(&data_DllKawaigari_0006230C, s32 *, 0x28);
                do {
                    temp_r0_4 = (u8 *)((s32 *)((u8 *)(&data_DllKawaigari_00061F4C) + (var_r4_4 * 0x18)));
                    temp_r7_5 = (s32 *)((u8 *)(&data_DllKawaigari_00061F80) + 0x3B8);
                    temp_r1_8 = M2C_FIELD(temp_r0_4, s32 *, 0x10);
                    temp_r3 = M2C_FIELD((temp_r0_4 + 0x10), s32 *, 4);
                    temp_r3_c = temp_r3;
                    s32 temp_r5_2_in = temp_r5_2;
                    temp_r0_5 = (s32 *)((u8 *)(&data_DllKawaigari_00061F80) + 0x38C);
                    f32 first1 = (f32) M2C_FIELD(temp_r0_4, f32 *, 0);
                    Vec3 first2;
                    first2.x = M2C_FIELD(temp_r0_4, f32 *, 0x4);
                    M2C_FIELD(&data_DllKawaigari_00061F80, f32 *, 0x3B8) = first1;
                    M2C_FIELD(temp_r7_5, Vec3 *, 0x4) = first2;
                    M2C_FIELD(&data_DllKawaigari_00061F80, s32 *, 0x3C8) = temp_r1_8;
                    M2C_FIELD(((s32 *)((u8 *)(&data_DllKawaigari_00061F80) + 0x3C8)), s32 *, 4) = temp_r3_c;
                    if (temp_r5_2_in < temp_r1_8) {
                        temp_r7_6 = temp_r1_8 - temp_r5_2_in;
                        temp_ip = M2C_FIELD(arg0_in, s32 *, 0x510);
                        temp_r1_9 = temp_r1_8 + temp_sb_3;
                        M2C_FIELD(temp_r0_5, s32 *, 4) = temp_r7_6;
                        var_r7_3 = temp_r7_6 - 8;
                        temp_r1_10 = (s32) (temp_r1_9 + (temp_r1_9 >> 0x1F)) >> 1;
                        M2C_FIELD(temp_r0_5, s32 *, 8) = temp_r1_10;
                        if (var_r7_3 < 0) {
                            var_r7_3 = 0 - var_r7_3;
                        }
                        var_r1 = temp_ip - temp_r1_10;
                        if (var_r1 < 0) {
                            var_r1 = 0 - var_r1;
                        }
                        temp_r7_7 = temp_r3_c + temp_sl_2 + ((var_r1 + var_r7_3) << 0x17);
                        M2C_FIELD(&data_DllKawaigari_00061F80, s32 *, 0x38C) = temp_ip;
                        M2C_FIELD(temp_r0_5, s32 *, 0x10) = temp_r7_7;
                        if (temp_r7_7 < var_r2_2) {
                            sub_DllKawaigari_000001B8((s32 *)((u8 *)(&data_DllKawaigari_0006230C) + 0x44), &data_DllKawaigari_0006230C, 0x44);
                            var_r2_2 = temp_r7_7;
                        }
                    }
                    var_r4_4 += 1;
                } while (var_r4_4 < var_r6);
            }
            var_fp_2 += 1;
        } while (sp0_in > var_fp_2);
        if (var_r2_2 >= 0x7F000000) {
            /* Duplicate return node #39. Try simplifying control flow for better match */
            return -1;
        }
        sub_DllKawaigari_000001B8(arg0_in + 0x400 + 0x164, &data_DllKawaigari_00062350, 0x44);
        {
            s32 *rt_3 = &M2C_FIELD(arg0_in, s32 *, 0x534);
            rt_3[0] = (s32) M2C_FIELD(&data_DllKawaigari_00062350, s32 *, 0x24);
            rt_3[1] = (s32) M2C_FIELD(&data_DllKawaigari_00062350, s32 *, 0x3C);
            rt_3[2] = (s32) M2C_FIELD(&data_DllKawaigari_00062350, s32 *, 0x14);
            rt_3[3] = (s32) M2C_FIELD(&data_DllKawaigari_00062350, s32 *, 0x2C);
            rt_3[4] = (s32) M2C_FIELD(&data_DllKawaigari_00062350, s32 *, 0x18);
            rt_3[5] = (s32) M2C_FIELD(&data_DllKawaigari_00062350, s32 *, 0x30);
            rt_3[6] = (s32) M2C_FIELD(&data_DllKawaigari_00062350, s32 *, 0x1C);
            rt_3[7] = (s32) M2C_FIELD(&data_DllKawaigari_00062350, s32 *, 0x34);
        }
        return 0;
    }
}
