//@flags: fpreg
//! DllWazaOboe:0x00001704 sub_DllWazaOboe_00001704
#include "types.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 sub_DllWazaOboe_00000238(void);
extern "C" s32 sub_DllWazaOboe_00000240(void);
extern "C" s32 sub_DllWazaOboe_00000288(s32, int);
extern "C" s32 sub_DllWazaOboe_00000290(s32, s32, s32);
extern "C" s32 sub_DllWazaOboe_00000398(void);
extern "C" u8 *sub_DllWazaOboe_000003B8(u8 *);
extern "C" s32 sub_DllWazaOboe_000003C0(u8 *);
extern "C" s32 sub_DllWazaOboe_000003C8(s32);
extern "C" s32 sub_DllWazaOboe_000003D0(s32);
extern "C" s32 sub_DllWazaOboe_000003D8(u8 *, int);
extern "C" s32 sub_DllWazaOboe_000003E0(s32, u8, s32, s32, f32, f32);
extern "C" s32 sub_DllWazaOboe_000003E8(u8 *, int, s32, s32, int);
extern "C" s32 sub_DllWazaOboe_000003F0(u32 size, void* heap);
extern "C" s32 sub_DllWazaOboe_000003F8(s32, s32 *, s32, int, u16, M2C_UNK32);
extern "C" s32 sub_DllWazaOboe_00000400(s32, int, s32, int, int);
extern "C" s32 sub_DllWazaOboe_00000408(s32, s32);
extern "C" s32 sub_DllWazaOboe_00000410(s32, int, int, int);
extern "C" s32 sub_DllWazaOboe_00000418(...);
extern "C" s32 sub_DllWazaOboe_00000420(...);
extern "C" s32 sub_DllWazaOboe_00000428(...);
extern "C" s32 sub_DllWazaOboe_00000430(s32, int);
extern "C" s32 sub_DllWazaOboe_00000900(u8 *);
extern "C" s32 sub_DllWazaOboe_0000128C(u8 *);
extern "C" s32 sub_DllWazaOboe_0000141C(u8 *);
extern "C" s32 sub_DllWazaOboe_00003A98(s32, u8 *, s32, s32, s32, s32, s32, s32);

























extern s32 data_DllWazaOboe_0000734C;
extern s32 data_DllWazaOboe_000073BC;
extern s32 data_DllWazaOboe_0000741C;
extern s32 data_DllWazaOboe_00007454;
extern s32 data_DllWazaOboe_0000797C;
extern s32 data_DllWazaOboe_000079F0;
extern s32 data_DllWazaOboe_00009FC4;
extern s32 data_DllWazaOboe_00009FE8;
extern s32 data_DllWazaOboe_0000A0E4;

extern "C" u8 *sub_DllWazaOboe_00001704(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5, f32 arg6, s32 arg7) {
    f32 h7 = 1.0f;
    u8 * h4 = arg0;
    M2C_UNK32 sp4[3];
    s32 *temp_r5;
    M2C_UNK32 temp_r5_3;
    M2C_UNK32 temp_r5_5;
    M2C_UNK32 temp_r8;
    M2C_UNK32 temp_r8_2;
    M2C_UNK32 temp_s16;
    s32 temp_r5_2;
    M2C_UNK32 temp_s18_2;
    f32 temp_s17;
    f32 temp_s18;
    s32 temp_fp;
    s32 temp_r0_3;
    s32 temp_r5_4;
    s32 temp_sb;
    s32 temp_sb_2;
    s32 temp_sl;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    u32 var_r5;
    u32 var_r5_2;
    u8 var_r0;
    u8 *temp_r0;
    u8 *temp_r0_2;
    s32 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r1;
    u8 *temp_r4;
    temp_s16 = M2C_FIELD(&arg2, M2C_UNK32 *, 0);
    temp_s17 = M2C_FIELD(&arg7, f32 *, 4);
    temp_s18 = M2C_FIELD(&arg7, f32 *, 8);
    M2C_FIELD(arg0, s32 **, 0) = &data_DllWazaOboe_000079F0;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, f32 *, 8) = arg4;
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    M2C_FIELD(arg0, f32 *, 0x10) = arg5;
    M2C_FIELD((arg0 + 0x10), f32 *, 4) = arg6;
    M2C_FIELD(arg0, s8 *, 0x18) = 0;
    temp_r0 = sub_DllWazaOboe_000003B8(h4 + 0x1C);
    M2C_FIELD(temp_r0, s32 *, 8) = 0;
    temp_r0_2 = temp_r0 - 0x1C;
    M2C_FIELD(temp_r0_2, s32 **, 0) = &data_DllWazaOboe_0000797C;
    M2C_FIELD(temp_r0_2, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x48) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x4C) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x50) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x54) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x55) = 2;
    M2C_FIELD(temp_r0_2, s8 *, 0x56) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x57) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x58) = 0;
    temp_r4 = (u8 *) (sub_DllWazaOboe_000003C0(temp_r0_2 + 0x60) - 0x60);
    M2C_FIELD(temp_r4, s32 *, 0x84) = sub_DllWazaOboe_000003C8(M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14));
    M2C_FIELD(temp_r4, s8 *, 0x8D) = 0;
    M2C_FIELD(temp_r4, f32 *, 0x90) = temp_s18;
    M2C_FIELD(temp_r4, s8 *, 0x94) = 0;
    u8 * h0 = temp_r4;
    if (arg1 == 0) {
        M2C_FIELD(temp_r4, s32 *, 0x7C) = 5;
        M2C_FIELD(temp_r4, s8 *, 0x8C) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x80) = 5;
        M2C_FIELD(temp_r4, s32 **, 0x88) = &data_DllWazaOboe_0000741C;
    } else {
        temp_r5 = (s32 *)((u8 *)(&data_DllWazaOboe_00009FC4) + 0xDC);
        M2C_FIELD(h0, s32 *, 0x7C) = 4;
        M2C_FIELD(temp_r4, s32 **, 0x88) = temp_r5;
        M2C_FIELD(temp_r4, s8 *, 0x8C) = 1;
        temp_r0_3 = sub_DllWazaOboe_000003D0(M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14));
        M2C_FIELD(temp_r4, s32 *, 0x80) = temp_r0_3;
        temp_r0_4 = (s32 *) ((u8 *) temp_r5 + (temp_r0_3 * 8));
        M2C_FIELD(temp_r5, s8 *, 4) = (s8) M2C_FIELD(temp_r0_4, s32 *, -8);
        M2C_FIELD(temp_r0_4, s8 *, -3) = (s8) M2C_FIELD(temp_r5, s32 *, 0);
    }
    var_r0 = 0;
    do {
        temp_r1 = temp_r4 + (var_r0 * 4);
        var_r0 += 1;
        M2C_FIELD(temp_r1, s32 *, 0x48) = 0;
    } while ((u32) var_r0 < 2U);
    sub_DllWazaOboe_000003D8(temp_r4 + 0x1C, M2C_FIELD(temp_r4, M2C_UNK32 *, 4));
    sub_DllWazaOboe_0000128C(temp_r4);
    var_r5 = 0;
    do {
        s32 h5 = 0x68;
        temp_r0_5 = (u8 *)(&data_DllWazaOboe_0000734C) + (var_r5 * 0x10);
        sp4[0] = M2C_FIELD((temp_r0_5 + 8), M2C_UNK32 *, 4);
        u8 *part_2 = temp_r0_5 + 0x1;
        u8 * h6 = temp_r0_5;
        sub_DllWazaOboe_000003E0(M2C_FIELD(temp_r4, s32 *, 0x24), M2C_FIELD(h6, u8 *, 0), M2C_FIELD((((s32 *)((u8 *)(&data_DllWazaOboe_0000734C) - h5)) + (M2C_FIELD(part_2, u8 *, 0x0) * 4)), s32 *, 0), M2C_FIELD(part_2, s32 *, 0x3), M2C_FIELD(part_2, f32 *, 0x7), M2C_FIELD(part_2, f32 *, 0xB));
        var_r5 += 1;
    } while (var_r5 < 7U);
    var_r5_2 = 0;
    do {
        temp_r0_6 = (u8 *)(&data_DllWazaOboe_000073BC) + (var_r5_2 * 0x10);
        sp4[0] = M2C_FIELD((temp_r0_6 + 8), M2C_UNK32 *, 4);
        u8 *part = temp_r0_6 + 0x1;
        sub_DllWazaOboe_000003E0(M2C_FIELD(temp_r4, s32 *, 0x28), M2C_FIELD(temp_r0_6, u8 *, 0), M2C_FIELD((((s32 *)((u8 *)(&data_DllWazaOboe_000073BC) - 0x88)) + (M2C_FIELD(part, u8 *, 0x0) * 4)), s32 *, 0), M2C_FIELD(part, s32 *, 0x3), M2C_FIELD(part, f32 *, 0x7), M2C_FIELD(part, f32 *, 0xB));
        var_r5_2 += 1;
    } while (var_r5_2 < 6U);
    temp_fp = M2C_FIELD(temp_r4, s32 *, 0xC);
    sp4[0] = M2C_FIELD(temp_r4, M2C_UNK32 *, 4);
    temp_s18_2 = M2C_FIELD(temp_r4, M2C_UNK32 *, 0x10);
    sub_DllWazaOboe_00000238();
    void * h2 = (void *)(sp4[0]);
    temp_r5_2 = sub_DllWazaOboe_00000398();
    temp_sb = M2C_FIELD(temp_r4, s32 *, 0x14);
    sub_DllWazaOboe_000003E8(temp_r4 + 0x60, sp4[0], (M2C_FIELD(temp_r4, s32 *, 4)), temp_fp, temp_s18_2);
    var_r0_2 = sub_DllWazaOboe_000003F0(0x88, h2);
    if (!(var_r0_2 == 0)) {
        sp4[0] = temp_s16;
        M2C_FIELD(sp4, f32 *, 4) = temp_s17;
        M2C_FIELD(sp4, s32 *, 0x8) = 1;
        var_r0_2 = sub_DllWazaOboe_00003A98(var_r0_2, temp_r4 + 0x60, temp_r5_2, temp_sb, M2C_FIELD(temp_r4, s32 *, 0x24), var_r0_2, temp_sb, temp_sb);
    }
    M2C_FIELD(temp_r4, s32 *, 0x5C) = var_r0_2;
    u8 * temp_r4_in = temp_r4;
    temp_r5_3 = M2C_FIELD(temp_r4_in, M2C_UNK32 *, 4);
    var_r0_3 = sub_DllWazaOboe_000003F0(0x38, (void *)(temp_r5_3));
    if (!(var_r0_3 == 0)) {
        s32 val = 0;
        var_r0_3 = sub_DllWazaOboe_000003F8(var_r0_3, M2C_FIELD(temp_r4_in, s32 **, 0x88), M2C_FIELD(temp_r4_in, s32 *, 0x80), temp_r5_3, val, 1);
    }
    {
        s32 *at = &M2C_FIELD(temp_r4_in, s32 *, 0x50);
        *at = var_r0_3;
    }
    temp_r8 = M2C_FIELD(temp_r4_in, M2C_UNK32 *, 4);
    sub_DllWazaOboe_00000238();
    temp_r5_4 = sub_DllWazaOboe_00000240();
    var_r0_4 = sub_DllWazaOboe_000003F0(0x30, (void *)(temp_r8));
    u8 * h1 = temp_r4_in;
    if (!(var_r0_4 == 0)) {
        var_r0_4 = sub_DllWazaOboe_00000400(var_r0_4, temp_r8, temp_r5_4, M2C_FIELD(h1, s32 *, 0x7C), 0x39);
    }
    M2C_FIELD(h1, s32 *, 0x48) = var_r0_4;
    var_r0_5 = sub_DllWazaOboe_000003F0(0x30, (void *)(temp_r8));
    if (!(var_r0_5 == 0)) {
        var_r0_5 = sub_DllWazaOboe_00000400(var_r0_5, temp_r8, temp_r5_4, 1, 0x39);
    }
    M2C_FIELD(h1, s32 *, 0x4C) = var_r0_5;
    sub_DllWazaOboe_0000141C(h1);
    sub_DllWazaOboe_00000900(h1);
    temp_r8_2 = M2C_FIELD(h1, M2C_UNK32 *, 4);
    temp_r5_5 = M2C_FIELD(h1, M2C_UNK32 *, 0x10);
    temp_sb_2 = M2C_FIELD((h1 + 0x10), s32 *, 4);
    var_r0_6 = sub_DllWazaOboe_000003F0(0x18, (void *)(temp_r8_2));
    if (var_r0_6 != 0) {
        var_r0_6 = sub_DllWazaOboe_00000408(var_r0_6, temp_sb_2);
    }
    M2C_FIELD(h1, s32 *, 0x78) = var_r0_6;
    sub_DllWazaOboe_00000410(var_r0_6, temp_r8_2, temp_r5_5, 1);
    if (!(M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x24) & 1)) {
        if (!(sub_DllWazaOboe_00000418(&data_DllWazaOboe_00009FE8) == 0)) {
            M2C_FIELD(&data_DllWazaOboe_0000A0E4, Vec3 *, 0).Set(0.0f, -290.0f, 0.0f);
            M2C_FIELD(&data_DllWazaOboe_0000A0E4, f32 *, 0xC) = h7;
            arg6 = 0.0f;
            M2C_FIELD(&data_DllWazaOboe_0000A0E4, f32 *, 0x10) = h7;
            M2C_FIELD(&data_DllWazaOboe_0000A0E4, Vec3 *, 0x14).Set(arg6, 0.0f, 0.0f);
            sub_DllWazaOboe_00000420(&data_DllWazaOboe_00009FE8);
        }
    }
    sub_DllWazaOboe_00000428(M2C_FIELD(h1, s32 *, 0x78), &data_DllWazaOboe_0000A0E4, 0);
    sub_DllWazaOboe_00000430(M2C_FIELD(h1, s32 *, 0x78), 0);
    sub_DllWazaOboe_00000288(M2C_FIELD(h1, s32 *, 0x50), 0);
    sub_DllWazaOboe_00000290(M2C_FIELD(h1, s32 *, 0x78), M2C_FIELD(h1, s32 *, 0x24), M2C_FIELD(&data_DllWazaOboe_00007454, s32 *, 0x20));
    M2C_FIELD(h1, s8 *, 0x8D) = 0;
    return h1;
}
