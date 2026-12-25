//! 0x001FF248 sub_main_001FF248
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


extern "C" s32 sub_main_001FCF40(u8 *);
extern "C" s32 sub_main_001FF37C(u8 *);


extern s32 data_00616EAD;

//! 0x001FF248 sub_main_001FF248
extern "C" u8 *sub_main_001FF248(u8 *arg0, s32 arg1) {
    u8 arg1_c30 = arg1;
    s32* p_data_00616EAD5 = &data_00616EAD;
    M2C_FIELD(arg0, s32 **, 0) = &(*p_data_00616EAD5);
    M2C_FIELD(arg0, s8 *, 8) = 0;
    M2C_FIELD((u8 *)0x616EAD, s8 *, 3) = 0;
    M2C_FIELD((u8 *)0x616EAD, s8 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 0xA) = 0;
    M2C_FIELD(arg0, s8 *, 0xB) = 0;
    M2C_FIELD(arg0, s32 *, 0x87C) = 0;
    M2C_FIELD(arg0, s32 *, 0x880) = 0;
    M2C_FIELD(arg0, s32 *, 0x884) = 0;
    M2C_FIELD(arg0, s32 *, 0x888) = 0;
    M2C_FIELD(arg0, s32 *, 0x88C) = 0;
    M2C_FIELD(arg0, s32 *, 0x890) = 0;
    M2C_FIELD(arg0, s32 *, 0x894) = 0;
    M2C_FIELD(arg0, s32 *, 0x898) = 0;
    M2C_FIELD(arg0, s32 *, 0x89C) = 0;
    M2C_FIELD(arg0, s32 *, 0x8A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x8A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x8A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x8AC) = 0;
    u8 k47 = 0x8B0;
    M2C_FIELD(arg0, s32 *, k47) = 0;
    M2C_FIELD(arg0, s32 *, 0x8B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x8B8) = 0;
    if (arg1_c30 == 0) {
        M2C_FIELD(arg0, s16 *, 0x1FC) = 0x6262;
        u8 * arg0_t45 = arg0;
        M2C_FIELD(arg0_t45, s16 *, 0x3AC) = 0x6262;
        M2C_FIELD(arg0, s16 *, 0x55C) = 0x6767;
        if (0 == 0) {
            M2C_FIELD(arg0, s32 *, 4) = 0;
            sub_main_001FCF40(arg0);
            if (sub_main_001FF37C(arg0) != 0) {
                M2C_FIELD(arg0, s8 *, 9) = 1;
            } else {
                M2C_FIELD(arg0, s8 *, 9) = 0;
            }
            M2C_FIELD(arg0, s8 *, 8) = 1;
        }
    }
    return arg0;
}
