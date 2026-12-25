//@flags: fpreg
//! 0x003BED24 sub_main_003BED24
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


extern "C" s32 sub_main_004D0054(u8 *, u8 *);

//! 0x003BED24 sub_main_003BED24
extern "C" void sub_main_003BED24(u8 *arg0, u8 **arg1) {
    s32 var_r6;
    s32 var_r6_2;
    s16 temp_r0;
    u8 **temp_r8;
    u8 *temp_r0_2;
    u8 *temp_r1;
    u8 *var_r0;
    u8 *var_r4;
    var_r4 = M2C_FIELD(arg0, u8 **, 0x40);
    temp_r8 = M2C_FIELD(arg0, u8 ***, 0x84);
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x48);
    if (temp_r8 != 0) {
        var_r6 = 0;
        if ((s32) temp_r0 > 0) {
            do {
                if (M2C_FIELD(var_r4, s32 *, 0xC0) != 0) {
                    if ((temp_r0_2 = M2C_FIELD(*temp_r8, u8 *(**)(u8 **, u8), 0x68)(temp_r8, M2C_FIELD(var_r4, u8 *, 0x11C))) != 0) {
                        sub_main_004D0054(var_r4 + 0x30, temp_r0_2);
                    }
                }
                var_r6 += 1;
                u8 * arg0_in_2 = arg0;
                var_r4 += M2C_FIELD(arg0_in_2, u16 *, 0x4C);
            } while ((s32) M2C_FIELD(arg0, u8 *, 0x48) > var_r6);
        }
    } else {
        s8 temp_r0_c;
        var_r6_2 = 0;
        if ((s32) temp_r0_c > 0) {
            do {
                if (M2C_FIELD(var_r4, s32 *, 0xC0) != 0) {
                    var_r0 = M2C_FIELD(*arg1, u8 *(**)(u8 **, s32), 0x68)(arg1, M2C_FIELD(*arg1, s32 (**)(u8 **, s32), 0x5C)(arg1, M2C_FIELD(var_r4, s32 *, 0xC0)));
                    temp_r1 = var_r0;
                    if (temp_r1 != 0) {
                        sub_main_004D0054(var_r4 + 0x30, temp_r1);
                    }
                }
                var_r6_2 += 1;
                u8 * arg0_in = arg0;
                var_r4 += M2C_FIELD(arg0_in, u16 *, 0x4C);
            } while ((s32) M2C_FIELD(arg0, u8 *, 0x48) > var_r6_2);
        }
    }
}
