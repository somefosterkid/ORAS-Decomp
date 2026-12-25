//! 0x002BAEF0 sub_main_002BAEF0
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


extern "C" s32 sub_main_00183FA0(...);
extern "C" s32 sub_main_003BD22C(...);


extern u8 data_0062B518;

//! 0x002BAEF0 sub_main_002BAEF0
extern "C" void sub_main_002BAEF0(u8 *arg0, u8 *arg1) {
    s16 var_r0;
    u8 *temp_r4;

    M2C_FIELD(arg0, u8 *, 0x5E2) = (u8) M2C_FIELD(arg1, u8 *, 0x5E2);
    M2C_FIELD(arg0, u16 *, 0x5E4) = (u16) M2C_FIELD(arg1, u16 *, 0x5E4);
    M2C_FIELD(arg0, u16 *, 0x5E6) = (u16) M2C_FIELD(arg1, u16 *, 0x5E6);
    M2C_FIELD(arg0, u8 *, 0x5E3) = (u8) M2C_FIELD(arg1, u8 *, 0x5E3);
    M2C_FIELD(arg0, u16 *, 0x5E0) = (u16) M2C_FIELD(arg1, u16 *, 0x5E0);
    sub_main_00183FA0(arg0 + 4, arg1 + 4, (u16) (M2C_FIELD(arg1, u16 *, 0x5E0) + 0x10));
    temp_r4 = arg0 + 4;
    if ((data_0062B518 == 0) || (M2C_FIELD(temp_r4, u16 *, 0xE) == sub_main_003BD22C(temp_r4, 0xE, 0))) {
        M2C_FIELD(arg0, u8 *, 0x5E2) = (u8) M2C_FIELD(temp_r4, u8 *, 4);
        M2C_FIELD(arg0, u16 *, 0x5E4) = (u16) M2C_FIELD(temp_r4, u8 *, 2);
        var_r0 = M2C_FIELD(temp_r4, u8 *, 3);
        if (var_r0 == 0xFF) {
            var_r0 = -1U;
        }
        s16 var_r0_t83 = var_r0;
        M2C_FIELD(arg0, u16 *, 0x5E6) = (u16) var_r0_t83;
        M2C_FIELD(arg0, u16 *, 0x5E0) = (u16) M2C_FIELD(temp_r4, u16 *, 6);
    }
}
