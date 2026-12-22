//@flags: fpreg
//! DllField:0x0007A9A8 sub_DllField_0007A9A8
#include "types.h"
#include "proto/sub_DllField_00000D08.h"
#include "DllField/sub_DllField_00000C30.h"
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


extern "C" s32 sub_DllField_00000DC0(...);
extern "C" s32 sub_DllField_00004218(...);
extern "C" s32 sub_DllField_00004220(...);
extern "C" s32 sub_DllField_000197BC(...);
extern "C" s32 sub_DllField_00090648(...);
extern "C" s32 sub_DllField_000A7494(...);








//! DllField:0x0007A9A8 sub_DllField_0007A9A8
extern "C" void sub_DllField_0007A9A8(u8 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r5 = sub_DllField_00000C30(M2C_FIELD(arg0, void **, 0xC));
    sub_DllField_00004218(M2C_FIELD(arg0, u8 **, 8), M2C_FIELD(arg0, s32 *, 0xC));
    sub_DllField_000197BC(arg0, temp_r5, sub_DllField_00000C30(M2C_FIELD(arg0, void **, 0xC)));
    sub_DllField_00004220(M2C_FIELD(arg0, u8 **, 8), M2C_FIELD(arg0, s32 *, 0xC));
    temp_r5_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x36C0);
    if (M2C_FIELD(arg0, s32 *, 0x738) == 0xFFFF) {
        M2C_FIELD(arg0, s32 *, 0x738) = sub_DllField_00090648(temp_r5_2, 2, M2C_FIELD(arg0, s32 *, 0xC));
    }
    if (M2C_FIELD(arg0, s32 *, 0x73C) == 0xFFFF) {
        M2C_FIELD(arg0, s32 *, 0x73C) = sub_DllField_00090648(temp_r5_2, 3, M2C_FIELD(arg0, s32 *, 0xC));
    }
    sub_DllField_000A7494(arg0);
    sub_DllField_00000D08(M2C_FIELD(arg0, Unk_DllField_A5858_Obj **, 0xC), arg0 + 0x6C0);
    sub_DllField_00000DC0(M2C_FIELD(arg0, s32 *, 0xC), arg0 + 0x400 + 0x2F8);
    M2C_FIELD(arg0, s32 *, 0x68C) = 0;
}
