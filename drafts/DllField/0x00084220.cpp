//! DllField:0x00084220 sub_DllField_00084220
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



static inline s32 ListCount(u8 *obj) {
    u8 *l = M2C_FIELD(obj, u8 **, 0xD8);
    return (l != 0) ? (s32)M2C_FIELD(l, u8 *, 0x20) : 0;
}

extern "C" void sub_DllField_00084220(u8 *arg0, f32 arg_s0, f32 arg_s1, f32 arg_s2) {
    f32 temp_s0;
    u8 *list;
    u8 *elem;
    u8 *var_r1_2;
    u8 *var_r1_3;
    s32 i;

    if (M2C_FIELD(arg0, u8 *, 0x1D8) != 0) {
        M2C_FIELD(arg0, f32 *, 0x244) = arg_s0;
        i = 0;
        if (ListCount(arg0) > 0) {
            temp_s0 = -arg_s1;
            do {
                list = M2C_FIELD(arg0, u8 **, 0xD8);
                if (list != 0) {
                    var_r1_2 = M2C_FIELD(list, u8 **, 0x10);
    if ((var_r1_2 = M2C_FIELD(list, u8 **, 0x10)) != 0) {
                        elem = (*(u8 **)(var_r1_2 + (i * 4)));
                        if (elem != 0) {
                            var_r1_2 = M2C_FIELD(elem, u8 **, 0x10);
                            goto block_11;
                        }
                    } else {
block_11:
                        if (var_r1_2 != 0) {
                            M2C_FIELD(var_r1_2, f32 *, 4) = arg_s2;
                            if (M2C_FIELD(var_r1_2, u8 *, 0) != 1) {
                                M2C_FIELD(var_r1_2, f32 *, 8) = temp_s0;
                                M2C_FIELD(var_r1_2, f32 *, 0xC) = arg_s2;
                                var_r1_3 = var_r1_2 + 0x58;
                            } else {
                                var_r1_3 = var_r1_2 + 8;
                            }
                            M2C_FIELD(var_r1_3, f32 *, 0) = temp_s0;
                            M2C_FIELD(var_r1_3, f32 *, 4) = arg_s1;
                        }
                    }
                }
                i += 1;
            } while (ListCount(arg0) > i);
        }
    }
}
