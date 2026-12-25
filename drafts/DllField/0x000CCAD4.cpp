//! DllField:0x000CCAD4 sub_DllField_000CCAD4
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


extern "C" s32 sub_DllField_00001280(s32, int);
extern "C" s32 sub_DllField_0006B670(u8 *, int);
extern "C" s32 sub_DllField_0006B97C(u8 *);
extern "C" s32 sub_DllField_0006BA40(u8 *);
extern "C" s32 sub_DllField_0006BABC(u8 *, u8, int);
extern "C" s32 sub_DllField_0006CF78(...);
extern "C" s32 sub_DllField_0006D1EC(...);
extern "C" s32 sub_DllField_0006D650(u8 *, u8);
extern "C" s32 sub_DllField_0007EC60(u8 *);









//! DllField:0x000CCAD4 sub_DllField_000CCAD4
extern "C" s32 sub_DllField_000CCAD4(u8 *arg0) {
    u8 temp_r0;
    u8 temp_r2;
    if (sub_DllField_0006BABC(arg0, M2C_FIELD(arg0, u8 *, 0x80), 1) == 0) {
        return 0x34;
    }
    sub_DllField_0006CF78(arg0, 1, (M2C_FIELD(arg0, u8 *, 0xC3)), (M2C_FIELD(arg0, u8 *, 0xC3)), 0);
    sub_DllField_0006BA40(arg0);
    M2C_FIELD(arg0, s32 *, 0xA0) = 3;
    u8 * arg0_t25 = arg0;
    u8 * arg0_t25_t33 = arg0_t25;
    temp_r0 = M2C_FIELD(arg0_t25_t33, u8 *, 0xC3);
    M2C_FIELD(arg0, u8 *, 0x80) = temp_r0;
    if (!(temp_r0 != 8)) {
        sub_DllField_0006B97C(arg0);
        sub_DllField_0007EC60(arg0);
    } else {
        sub_DllField_00001280(M2C_FIELD(arg0, s32 *, 0x6C), 0);
        if ((M2C_FIELD(arg0, u8 *, 0x80) == 0) || (sub_DllField_0006B670(arg0, 1) == M2C_FIELD(arg0, u8 *, 0x80))) {
            s32 flag0 = 0;
            sub_DllField_0006D1EC(arg0, M2C_FIELD(arg0, s32 *, 0x70), 0x4C, flag0);
            sub_DllField_0006D1EC(arg0, M2C_FIELD(arg0, s32 *, 0x70), 0x49, flag0);
        } else {
            s32 flag1 = 1;
            sub_DllField_0006D1EC(arg0, M2C_FIELD(arg0, s32 *, 0x70), 0x4C, flag1);
            sub_DllField_0006D1EC(arg0, M2C_FIELD(arg0, s32 *, 0x70), 0x49, flag1);
        }
        u8 * arg0_in = arg0;
        if ((u32) M2C_FIELD(arg0_in, u8 *, 0x80) < 4U) {
            int k68 = 0x43;
            sub_DllField_0006D1EC(arg0_in, M2C_FIELD(arg0_in, s32 *, 0x70), 0x43, 1);
        } else {
            {
                s32 val = 0;
                sub_DllField_0006D1EC(arg0_in, M2C_FIELD(arg0_in, s32 *, 0x70), 0x43, val);
            }
        }
    }
    sub_DllField_0006D650(arg0, M2C_FIELD(arg0, u8 *, 0x80));
    M2C_FIELD(arg0, s8 *, 0xC2) = 0xA;
    M2C_FIELD(arg0, s32 *, 0xD0) = 1;
    M2C_FIELD(arg0, u8 *, 0xC3) = 9U;
    return 0x30;
}
