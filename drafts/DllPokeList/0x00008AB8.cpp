//@flags: fpregO2
//! DllPokeList:0x00008AB8 sub_DllPokeList_00008AB8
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


extern "C" s32 sub_DllPokeList_000003E4(...);
extern "C" s32 sub_DllPokeList_000005B4(...);
extern "C" s32 sub_DllPokeList_000006A4(...);
extern "C" s32 sub_DllPokeList_000006AC(...);
extern "C" s32 sub_DllPokeList_000006B4(...);
extern "C" s32 sub_DllPokeList_000006BC(...);
extern "C" s32 sub_DllPokeList_000006C4(...);
extern "C" s32 sub_DllPokeList_00007D08(...);
extern "C" s32 sub_DllPokeList_00007D48(...);
extern "C" s32 sub_DllPokeList_00010844(...);










//! DllPokeList:0x00008AB8 sub_DllPokeList_00008AB8
extern "C" void sub_DllPokeList_00008AB8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s8 sel[5];
    s32 temp_r0;

    s8 *selp = &sel[0];
    sub_DllPokeList_00010844(selp, -1);
    switch (arg2) {
    case 0x33:
        sel[2] = 1;
        break;
    case 0x1E:
    case 0x1F:
    case 0x4F:
    case 0xBE:
    case 0x4D:
        sel[0] = 0;
        break;
    case 0x38:
        sel[0] = 0;
        sel[1] = 1;
        break;
    case 0x4E:
        sel[0] = 0;
        sel[3] = 1;
        break;
    case 0x3C:
        sel[0] = 0;
        sel[4] = 1;
        break;
    case 0x3A:
    case 0x3B:
    case 0x36:
    case 0x39:
    case 0x30:
        sel[0] = 0;
        sel[2] = 1;
        break;
    }
    if (sel[0] >= 0) {
        u8 *p = M2C_FIELD(arg0, u8 **, 4);
        sub_DllPokeList_000006A4(M2C_FIELD(arg0, s32 *, 0x38), sel[0], sub_DllPokeList_00007D08(p, 0, sub_DllPokeList_00007D48(p, 2)));
    }
    if (sel[1] >= 0) {
        sub_DllPokeList_000006AC(M2C_FIELD(arg0, s32 *, 0x38), sel[1], M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u16 *, 0x4C));
    }
    if (sel[2] >= 0) {
        sub_DllPokeList_000006AC(M2C_FIELD(arg0, s32 *, 0x38), sel[2], M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u16 *, 0x2C));
    }
    if (sel[3] >= 0) {
        sub_DllPokeList_000006B4(M2C_FIELD(arg0, s32 *, 0x38), sel[3], M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), u16 *, 0xE4), 1);
    }
    if (sel[4] >= 0) {
        sub_DllPokeList_000006BC(M2C_FIELD(arg0, s32 *, 0x38), sel[4], arg3, 3, 1, 1);
    }
    temp_r0 = sub_DllPokeList_000003E4(0x14 + arg0, 1);
    sub_DllPokeList_000005B4(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 4), arg2, temp_r0);
    sub_DllPokeList_000006C4(M2C_FIELD(arg0, s32 *, 0x38), arg1, temp_r0);
}
