//! DllTradelist:0x00003178 sub_DllTradelist_00003178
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


extern "C" s32 sub_DllTradelist_00000260(u8 *);
extern "C" s32 sub_DllTradelist_00000280(u8 *, int);
extern "C" s32 sub_DllTradelist_00007608(...);
extern "C" s32 sub_DllTradelist_00000468(...);
extern "C" s32 sub_DllTradelist_00006448(u8 *);
extern "C" s32 sub_DllTradelist_00006500(u8 *, int);
extern "C" s32 sub_DllTradelist_000074E8(...);
extern "C" s32 sub_DllTradelist_00006F2C(u8 *, int);










extern "C" s32 sub_DllTradelist_00003178(u8 **arg0) {
    s32 temp_r0;
    u8 *temp_r4;

    temp_r4 = (u8 *) (arg0 + 0x2000);
    u8 *temp_r4_s730 = temp_r4 + 0x730;
    temp_r0 = sub_DllTradelist_00006500(M2C_FIELD(temp_r4_s730, u8 **, 0x0), 1);
    switch (temp_r0) {                              /* irregular */
    default:
        return 0x1B;
    case 0:
        M2C_FIELD(*arg0, s32 (**)(u8 **, s32), 0xC)(arg0, 1);
        sub_DllTradelist_00007608(M2C_FIELD(temp_r4_s730, u8 **, 0x0), 1);
        sub_DllTradelist_00006F2C(M2C_FIELD(temp_r4_s730, u8 **, 0x0), 3);
        sub_DllTradelist_000074E8(M2C_FIELD(temp_r4_s730, u8 **, 0x0), arg0 + 0x2400 + 0x338);
        M2C_FIELD((arg0 + 0x2400), s32 *, 0x35C) = 0;
        return 0x1C;
    case 3:
        M2C_FIELD(M2C_FIELD(temp_r4_s730, u8 **, 0x0), u8 ***, 0xE8) = arg0;
        sub_DllTradelist_00007608(M2C_FIELD(M2C_FIELD(temp_r4_s730, u8 **, 0x0), s32 *, 0x12D0), 1);
        M2C_FIELD(M2C_FIELD(temp_r4_s730, u8 **, 0x0), s8 *, 0x12D4) = 1;
        sub_DllTradelist_000074E8(M2C_FIELD(temp_r4_s730, u8 **, 0x0));
        sub_DllTradelist_00006448(M2C_FIELD(temp_r4_s730, u8 **, 0x0));
        sub_DllTradelist_00000280(M2C_FIELD(temp_r4_s730, u8 **, 0x0), 1);
        sub_DllTradelist_00000468(sub_DllTradelist_00000260(M2C_FIELD(temp_r4_s730, u8 **, 0x0)), 1, 0, 1, 1);
        M2C_FIELD(*arg0, s32 (**)(u8 **, s32), 0xC)(arg0, 4);
        return 4;
    }
}
