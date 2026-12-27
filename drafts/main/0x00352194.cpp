//! 0x00352194 sub_main_00352194
#include "types.h"
#include "Vec3.h"
#include "InlineCopy.h"
#include "proto/sub_main_0013FA78.h"
#include "proto/sub_main_001390E4.h"
#include "Unk_main_vtable_005DD42C.h"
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

extern "C" u8 **sub_main_0011CA2C(s32, s32, int, int);
extern "C" s32 sub_main_0012AAA0(s32, s32, int);
extern "C" s32 sub_main_0034DA50(s32 *, u8 *, int);
extern "C" s32 **_Z12sub_001235A8jPv(u32, void *);
extern "C" s32 **sub_main_00356514(s32 **, s32 *, int, int, s32 *, s32, s32);

extern s32 data_0057B460;
extern s32 data_005DD42C;

static __forceinline void Step1(u8 *arg0, s32 arg1, s8 arg2, s32 arg3) {
    s32 frame[3];
    // sp+0: outgoing stack args of sub_001390E4, then a zero float vector
    s32 sp8;
    M2C_UNK32 spC[8];
    // sp+0xc .. sp+0x2b
    s32 sp30[18];
    // sp+0x30 .. sp+0x77
    s8 sp78;
    s32 sp7C;
    s8 sp80;
    s8 sp81;
    s32 sp84[3];
    s32 sp2C;
    s32 **var_r0;
    u8 **var_r5;
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r7;
    s32 result_r7;
    temp_r5 = M2C_FIELD(arg0, s32 *, 4);
    sp8 = M2C_FIELD(arg0, s32 *, 0x10);
    temp_r7 = M2C_FIELD(arg0, s32 *, 8);
    temp_r0 = (s32)sub_main_0013FA78(0x78, (void *)temp_r5, 1);
    var_r5 = (temp_r0 == 0) ? 0 : sub_main_0011CA2C(temp_r0, temp_r5, 0x5E, 1);
    frame[0] = 1;
    frame[1] = 0;
    s8 arg2_in = arg2;
    result_r7 = sub_main_001390E4(sp8, temp_r7, var_r5, 0, 1, 0);
    s32 result_r7_s = result_r7;
    if (var_r5 != 0) {
        M2C_FIELD(*var_r5, s32 (**)(u8 **), 4)(var_r5);
    }
    sub_main_0012AAA0(sp8, result_r7, 0x10000);
    M2C_FIELD(arg0, s32 *, 0x5C) = result_r7_s;
    M2C_FIELD(arg0, s8 *, 0x19) = 1;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s8, s32), 0x20)(arg0, arg2_in, arg3);
    M2C_FIELD(spC, Vec3 *, 0) = Vec3Init(0.0f, 0.0f, 0.0f);
    M2C_FIELD(spC, Vec3 *, 0xC) = Vec3Init(1.0f, 1.0f, 0.0f);
    *(s64 *)((u8 *)(spC) + 0x18) = 0;
    sp2C = 0;
    frame[0] = 0;
    frame[1] = 0;
    frame[2] = 0;
    {
        s32 arg4_2 = 0xC;
        sp30[0] = M2C_FIELD(arg0, s32 *, arg4_2);
    }
    sp30[1] = M2C_FIELD(arg0, s32 *, 0x10);
    s32 ahead = M2C_FIELD(arg0, s32 *, 0xC);
    CopyBlockTo<M2C_UNK32, 8>((M2C_UNK32 *)&sp30[2], (const M2C_UNK32 *)&spC[0]);
    sp30[10] = sp2C;
    sp30[14] = ahead;
    sp30[15] = arg1;
    sp30[16] = M2C_FIELD(arg0, s32 *, 0x2C);
    sp30[17] = 0x10;
    CopyBlockTo<s32, 3>(&sp30[11], (const s32 *)&frame[0]);
    sp81 = 1;
    sp78 = 1;
    sp7C = -1;
    sp80 = 1;
    u8 * arg0_in = arg0;
    s32 kept = 0;
    sub_main_0034DA50(&sp84[0], (u8 *)arg0_in + 0x20, kept);
    CopyBlockTo<s32, 3>(&sp30[11], (const s32 *)&sp84[0]);
    sp80 = arg2_in;
    var_r0 = _Z12sub_001235A8jPv(0x80, (void *)M2C_FIELD(arg0_in, s32 *, 4));
    if (var_r0 != 0) {
        sp8 = 0x88;
        s32 *sp30_at = sp30;
        var_r0 = sub_main_00356514(var_r0, sp30_at, 0x5E, 7, &data_0057B460, 1, 0x88);
        *var_r0 = &data_005DD42C;
    }
    M2C_FIELD(arg0_in, s32 ***, 0x6C) = var_r0;
}
extern "C" void sub_main_00352194(u8 *arg0, s32 arg1, s8 arg2, s32 arg3) {
    Step1(arg0, arg1, arg2, arg3);
}
