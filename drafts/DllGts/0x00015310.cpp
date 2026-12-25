//@flags: O2
//! DllGts:0x00015310 sub_DllGts_00015310
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_00020780.h"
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


extern "C" s32 sub_DllGts_00000294(int, s32);
extern "C" s32 sub_DllGts_000007CC(u8 *);
extern "C" s32 sub_DllGts_0000081C(u8 *);
extern "C" s32 sub_DllGts_00000824(s32, u8 *, int);
extern "C" s32 sub_DllGts_0000082C(s32, int, int, u8 *, int);
extern "C" s32 sub_DllGts_00000834(...);
extern "C" s32 sub_DllGts_0000083C(s32, s32, int, u8 *, int);
extern "C" s32 sub_DllGts_00000844(s32);
extern "C" s32 sub_DllGts_0000096C(u8 *, int, int, int, int);
extern "C" s32 sub_DllGts_00000DB4(u8 *);
extern "C" s32 sub_DllGts_00000DBC(s32, s32, s32, s32, int);
extern "C" s32 sub_DllGts_00000DC4(int);












extern s32 data_005A5700;
extern s32 data_005A5704;
extern s32 data_005A5708;
extern s32 data_005A570C;
extern s32 data_DllGts_0001E400;

extern "C" void sub_DllGts_00015310(Unk_DllGts_vtable_00020780 *arg0, u8 *arg1, s32 arg2) {
    u8 *arg1_c = arg1;
    s32 sp4;
    s32 spC;
    s32 sp10[17];
    s32 sp1C;
    s32 sp30;
    s32 sp38;
    s32 sp3C;
    s32 sp40;                                       /* compiler-managed */
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    u8 *temp_r1;
    u8 *temp_r1_2;

    var_r0 = sub_DllGts_00000294(0x4C, M2C_FIELD(arg1_c, s32 *, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllGts_0000081C(((u8 *)arg0));
    }
    (*(s32 *)&arg0->m_90) = var_r0;
    sub_DllGts_00000824(var_r0, arg1_c, 0);
    sp4 = 0;
    sub_DllGts_0000082C((*(s32 *)&arg0->m_90), -1, 0, arg1_c, 0);
    temp_r1 = (u8 *) (&data_DllGts_0001E400 + 0x1C8);
    M2C_FIELD(&sp10[0], f32 *, 0) = (f32) M2C_FIELD(&data_DllGts_0001E400, f32 *, 0x1C8);
    M2C_FIELD(&sp10[0], f32 *, 4) = (f32) M2C_FIELD(temp_r1, f32 *, 4);
    M2C_FIELD(&sp10[0], f32 *, 8) = (f32) M2C_FIELD(temp_r1, f32 *, 8);
    M2C_FIELD(&sp10[0], f32 *, 0xC) = (f32) M2C_FIELD(temp_r1, f32 *, 0xC);
    M2C_FIELD(&sp10[0], f32 *, 0x10) = (f32) M2C_FIELD(temp_r1, f32 *, 0x10);
    M2C_FIELD(&sp10[0], f32 *, 0x14) = (f32) M2C_FIELD(temp_r1, f32 *, 0x14);
    M2C_FIELD(&sp10[0], f32 *, 0x18) = (f32) M2C_FIELD(temp_r1, f32 *, 0x18);
    M2C_FIELD(&sp10[0], f32 *, 0x1C) = (f32) M2C_FIELD(temp_r1, f32 *, 0x1C);
    temp_r1_2 = (u8 *) (&data_DllGts_0001E400 + 0x1E8);
    sp40 = M2C_FIELD(&data_DllGts_0001E400, s32 *, 0x1F8);
    M2C_FIELD(&sp30, s32 *, 0) = M2C_FIELD(&data_DllGts_0001E400, s32 *, 0x1E8);
    M2C_FIELD(&sp30, s32 *, 4) = (s32) M2C_FIELD(temp_r1_2, s32 *, 4);
    M2C_FIELD(&sp30, s32 *, 8) = (s32) M2C_FIELD(temp_r1_2, s32 *, 8);
    M2C_FIELD(&sp30, s32 *, 0xC) = (s32) M2C_FIELD(temp_r1_2, s32 *, 0xC);
    M2C_FIELD(&sp10[0], f32 *, 0) = 0.0f;
    M2C_FIELD(&sp10[0], f32 *, 4) = 0.0f;
    M2C_FIELD(&sp10[0], f32 *, 8) = 1.0f;
    M2C_FIELD(&sp1C, f32 *, 0) = 0.0f;
    M2C_FIELD(&sp1C, f32 *, 4) = 0.0f;
    M2C_FIELD(&sp1C, f32 *, 8) = 0.0f;
    sp30 = data_005A5700;
    sp38 = data_005A5704;
    sp3C = data_005A5708;
    var_r0_2 = data_005A570C;
    if (var_r0_2 != 0) {
        var_r0_2 = 1;
    }
    sp40 = (s8) var_r0_2;
    sp4 = 0;
    sub_DllGts_00000834((*(s32 *)&arg0->m_90), arg1_c, 1, &sp10[0]);
    temp_r0 = sub_DllGts_000007CC(((u8 *)arg0));
    M2C_FIELD(&sp4, s32 *, 0) = 2;
    M2C_FIELD(&sp4, s32 *, 4) = 1;
    spC = 1;
    sub_DllGts_0000083C((*(s32 *)&arg0->m_90), temp_r0, 1, arg1_c, 1);
    sub_DllGts_00000844((*(s32 *)&arg0->m_90));
    var_r0_3 = sub_DllGts_00000294(0x68, M2C_FIELD(arg1_c, s32 *, 4));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllGts_00000DB4(((u8 *)arg0));
    }
    (*(s32 *)&arg0->m_94) = var_r0_3;
    sub_DllGts_00000DBC(var_r0_3, M2C_FIELD(arg1_c, s32 *, 0xC), M2C_FIELD((arg1_c + 0xC), s32 *, 4), arg2, 0);
    M2C_FIELD(((u8 *)arg0), s8 *, 0xC1) = 0;
    M2C_FIELD(((u8 *)arg0), s8 *, 0xC0) = 1;
    M2C_FIELD(((u8 *)arg0), s8 *, 0xB4) = 1;
    M2C_FIELD(((u8 *)arg0), s32 *, 0xB8) = 0;
    M2C_FIELD(((u8 *)arg0), s32 *, 0xD0) = 1;
    M2C_FIELD(((u8 *)arg0), s32 *, 0xC8) = sub_DllGts_00000DC4(0xC);
    M2C_FIELD(((u8 *)arg0), s32 *, 0xCC) = sub_DllGts_00000DC4(0xC);
    M2C_FIELD(((u8 *)arg0), s32 *, 0x98) = 0;
    M2C_FIELD(&sp4, s32 *, 0) = 0x76;
    M2C_FIELD(&sp4, s32 *, 4) = 0;
    sub_DllGts_0000096C(((u8 *)arg0) + 0xEC, 0, 0x20, 8, 0x8E);
    M2C_FIELD(((u8 *)arg0), s8 *, 0x11C) = 0;
}
