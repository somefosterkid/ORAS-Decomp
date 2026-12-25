//@flags: fpreg
//! 0x00470918 sub_main_00470918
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


extern "C" s32 sub_main_00399C44(...);
extern "C" s32 sub_main_00102DB2(...);
extern "C" s32 sub_main_0012FC50(...);
extern "C" s32 sub_main_0012FC88(...);
extern "C" s32 sub_main_00398BB4(...);
extern "C" s32 sub_main_00398D68(...);
extern "C" s32 sub_main_00399880(...);
extern "C" s32 sub_main_00399920(...);
extern "C" s32 sub_main_0039994C(...);
extern "C" s32 sub_main_00399A94(...);
extern "C" s32 sub_main_00399C70(...);
extern "C" s32 sub_main_004CD094(...);
extern "C" s32 sub_main_004CD168(...);













//! 0x00470918 sub_main_00470918
extern "C" void sub_main_00470918(u8 *arg0) {
    u8 k95 = 8858370048;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r8;
    s32 var_r5;
    s32 var_r7;
    s8 temp_r0_2;
    u8 *temp_r4_2;
    temp_r4 = sub_main_0012FC50(arg0 + 0x218, 0);
    if (sub_main_0012FC50(arg0 + 0x218, 0) != 0) {
        temp_r8 = (temp_r4 / 33) - (temp_r4 / k95);
        temp_r6 = sub_main_0012FC88(arg0 + 0x218, 0);
        temp_r0 = sub_main_004CD168(M2C_FIELD(arg0, s32 *, 0x1E4));
        var_r7 = 0;
        while (var_r7 < temp_r0) {
            sp0 = sub_main_004CD094(M2C_FIELD(arg0, s32 *, 0x1E4), var_r7);
            var_r5 = 0;
            if (temp_r8 > 0) {
                do {
                    temp_r4_2 = (u8 *) ((var_r5 * 0x21) + temp_r6);
                    if (M2C_FIELD(temp_r4_2, u8 *, 0) == 0) {
                        break;
                    }
                    if (sub_main_00102DB2(sp0, temp_r4_2) == 0) {
                        temp_r0_2 = M2C_FIELD(temp_r4_2, s8 *, 0x20);
                        switch (temp_r0_2) {
                        case 0:
                            break;
                        case 2:
                            sub_main_00398D68(M2C_FIELD(arg0, s32 *, 0x1E4), var_r7, 0);
                            break;
                        case 1:
                            sub_main_00399920(M2C_FIELD(arg0, s32 *, 0x1E4), var_r7, 5, 0);
                            sub_main_00399C44(M2C_FIELD(arg0, s32 *, 0x1E4), var_r7, 5, 0);
                            sp0 = 0;
                            sub_main_0039994C(M2C_FIELD(arg0, s32 *, 0x1E4), var_r7, 5, 0, sp0);
                            sp0 = 0;
                            sub_main_00399C70(M2C_FIELD(arg0, s32 *, 0x1E4), var_r7, 5, 0, sp0);
                            sp0 = 3;
                            sub_main_00399880(M2C_FIELD(arg0, s32 *, 0x1E4), var_r7, 5, 0, 3);
                            sp0 = 3;
                            sub_main_00399A94(M2C_FIELD(arg0, s32 *, 0x1E4), var_r7, 5, 0, 3);
                            sub_main_00398BB4(M2C_FIELD(arg0, s32 *, 0x1E4), var_r7, 0);
                            break;
                        }
                        break;
                    }
                    var_r5 += 1;
                } while (temp_r8 > var_r5);
            }
            var_r7 = var_r7 + 1;
        }
    }
}
