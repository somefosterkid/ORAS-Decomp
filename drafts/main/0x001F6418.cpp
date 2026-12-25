//@flags: O2
//! 0x001F6418 sub_main_001F6418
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


extern "C" s32 sub_main_001F7350(s32 *, int, s32, s32, u16, s32, u32, int);
extern "C" s32 sub_main_004A7B64(void);


//! 0x001F6418 sub_main_001F6418
static s32 sub_main_001F6418_body(u8 *arg0, u8 *arg1, s32 k0) {
    u8* arg0_c34 = arg0;
    s32 sp10;
    s32 sp10_c;
    u16 temp_r6;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_sb;
    u32 temp_r4;

    temp_r4 = M2C_FIELD(arg1, u32 *, 8);
    if (temp_r4 > 0x200U) {
        return 0xE0E046BF;
    }
    temp_r6 = M2C_FIELD(arg1, s32 *, 0);
    temp_r7 = M2C_FIELD(arg1, s32 *, 4);
    temp_sb = M2C_FIELD(arg0_c34, s32 *, 8);
    temp_r8 = M2C_FIELD(arg0_c34, s32 *, 0xC);
    sp10 = sub_main_004A7B64();
    sp10_c = sp10;
    return sub_main_001F7350(&sp10_c, k0, temp_sb, temp_r8, temp_r6, temp_r7, temp_r4, k0);
}

extern "C" s32 sub_main_001F6418(u8 *arg0, u8 *arg1) {
    return sub_main_001F6418_body(arg0, arg1, 0);
}
