//@flags: fpreg
//! 0x00366D54 sub_main_00366D54
#include "types.h"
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

extern "C" u32 sub_main_0012FE90(void *a, u32 b);

extern "C" s32 sub_main_00366D54(u8 *arg0, s32 arg1, s32 *arg2) {
    u8 *table = M2C_FIELD(arg0, u8 **, 4);
    s32 count = M2C_FIELD(table, s32 *, 0);
    u8 *rec;
    u8 *table2;
    s32 count2;
    s32 i;
    s32 j;

    for (i = 0; i < count; i++) {
        if (M2C_FIELD(table + 4 + i * 0x3C, u16 *, 4) == arg1) {
            rec = table + 4 + i * 0x3C;
            if (rec == 0) {
                return 0;
            }
            *arg2 = (s32) M2C_FIELD(rec, u16 *, 2);
            if (M2C_FIELD(rec, u8 *, 0xE) == 0) {
                return 0;
            }
            table2 = M2C_FIELD(arg0, u8 **, 4);
            count2 = M2C_FIELD(table2, s32 *, 0);
            for (j = 0; j < count2; j++) {
                if (M2C_FIELD(table2 + 4 + j * 0x3C, u16 *, 4) == arg1) {
                    rec = table2 + 4 + j * 0x3C;
                    if (rec == 0) {
                        return 0;
                    }
                    if (M2C_FIELD(rec, s32 *, 0x1C) != 0) {
                        if (sub_main_0012FE90(M2C_FIELD(arg0, void **, 0x1C), (u16) M2C_FIELD(rec, s32 *, 0x1C)) == 0) {
                            return 0;
                        }
                    }
                    if (M2C_FIELD(rec, s32 *, 0x14) != 0) {
                        if (sub_main_0012FE90(M2C_FIELD(arg0, void **, 0x1C), (u16) M2C_FIELD(rec, s32 *, 0x14)) == 0) {
                            return 0;
                        }
                    }
                    return 1;
                }
            }
            return 0;
        }
    }
    return 0;
}
