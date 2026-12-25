//! 0x001178C8 sub_main_001178C8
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


extern "C" s32 sub_main_0011798C(void);
extern "C" s32 sub_main_00117990(int);
extern "C" s32 sub_main_00117A48(void);
/* Warning: missing "bx $lr" in last block of sub_main_001178C8 (._m2c_cc_48). */




extern "C" void sub_main_001178C8(s32 unused1, s32 unused, u8 *arg0, s32 arg1, u16 arg2, s32 arg3) {
    s32 *var_r1;
    s32 *var_r2;
    s32 temp_ip;
    s32 temp_r3;
    u16 var_r0;
    u32 temp_r5;

    switch (arg1) {                                 /* irregular */
    case 3:
    case 4:
        sub_main_00117990(1);
        return;
    default:
        sub_main_0011798C();
        return;
    case 0:
        if (arg3 != 0) {
            sub_main_0011798C();
            return;
        }
        var_r1 = M2C_FIELD(arg0, s32 **, 0x38);
        var_r0 = arg2;
        var_r2 = (s32 *) (arg0 + 4);
        temp_r3 = var_r0 & 0x2000;
        if (var_r0 != 0) {
            do {
                if (var_r0 & 1) {
                    temp_ip = *var_r1;
                    var_r1 += 4;
                    *var_r2 = temp_ip;
                }
                var_r0 = (u16) (var_r0 >> 1);
                var_r2 += 4;
            } while (var_r0 != 0);
        }
        if (temp_r3 == 0) {
            M2C_FIELD(arg0, s32 **, 0x38) = var_r1;
        }
        sub_main_00117A48();
        return;
    case 1:
        temp_r5 = arg2 >> 0x10;
        if (temp_r5 < 0x10U) {

        }
        if ((u32) (temp_r5 + arg2) > 0x10U) {

        }
        return;
    }
}
