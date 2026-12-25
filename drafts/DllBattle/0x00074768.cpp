//! DllBattle:0x00074768 sub_DllBattle_00074768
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


extern "C" s32 sub_DllBattle_00000880(...);
extern "C" s32 sub_DllBattle_00072080(u8 *, int, int);
extern "C" s32 sub_DllBattle_000ADD24(...);
extern "C" s32 sub_DllBattle_000AE164(...);
extern "C" s32 sub_DllBattle_000B52E8(void);





extern s32 data_DllBattle_000073D4;
extern s32 data_DllBattle_00011A00;
extern s32 data_DllBattle_001092B0;

extern "C" s32 sub_DllField_000005C8(...);
extern "C" s32 sub_DllField_000005E8(...);
extern "C" s32 sub_DllField_00000810(...);
extern "C" u8 **sub_DllField_00003A98(...);
extern "C" s32 sub_DllField_00003C70(...);
extern "C" s32 sub_DllField_00005460(...);
extern "C" s32 sub_DllField_0006F11C(...);
extern "C" s32 sub_DllField_0006F208(...);
extern "C" s32 sub_DllField_0006F284(...);
extern "C" s32 sub_DllField_00070880(...);
extern s32 data_DllBattle_0000F534;
static __forceinline void Step1(u8 *arg0, s32 temp_r3, u32 var_r2, s32 var_r0_2) {
    do {
        M2C_FIELD(arg0, s16 *, 0x28 + (var_r0_2 * 8)) = 0;
        var_r2 += 2;
        temp_r3 = var_r0_2 + 1;
        M2C_FIELD(arg0, s16 *, 0x28 + (temp_r3 * 8)) = 0;
        var_r0_2 = temp_r3 + 1;
    } while (var_r2 < 0x190U);
}
extern "C" void sub_DllBattle_00074768(u8 *arg0) {
    s32 temp_r3;
    s32 var_r0_2;
    u32 var_r0;
    u32 var_r2;
    u8 *temp_r0_2;
    s32 *temp_r1;
    var_r0 = 0;
    do {
        temp_r1 = (s32 *)((u8 *)(&data_DllBattle_0000F534) + (var_r0 * 0x3C));
        { s32 *rt_0 = &M2C_FIELD(temp_r1, s32 *, 0); rt_0[0] = 0; rt_0[1] = 0; rt_0[2] = 0; rt_0[3] = 0; rt_0[4] = 0; }
        { s32 *rt_6 = &M2C_FIELD(temp_r1, s32 *, 0x14); rt_6[0] = 0; rt_6[1] = 0; }
        M2C_FIELD(temp_r1, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x20) = 0;
        { s32 *rt_3 = &M2C_FIELD(temp_r1, s32 *, 0x24); rt_3[0] = 0; rt_3[1] = 0; }
        M2C_FIELD(temp_r1, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_r1, s32 *, 0x30) = 0;
        { s32 *rt_7 = &M2C_FIELD(temp_r1, s32 *, 0x34); rt_7[0] = 0; rt_7[1] = 0; }
        *((s32 *)((u8 *)(&data_DllBattle_00011A00) + (var_r0 * 4))) = (s32) (temp_r1);
        var_r0 += 1;
    } while (var_r0 < 0x9DU);
    M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x60) = 0;
    M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x64) = 0;
    {
        s32 *at = &M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x68);
        *at = 0;
    }
    data_DllBattle_000073D4 = 0;
    sub_DllBattle_00000880((s32 *)((u8 *)(&data_DllBattle_000073D4) + 4), 0xC0);
    var_r0_2 = 0;
    var_r2 = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    u8 * arg1_0 = arg0;
    Step1(arg1_0, temp_r3, var_r2, var_r0_2);
    sub_DllBattle_000ADD24(arg0 + 0xC00 + 0xA4, M2C_FIELD(arg0, s32 *, 8));
    sub_DllBattle_000AE164(arg0 + 0x1000 + 0x20C, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD((arg0 + 4), s32 *, 4));
    u8 *arg0_s1000 = arg0 + 0x1000;
    M2C_FIELD(arg0_s1000, s32 *, 0x9E) = 0;
    M2C_FIELD(arg0_s1000, s32 *, 0xA2) = 0;
    M2C_FIELD(arg0_s1000, s32 *, 0xA6) = 0;
    M2C_FIELD(arg0_s1000, s32 *, 0xAA) = 0;
    M2C_FIELD(arg0_s1000, s32 *, 0xAE) = 0;
    M2C_FIELD(arg0_s1000, s32 *, 0xB2) = 0;
    M2C_FIELD(arg0_s1000, s32 *, 0xB6) = 0;
    sub_DllBattle_00000880(arg0 + 0xDE0, 0x2A0);
    temp_r0_2 = (arg0 + 0x4400) + 0x268;
    M2C_FIELD(temp_r0_2, s16 *, 0x0) = 0;
    M2C_FIELD(temp_r0_2, s16 *, 2) = 0;
    M2C_FIELD(temp_r0_2, s16 *, 4) = 0;
    M2C_FIELD(temp_r0_2, s16 *, 6) = 0;
    M2C_FIELD(temp_r0_2, s16 *, 8) = 0;
    M2C_FIELD(temp_r0_2, s16 *, 0xA) = 0;
    M2C_FIELD(arg0, s32 *, 0x4084) = 0;
    u8 * arg0_in = arg0;
    sub_DllBattle_00072080(arg0_in, 0, 1);
    {
        s32 *at_2 = &M2C_FIELD(arg0, s32 *, 0xDC4);
        *at_2 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xDC8) = 0x04040404;
    s32 *q = (s32 *)((arg0 + 0x4000) + 0x37C);
    *q = 0;
    sub_DllBattle_00000880(q + 1, 0x1F4);
    {
        s32 *at_38 = &M2C_FIELD(arg0, s32 *, 0x4324);
        *at_38 = 0;
    }
    sub_DllBattle_000B52E8();
    M2C_FIELD(arg0_s1000, s8 *, 0x8F) = 0;
    u8 * arg0_s1000_in = arg0_s1000;
    M2C_FIELD(arg0_s1000_in, s8 *, 0x90) = 0;
    u8 ahead_4 = M2C_FIELD(arg0_s1000_in, u8 *, 0x93);
    M2C_FIELD(arg0_s1000_in, s8 *, 0x88) = 0;
    M2C_FIELD(arg0_s1000_in, s8 *, 0x92) = 0x1F;
    u8 ahead_3 = ahead_4;
    M2C_FIELD(arg0, s16 *, 0x4674) = 0;
    M2C_FIELD(arg0_s1000_in, s8 *, 0x8E) = 0xA;
    u8 ahead_2 = ahead_3;
    M2C_FIELD(arg0_s1000_in, s32 *, 0x80) = 0;
    M2C_FIELD(arg0_s1000_in, s8 *, 0x8A) = 0;
    u8 ahead = ahead_2;
    M2C_FIELD(arg0_s1000_in, s32 *, 0x84) = 0;
    M2C_FIELD(arg0_s1000_in, u8 *, 0x93) = (u8) (ahead & ~0xF);
}
