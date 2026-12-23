//! DllField:0x0004CEC0 sub_DllField_0004CEC0
#include "types.h"
#include "proto/sub_DllField_000010E0.h"
#include "proto/sub_DllField_00002278.h"
#include "proto/sub_DllField_00002280.h"
#include "DllField/sub_DllField_00000330.h"
#include "DllField/sub_DllField_00001048.h"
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


extern "C" void *sub_DllField_000001F8(...);
extern "C" void *sub_DllField_00000278(...);
extern "C" void *sub_DllField_000010A8(...);
extern "C" s32 sub_DllField_00002270(...);









//! DllField:0x0004CEC0 sub_DllField_0004CEC0
extern "C" s32 sub_DllField_0004CEC0(s32 arg0, u8 *arg1) {
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_c;
    s32 temp_r7;
    s32 temp_r8;
    u8 **var_r4;
    u8 *temp_r0;

    temp_r7 = M2C_FIELD(arg1, s32 *, 4);
    temp_r0 = M2C_FIELD(M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC), u8 **, 0x1C);
    temp_r8 = M2C_FIELD(temp_r0, s32 *, 0x14);
    temp_r6 = M2C_FIELD(temp_r0, s32 *, 0) + 0x2F400 + 0x398;
    temp_r6_c = temp_r6;
    temp_r0_2 = sub_DllField_000010A8(temp_r8, temp_r7);
    if (temp_r0_2 != 0) {
        temp_r0_3 = sub_DllField_00000278(8);
        if (sub_DllField_00002270(temp_r6_c, temp_r0_3) != 0) {
            temp_r0_4 = sub_DllField_000001F8(0x10, temp_r0_3);
            if (temp_r0_4 == 0) {
                var_r4 = 0;
            } else {
                var_r4 = sub_DllField_00002278(temp_r0_4, temp_r0_3);
            }
            temp_r5 = sub_DllField_00002280(temp_r6_c, temp_r0_2, 0, var_r4);
            if (var_r4 != 0) {
                M2C_FIELD(*var_r4, s32 (**)(u8 **), 8)(var_r4);
            }
            if (temp_r5 != -1) {
                sub_DllField_000010E0(temp_r8, temp_r7);
                return 1;
            }
            /* Duplicate return node #9. Try simplifying control flow for better match */
            sub_DllField_00000330(0, 0, 0);
            return 0;
        }
    }
    sub_DllField_00000330(0, 0, 0);
    return 0;
}
