//@flags: fpreg
//! DllWazaOboe:0x00002FF0 sub_DllWazaOboe_00002FF0
#include "types.h"
#include "DllWazaOboe/Unk_DllWazaOboe_this_00002FF0.h"
#include "Unk_Rec60_DllWazaOboe_000001E8.h"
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


extern "C" s32 sub_DllWazaOboe_00000180(...);
extern "C" s32 sub_DllWazaOboe_00000188(...);
extern "C" s32 sub_DllWazaOboe_00000190(...);
extern "C" s32 sub_DllWazaOboe_00000198(...);
extern "C" s32 sub_DllWazaOboe_000001A0(...);
extern "C" s32 sub_DllWazaOboe_000001A8(...);
extern "C" s32 sub_DllWazaOboe_000001B0(...);
extern "C" s32 sub_DllWazaOboe_000001B8(...);
extern "C" s32 sub_DllWazaOboe_000001C0(...);
extern "C" s32 sub_DllWazaOboe_000001C8(...);
extern "C" s32 sub_DllWazaOboe_000001D0(...);
extern "C" s32 sub_DllWazaOboe_000001D8(...);
extern "C" u32 sub_DllWazaOboe_000001E0(...);
extern "C" s32 sub_DllWazaOboe_000001E8(...);
extern "C" s32 sub_DllWazaOboe_000001F0(...);
extern "C" s32 sub_DllWazaOboe_000001F8(...);
extern "C" s32 sub_DllWazaOboe_00000200(...);
extern "C" s32 sub_DllWazaOboe_00000208(...);
extern "C" s32 sub_DllWazaOboe_00000210(...);
extern "C" s32 sub_DllWazaOboe_00000218(...);
extern "C" s32 sub_DllWazaOboe_00000220(...);
extern "C" s32 sub_DllWazaOboe_00000228(...);
extern "C" u16 sub_DllWazaOboe_000002B8(...);
extern "C" s32 sub_DllWazaOboe_00000370(...);
extern "C" s32 sub_DllWazaOboe_00000380(...);
extern "C" s32 sub_DllWazaOboe_00000388(...);
extern "C" s32 sub_DllWazaOboe_00000390(...);
extern "C" s32 sub_DllWazaOboe_000006A0(...);
extern "C" s32 sub_DllWazaOboe_00004700(...);





























extern s32 data_DllWazaOboe_00007009;
extern s32 data_DllWazaOboe_000071B4;
extern s32 data_DllWazaOboe_000072A4;
extern s32 data_DllWazaOboe_00009FC4;

static inline void Part_sub_DllWazaOboe_00002FF0(Unk_DllWazaOboe_this_00002FF0 *arg0_l, u8 *arg0_s, s32 temp_r0, s32 temp_r5, s32 r_) {
    s32 rec_0[10];
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r0_4_c;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r5;
    s32 var_r5_4;
    u16 var_r0;
    u16 var_r5_3;
    u32 temp_r0_3;
    u32 var_r5_2;
    u8 temp_sl;
    u8 temp_sl_c;
    u32 var_r2;
    u32 loop_i;
    u8 var_r6;
    sub_DllWazaOboe_00000188(temp_r5, r_);
    sub_DllWazaOboe_00000190(((u8 *)arg0_l) + 0x1C, (*(s32 *)&arg0_l->m_24), 0xB3, temp_r0);
    temp_r0_2 = sub_DllWazaOboe_00000198(M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14));
    temp_r6 = M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 4);
    var_r5 = 0x40;
    var_r3 = 1;
    if (temp_r0_2 == 0) {
        var_r5 = 0x3E;
    } else if (temp_r0_2 != 1) {
        var_r3 = 0;
    } else {
        var_r5 = 0x3F;
    }
    sub_DllWazaOboe_000001A0(((u8 *)arg0_l) + 0x1C, (*(s32 *)&arg0_l->m_24), 0x110, var_r3);
    rec_0[0] = var_r5;
    sub_DllWazaOboe_000001A8(((u8 *)arg0_l) + 0x1C, (*(s32 *)&arg0_l->m_24), 0x110, temp_r6);
    temp_r5_2 = sub_DllWazaOboe_000001B0(M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14));
    temp_r6_2 = M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 4);
    temp_r7 = M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x10);
    rec_0[0] = 0x4D;
    sub_DllWazaOboe_000001A8(((u8 *)arg0_l) + 0x1C, (*(s32 *)&arg0_l->m_24), 0xB5, temp_r6_2);
    rec_0[4] = 0;
    rec_0[3] = 3;
    rec_0[5] = 0;
    rec_0[6] = 1;
    rec_0[1] = 0x46;
    rec_0[0] = 0xB7;
    rec_0[2] = temp_r5_2;
    sub_DllWazaOboe_000001B8(((u8 *)arg0_l) + 0x1C, (*(s32 *)&arg0_l->m_24), temp_r6_2, temp_r7);
    temp_r6_3 = M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14);
    temp_r5_3 = sub_DllWazaOboe_000001C0(temp_r6_3);
    if (sub_DllWazaOboe_000001C8(temp_r6_3) != 0) {
        var_r2 = 6;
    } else if ((u32) (temp_r5_3 - 1) < 5U) {
        var_r2 = *((u8 *)&data_DllWazaOboe_00007009 + temp_r5_3);
    } else if (sub_DllWazaOboe_00000210(temp_r6_3) != 0) {
        var_r2 = 7;
    } else {
        var_r2 = 0;
    }
    rec_0[0] = 1;
    sub_DllWazaOboe_000001D0(arg0_s + 0x1C, M2C_FIELD(arg0_s, s32 *, 0x24), var_r2, 1);
    sub_DllWazaOboe_000001D8(M2C_FIELD(arg0_s, s32 *, 0x24));
    temp_r6_4 = M2C_FIELD(arg0_s, s32 *, 4);
    temp_r7_2 = sub_DllWazaOboe_00000180(arg0_s + 0x1C, 0);
    temp_r0_3 = sub_DllWazaOboe_000001E0(M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14));
    var_r5_2 = temp_r0_3;
    if (temp_r0_3 >= 0x308U) {
        var_r5_2 = 0;
    }
    sub_DllWazaOboe_000001E8(rec_0, var_r5_2, temp_r6_4);
    sub_DllWazaOboe_000001F0(rec_0, temp_r7_2, temp_r6_4);
    sub_DllWazaOboe_00000190(arg0_s + 0x1C, M2C_FIELD(arg0_s, s32 *, 0x24), 0xB1, temp_r7_2);
    var_r3_2 = var_r5_2 != 0 ? 1 : 0;
    sub_DllWazaOboe_000001A0(arg0_s + 0x1C, M2C_FIELD(arg0_s, s32 *, 0x24), 0x122, var_r3_2);
    sub_DllWazaOboe_000001F8(rec_0);
    sub_DllWazaOboe_00000200((u8) M2C_FIELD(arg0_s, s32 *, 0x88), M2C_FIELD(arg0_s, s32 *, 0x24), &data_DllWazaOboe_000072A4);
    sub_DllWazaOboe_000001A0(arg0_s + 0x1C, M2C_FIELD(arg0_s, s32 *, 0x24), 0x10E, sub_DllWazaOboe_00000208(M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14)));
    temp_r5_4 = M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14);
    if (sub_DllWazaOboe_00000210(temp_r5_4) == 0) {
        if (sub_DllWazaOboe_00000218(temp_r5_4) != 0) {
            var_r3_3 = 1;
        } else {
            var_r3_3 = 0;
        }
    } else {
        var_r3_3 = 0;
    }
    sub_DllWazaOboe_000001A0(arg0_s + 0x1C, M2C_FIELD(arg0_s, s32 *, 0x24), 0x10C, var_r3_3);
    sub_DllWazaOboe_000001A0(arg0_s + 0x1C, M2C_FIELD(arg0_s, s32 *, 0x24), 0x14E, sub_DllWazaOboe_00000220(M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14)));
    for (loop_i = 0; loop_i < M2C_FIELD(arg0_s, u32 *, 0x80); loop_i++) {
        var_r6 = (u8) loop_i;
        if (var_r6 == 4) {
            var_r5_3 = M2C_FIELD(&data_DllWazaOboe_00009FC4, u16 *, 0);
        } else {
            var_r5_3 = sub_DllWazaOboe_000002B8(M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14), *((u8 *)&data_DllWazaOboe_000071B4 + (var_r6 * 0x30)));
        }
        if (!(var_r5_3 != 0)) {
            sub_DllWazaOboe_00000228(arg0_s + 0x1C, M2C_FIELD(arg0_s, s32 *, 0x24), M2C_FIELD(((u8 *)&data_DllWazaOboe_000071B4 + (var_r6 * 0x30)), s32 *, 8));
        } else {
            temp_r0_4 = sub_DllWazaOboe_00000180(arg0_s + 0x1C, 0);
            temp_r0_4_c = temp_r0_4;
            sub_DllWazaOboe_00000370(var_r5_3, temp_r0_4_c);
            sub_DllWazaOboe_00000190(arg0_s + 0x1C, M2C_FIELD(arg0_s, s32 *, 0x24), M2C_FIELD(((u8 *)&data_DllWazaOboe_000071B4 + (var_r6 * 0x30)), s32 *, 8), temp_r0_4_c);
        }
        if (var_r6 == 4) {
            var_r0 = M2C_FIELD(&data_DllWazaOboe_00009FC4, u16 *, 0);
        } else {
            var_r0 = sub_DllWazaOboe_000002B8(M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14), *((u8 *)&data_DllWazaOboe_000071B4 + (var_r6 * 0x30)));
        }
        if (!(var_r0 != 0)) {
            sub_DllWazaOboe_00000228(arg0_s + 0x1C, M2C_FIELD(arg0_s, s32 *, 0x24), M2C_FIELD(((u8 *)&data_DllWazaOboe_000071B4 + (var_r6 * 0x30)), s32 *, 0x1C));
        } else {
            rec_0[1] = sub_DllWazaOboe_000006A0(var_r0);
            {
                u8 * val = (u8 *)&data_DllWazaOboe_000071B4;
                temp_sl = M2C_FIELD((val + (var_r6 * 0x30)), u8 *, 0x24);
            }
            temp_sl_c = temp_sl;
            rec_0[0] = 1;
            sub_DllWazaOboe_000001D0(arg0_s + 0x1C, M2C_FIELD(arg0_s, s32 *, 0x24), temp_sl_c, 1);
            sub_DllWazaOboe_00000380(arg0_s + 0x1C, M2C_FIELD(arg0_s, s32 *, 0x24), temp_sl_c, 0);
            sub_DllWazaOboe_00000388(arg0_s + 0x1C, M2C_FIELD(arg0_s, s32 *, 0x24), temp_sl_c, rec_0[1]);
        }
        sub_DllWazaOboe_00004700(arg0_s, var_r6);
        if (sub_DllWazaOboe_000002B8(M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14), *((u8 *)&data_DllWazaOboe_000071B4 + (var_r6 * 0x30))) == 0) {
            sub_DllWazaOboe_00000390(M2C_FIELD(arg0_s, s32 *, 0x4C), var_r6, 1);
        }
    }
    var_r5_4 = (s32) M2C_FIELD(arg0_s, u32 *, 0x80);
    if ((s32) M2C_FIELD(arg0_s, u32 *, 0x80) < 5) {
        do {
            sub_DllWazaOboe_00000228(arg0_s + 0x1C, M2C_FIELD(arg0_s, s32 *, 0x24), M2C_FIELD(((u8 *)&data_DllWazaOboe_000071B4 + (var_r5_4 * 0x30)), s32 *, 4));
            var_r5_4 += 1;
        } while (var_r5_4 < 5);
    }
    temp_r5_5 = M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 4);
    rec_0[0] = 0x24;
    sub_DllWazaOboe_000001A8(arg0_s + 0x1C, M2C_FIELD(arg0_s, s32 *, 0x28), 0x164, temp_r5_5);
    rec_0[0] = 0x25;
    sub_DllWazaOboe_000001A8(arg0_s + 0x1C, M2C_FIELD(arg0_s, s32 *, 0x28), 0x16D, temp_r5_5);
}
//! DllWazaOboe:0x00002FF0 sub_DllWazaOboe_00002FF0
extern "C" void sub_DllWazaOboe_00002FF0(Unk_DllWazaOboe_this_00002FF0 *arg0) {
    Unk_DllWazaOboe_this_00002FF0 * arg0_l = arg0;
    u8 *arg0_s = ((u8 *)arg0_l);
    s32 rec_0[10];
    s32 temp_r0;
    s32 temp_r5;
    { s32 rc = M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14); temp_r5 = rc; }
    s32 r_ = sub_DllWazaOboe_00000180(((u8 *)arg0_l) + 0x1C, 0);
    temp_r0 = r_;
    Part_sub_DllWazaOboe_00002FF0(arg0_l, arg0_s, temp_r0, temp_r5, r_);
}
