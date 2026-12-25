//@flags: fpregO2
//! DllColosseum:0x000051C4 sub_DllColosseum_000051C4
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


extern "C" s32 **sub_DllColosseum_000001A0(int, int);
extern "C" u8 *sub_DllColosseum_000005F0(u8 *, s32 **);
extern "C" s32 sub_DllColosseum_000005F8(s32 **);



extern s32 data_DllColosseum_00006998;

//! DllColosseum:0x000051C4 sub_DllColosseum_000051C4
extern "C" s32 sub_DllColosseum_000051C4(u8 *arg0) {
    s32 **var_r0;
    M2C_UNK32 temp_s17;
    f32 temp_s16;
    s32 temp_r2;
    u8 *temp_r6;
    var_r0 = sub_DllColosseum_000001A0(0xA0, M2C_FIELD(arg0, M2C_UNK32 *, 0x20));
    if (var_r0 != 0) {
        temp_s17 = M2C_FIELD(arg0, M2C_UNK32 *, 0x20);
        temp_s16 = M2C_FIELD(arg0, f32 *, 0x28);
        temp_r6 = sub_DllColosseum_000005F0(arg0, var_r0);
        *var_r0 = &data_DllColosseum_00006998;
        u8 * temp_r6_in_2 = temp_r6;
        var_r0 = (s32 **) (sub_DllColosseum_000005F8((s32 **) &M2C_FIELD(var_r0, u8 *, 0x10)) - 0x10);
        u8 * temp_r6_in = temp_r6_in_2;
        *(s64 *)((u8 *)(var_r0) + 0x90) = 0;
        M2C_FIELD(var_r0, M2C_UNK32 *, 4) = temp_s17;
        M2C_FIELD(var_r0, s32 *, 8) = 0;
        M2C_FIELD(var_r0, s8 *, 0x2E) = 0;
        M2C_FIELD(var_r0, f32 *, 0x28) = temp_s16;
        M2C_FIELD(var_r0, u8 **, 0x88) = temp_r6_in;
        M2C_FIELD(var_r0, s8 *, 0x2D) = 0;
        M2C_FIELD(var_r0, s32 *, 0x8C) = 0;
        M2C_FIELD(var_r0, s32 *, 0x30) = 0;
        int k7 = 0x1C;
        temp_r2 = M2C_FIELD((*M2C_FIELD(temp_r6_in, s32 **, k7) + 0x2F400), s32 *, 0x394);
        M2C_FIELD(var_r0, u8 *, 0x34) = (u8) temp_r2;
        if ((u32) (u8) temp_r2 >= 0x17U) {
            M2C_FIELD(var_r0, u8 *, 0x34) = 0U;
        }
        M2C_FIELD(var_r0, s8 *, 0x98) = 0;
        M2C_FIELD(var_r0, s8 *, 0x99) = 0;
        M2C_FIELD(var_r0, s8 *, 0x9A) = 0;
        M2C_FIELD(var_r0, s8 *, 0x9B) = 0;
        M2C_FIELD(var_r0, s8 *, 0x2C) = 0;
    }
    M2C_FIELD(arg0, s32 ***, 0x24) = var_r0;
    return 1;
}
