//@flags: fpreg
//! 0x001D7C0C sub_main_001D7C0C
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_main_003B68C0(void);


//! 0x001D7C0C sub_main_001D7C0C
extern "C" void sub_main_001D7C0C(u8 *arg0) {
    s8 var_r4_3;
    u32 var_r4;
    u32 var_r4_2;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_2_c;
    u8 *temp_r6_3;
    u8 *temp_r7;

    var_r4 = 0;
    do {
        temp_r6 = arg0 + (var_r4 * 4);
        if (M2C_FIELD(temp_r6, s32 *, 0x4C) != 0) {
            sub_main_003B68C0();
            _ZdlPv();
            M2C_FIELD(temp_r6, s32 *, 0x4C) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 4U);
    var_r4_2 = 0;
    do {
        temp_r7 = arg0 + (var_r4_2 * 4);
        temp_r6_2 = M2C_FIELD(temp_r7, u8 **, 0x6C);
        if ((temp_r6_2_c = temp_r6_2) != 0) {
            temp_r0 = M2C_FIELD(temp_r6_2_c, u8 ***, 0x28);
            if (temp_r0 != 0) {
                M2C_FIELD(*temp_r0, s32 (**)(...), 4)(temp_r0);
            }
            temp_r0_2 = M2C_FIELD(temp_r6_2_c, u8 ***, 0x2C);
            if (temp_r0_2 != 0) {
                M2C_FIELD(*temp_r0_2, s32 (**)(...), 4)(temp_r0_2);
            }
            if (M2C_FIELD(temp_r6_2_c, s32 *, 0x30) != 0) {
                _ZdlPv();
            }
            _ZdlPv(temp_r6_2_c);
            M2C_FIELD(temp_r7, u8 **, 0x6C) = 0;
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 4U);
    var_r4_3 = 0;
loop_19:
    var_r4_3 += 1;
    if (var_r4_3 < 4) {
loop_15:
        if (var_r4_3 == 0) {
            var_r4_3 = 1;
            goto loop_15;
        }
        temp_r6_3 = arg0 + (var_r4_3 * 4);
        temp_r0_3 = M2C_FIELD(temp_r6_3, u8 ***, 0x5C);
        if (temp_r0_3 != 0) {
            M2C_FIELD(*temp_r0_3, s32 (**)(...), 4)(temp_r0_3);
            M2C_FIELD(temp_r6_3, u8 ***, 0x5C) = 0;
        }
        goto loop_19;
    }
    if (M2C_FIELD(arg0, s32 *, 0x120) != 0) {
        _ZdlPv();
        M2C_FIELD(arg0, s32 *, 0x120) = 0;
    }
}
