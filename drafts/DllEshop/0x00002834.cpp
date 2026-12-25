//! DllEshop:0x00002834 sub_DllEshop_00002834
// fuzzy twin of DllField:0x000EB478 sub_DllField_000EB478 (tools/g6/fuzzytwin.py, similarity 0.747)
// twin of DllField:0x000EB7A0 sub_DllField_000EB7A0 (tools/g6/twinxfer.py, distance 0)
//@flags: fpregO2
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



static f32 s_bss_40000A84[19];    // CRO .bss words (drafted at made-up 40000A84..)

extern "C" void sub_DllEshop_00002834(void) {
    float k12 = 0.7f;
    float k12_t68 = k12;
    s_bss_40000A84[15] = k12;
    s_bss_40000A84[16] = k12_t68;
    s_bss_40000A84[17] = 1.0f;
    s_bss_40000A84[18] = 1.0f;
    s_bss_40000A84[0] = 0.0f;
    s_bss_40000A84[1] = 0.75f;
    s_bss_40000A84[2] = 1.45f;
    s_bss_40000A84[3] = 0.0f;
    s_bss_40000A84[4] = -0.8f;
    s_bss_40000A84[5] = 0.95f;
    s_bss_40000A84[6] = -45.0f;
    s_bss_40000A84[7] = 30.0f;
    s_bss_40000A84[8] = 90.0f;
    s_bss_40000A84[11] = 120.0f;
    s_bss_40000A84[9] = 0.0f;
    s_bss_40000A84[10] = 30.0f;
    s_bss_40000A84[12] = 45.0f;
    s_bss_40000A84[13] = 30.0f;
    s_bss_40000A84[14] = 90.0f;
}