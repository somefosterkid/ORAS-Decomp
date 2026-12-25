//@flags: fpreg
//! DllStrInput:0x0000424C sub_DllStrInput_0000424C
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllStrInput_00000180(void);
extern "C" s32 sub_DllStrInput_00000188(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllStrInput_000001B0(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllStrInput_000003D0(void);
extern "C" s32 sub_DllStrInput_00003684(u8 *, s32, int);
extern "C" s32 sub_DllStrInput_00003C8C(u8 *, s32);
extern "C" s32 sub_DllStrInput_00005220(u8 *, s32);
extern "C" s32 sub_DllStrInput_000053BC(u8 *, s32);









extern "C" void sub_DllStrInput_0000424C(u8 *arg0) {
    u8 *arg0_s = arg0;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r8;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_5;
    u8 **temp_r7;
    u8 *temp_r0_4;
    u8 *temp_r0_6;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r6;

    temp_r6 = arg0 + 4;
    temp_r7 = M2C_FIELD(arg0, u8 ***, 0x64);
    temp_r0 = sub_DllStrInput_00000180();
    if (temp_r0 == 0) {
        goto block_12;
    }
    if (temp_r0 == 1) {
        goto block_13;
    }
    if (temp_r0 == 8) {
        goto block_18;
    }
    { u8 ** rc = M2C_FIELD(arg0, u8 ***, 0x64); temp_r0_2 = rc; }
    temp_r4 = arg0 + 4;
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
        goto block_25;
    }
    M2C_FIELD(temp_r4, s32 *, 0x48) = 0;
    if (M2C_FIELD(temp_r4, s32 *, 0x50) != 0) {
        goto block_6;
    }
    M2C_FIELD(temp_r4, s32 *, 0x4C) = 1;
    goto block_7;
block_6:
    M2C_FIELD(temp_r4, s32 *, 0x4C) = 0;
block_7:
    temp_r8 = M2C_FIELD(temp_r6, s32 *, 0x48);
    temp_r4_2 = M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x64), u8 **, 4);
    if (M2C_FIELD(temp_r4_2, s32 *, 0x18) == 0) {
        goto block_9;
    }
    sub_DllStrInput_000003D0();
    _ZdlPv();
    M2C_FIELD(temp_r4_2, s32 *, 0x18) = 0;
block_9:
    temp_r0_3 = M2C_FIELD(temp_r4_2, u8 ***, 0x21C);
    if (temp_r0_3 == 0) {
        goto block_11;
    }
    M2C_FIELD(*temp_r0_3, s32 (**)(...), 4)(temp_r0_3);
    M2C_FIELD(temp_r4_2, u8 ***, 0x21C) = 0;
block_11:
    sub_DllStrInput_00005220(arg0_s, temp_r8);
    sub_DllStrInput_000053BC(*temp_r7, M2C_FIELD(temp_r6, s32 *, 0x48));
    sub_DllStrInput_00003C8C(arg0_s, M2C_FIELD(temp_r6, s32 *, 0x48));
    sub_DllStrInput_00003684(arg0_s, M2C_FIELD(temp_r6, s32 *, 0x48), 0);
    return;
block_12:
    sub_DllStrInput_00000188(0, 0, 0);
block_13:
    temp_r0_4 = arg0_s + 4;
    if (M2C_FIELD(arg0_s, s32 *, 0x4C) == 0) {
        goto block_15;
    }
    M2C_FIELD(temp_r0_4, s32 *, 0x48) = 0;
    goto block_7;
block_15:
    M2C_FIELD(temp_r0_4, s32 *, 0x48) = 1;
    if (M2C_FIELD(temp_r0_4, s32 *, 0x4C) != 3) {
        goto block_17;
    }
    M2C_FIELD(temp_r0_4, s32 *, 0x4C) = 0;
block_17:
    temp_r0_5 = M2C_FIELD(arg0_s, u8 ***, 0x64);
    M2C_FIELD(temp_r0_5, s16 *, 0x12) = 0;
    M2C_FIELD(temp_r0_5, s16 *, 0x14) = 0;
    M2C_FIELD(temp_r0_5, s16 *, 0x16) = 0;
    goto block_7;
block_18:
    temp_r0_6 = arg0_s + 4;
    if (M2C_FIELD(arg0_s, s32 *, 0x4C) == 0) {
        goto block_20;
    }
    M2C_FIELD(temp_r0_6, s32 *, 0x48) = 0;
    goto block_17;
block_20:
    temp_r1 = M2C_FIELD(temp_r0_6, s32 *, 0x4C);
    M2C_FIELD(temp_r0_6, s32 *, 0x48) = 1;
    if (temp_r1 != 0) {
        goto block_22;
    }
    M2C_FIELD(temp_r0_6, s32 *, 0x5C) = 1;
    goto block_17;
block_22:
    M2C_FIELD(temp_r0_6, s32 *, 0x5C) = 0;
    if (temp_r1 != 3) {
        goto block_24;
    }
    M2C_FIELD(temp_r0_6, s32 *, 0x4C) = 2;
block_24:
    goto block_17;
block_25:
    temp_r1_2 = M2C_FIELD(temp_r4, s32 *, 0x4C);
    M2C_FIELD(temp_r4, s32 *, 0x48) = 1;
    if (temp_r1_2 == 1) {
        goto block_28;
    }
    if (temp_r1_2 == 0) {
        goto block_29;
    }
    goto block_30;
block_28:
    M2C_FIELD(temp_r4, s32 *, 0x50) = 0;
      { s32 flag = 0; sub_DllStrInput_000001B0(M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), void **, 4), 2, 0x324, flag); }
    goto block_30;
block_29:
    M2C_FIELD(temp_r4, s32 *, 0x50) = 1;
      { s32 flag = 1; sub_DllStrInput_000001B0(M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), void **, 4), 2, 0x324, flag); }
block_30:
    M2C_FIELD(temp_r4, s32 *, 0x4C) = 2;
    goto block_7;
}
