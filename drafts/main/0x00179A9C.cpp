//! 0x00179A9C sub_main_00179A9C
#include "types.h"
#include "InlineAtomic.h"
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



extern s32 data_0059CFB8;
extern s32 data_005D4B90;
extern s32 data_005DA800;

extern "C" void sub_main_00179A9C(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 **, 0) = &data_005D4B90;
    M2C_FIELD(arg0, u8 **, 8) = arg1;
    AtomicInc(&M2C_FIELD(arg1, s32 *, 4));
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, s32 **, 0) = &data_005DA800;
    M2C_FIELD(arg0, s32 *, 0x10) = 0x80010001;
    M2C_FIELD(arg0, s32 *, 0x18) = 0x68;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    {
        s32 * *at_2 = &M2C_FIELD(arg0, s32 **, 0x14);
        *at_2 = ((s32 *)data_0059CFB8);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD((arg0 + 0x20), s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s8 *, 0x3A) = 0;
    M2C_FIELD(arg0, s8 *, 0x39) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s8 *, 0x38) = 0;
    const s32 &c = 0x10001;
    s32 * h1_1 = (s32 *)data_0059CFB8;
    M2C_FIELD(arg0, s32 *, 0x10) = c;
    u8 * h1 = (u8 *) (arg0 + 0x14);
    M2C_FIELD((h1), s32 **, 4) = (h1_1);
    {
        u8 * h3 = (u8 *) (arg0 + 0x10);
        s32 * at = &M2C_FIELD((h3), s32 *, 8);
        *at = 0x6F;
    }
    if ((u32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), u32 *, 0x10) >= 4U) {
        M2C_FIELD(arg0, s32 *, 0xC) = 4;
    }
}
