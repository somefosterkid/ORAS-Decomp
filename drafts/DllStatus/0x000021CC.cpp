//@flags: fpreg
//! DllStatus:0x000021CC sub_DllStatus_000021CC
#include "types.h"
#include "DllStatus/Unk_DllStatus_vtable_00011230.h"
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


extern "C" u8 *sub_DllStatus_000002D8(...);
extern "C" s32 sub_DllStatus_000002E0(...);
extern "C" s32 sub_DllStatus_000002E8(...);
extern "C" s32 sub_DllStatus_000002F0(...);
extern "C" u8 *sub_DllStatus_000002F8(...);
extern "C" s32 sub_DllStatus_00000300(...);
extern "C" s32 sub_DllStatus_00000308(...);
extern "C" __softfp s32 sub_DllStatus_000057A8(u8 *a0, s32 a1, s32 a2, s32 a3, s32 a5, f32 a4);








extern u8 data_DllStatus_00010664[];
extern u8 data_DllStatus_00015530[];
extern u8 data_DllStatus_00010150[];
extern s32 data_DllStatus_00011230;
extern s32 data_DllStatus_000112BC;
extern s32 data_DllStatus_000113A8;
static inline void TwinHeld(u8 * temp_r4, int kHeld)
{
    M2C_FIELD(temp_r4, s8 *, 0x29) = kHeld;
}

extern "C" u8 *sub_DllStatus_000021CC(Unk_DllStatus_vtable_00011230 *arg0, s32 arg1, s32 arg2) {
    f32 temp_s16;
    s32 *temp_r0_2;
    s32 temp_r5;
    s32 temp_r6;
    s32 w0;
    s32 w1;
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *var_r0;
    {
        s32 * *at = &M2C_FIELD(((u8 *)arg0), s32 **, 0);
        *at = &data_DllStatus_000113A8;
    }
    (*(s8 *)&arg0->Unk_DllStatus_vtable_000113A8::m_4) = 0;
    temp_r4 = (u8 *) (sub_DllStatus_000002E0(sub_DllStatus_000002D8(((u8 *)arg0) + 8) + 8, 1, 1) - 0x10);
    {
        s32 **at_2 = &M2C_FIELD(temp_r4, s32 **, 0);
        *at_2 = &data_DllStatus_00011230;
    }
    M2C_FIELD(temp_r4, u8 **, 0x10) = ((u8 *)&data_DllStatus_00011230) + 0x14;
    M2C_FIELD(temp_r4, u8 **, 0x18) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x20) = 0;
    TwinHeld(temp_r4, 1);
    w0 = M2C_FIELD((u8 *)data_DllStatus_00010150, s32 *, 0);
    w1 = M2C_FIELD((u8 *)data_DllStatus_00010150, s32 *, 4);
    {
        s32 *rt_0 = &M2C_FIELD((temp_r4 + 0x2C), s32 *, 0);
        rt_0[0] = w0;
        rt_0[1] = w1;
        rt_0[2] = 0;
    }
    temp_r6 = M2C_FIELD((u8 *)data_DllStatus_00015530, s32 *, 0);
    temp_s16 = M2C_FIELD((u8 *)data_DllStatus_00015530, f32 *, 8);
    temp_r5 = sub_DllStatus_000002E8(temp_r4 + 0x10);
    sub_DllStatus_000002F0(temp_r4 + 8, arg1);
    var_r0 = sub_DllStatus_000002F8(0x1D4, arg1);
    if (var_r0 != 0) {
        temp_r0 = sub_DllStatus_000002D8(sub_DllStatus_00000300() + 0x14);
        {
            s32 *at_3 = &M2C_FIELD(temp_r0, s32 *, 8);
            *at_3 = 0;
        }
        temp_r0_2 = (s32 *) (temp_r0 - 0x14);
        *(s32 **)temp_r0_2 = &data_DllStatus_000112BC;
        var_r0 = (u8 *) (sub_DllStatus_00000308((s32 *)((u8 *)(temp_r0_2) + 0x20), (s32 *)&data_DllStatus_00010664) - 0x20);
        M2C_FIELD(var_r0, s32 *, 0xF4) = 0;
        M2C_FIELD(var_r0, f32 *, 0xF8) = 0.0f;
        M2C_FIELD(var_r0, f32 *, 0x1B4) = 0.0f;
        M2C_FIELD(var_r0, s32 *, 0x1B8) = 0;
        M2C_FIELD(var_r0, s32 *, 0x1BC) = 0;
        M2C_FIELD(var_r0, f32 *, 0x1C0) = 0.0f;
        M2C_FIELD(var_r0, f32 *, 0x1C4) = 0.0f;
    }
    M2C_FIELD(temp_r4, u8 **, 0x18) = var_r0;
    sub_DllStatus_000057A8(var_r0, arg1, arg2, temp_r6, temp_r5, temp_s16);
    return temp_r4;
}
