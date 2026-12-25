//! DllGts:0x0001596C sub_DllGts_0001596C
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


extern "C" s32 sub_DllGts_000002A4(...);
extern "C" s32 sub_DllGts_000003DC(...);
extern "C" s32 sub_DllGts_0000070C(...);
extern "C" s32 sub_DllGts_00000734(...);
extern "C" s32 sub_DllGts_000007B4(...);
extern "C" s32 sub_DllGts_000008AC(...);
extern "C" s32 sub_DllGts_000008B4(...);
extern "C" s32 sub_DllGts_000008BC(...);
extern "C" s32 sub_DllGts_0000C960(...);









extern s32 data_DllGts_0001D044;
extern s32 data_DllGts_0001D160;

extern "C" s32 sub_DllGts_0001596C(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_2_c;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r7_2_c;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r1;
    u8 **temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x98);
    switch (temp_r0) {                              /* irregular */
    case 0:
        if (sub_DllGts_000007B4(arg1, 0x20, 0) != 0) {
            if (M2C_FIELD(arg0, u8 ***, 0x90) != 0) {
                var_r0 = sub_DllGts_000008AC(arg0);
                var_r1 = 0x90;
                { sub_DllGts_000008B4(var_r0, var_r1); return 0; }
            }
            /* Duplicate return node #39. Try simplifying control flow for better match */
            return 1;
        }
        if (sub_DllGts_000008BC(arg1, 4, 0) != 0) {
            sub_DllGts_0000C960(arg0, 0);
            return 0;
        }
        if (sub_DllGts_000008BC(arg1, 8, 0) != 0) {
            sub_DllGts_0000C960(arg0, 1);
            return 0;
        }
        if (sub_DllGts_000008BC(arg1, 1, 0) != 0) {
            sub_DllGts_0000C960(arg0, 2);
            /* Duplicate return node #13. Try simplifying control flow for better match */
            return 0;
        }
        if (sub_DllGts_000008BC(arg1, 2, 0) != 0) {
            sub_DllGts_0000C960(arg0, 3);
            /* Duplicate return node #13. Try simplifying control flow for better match */
            return 0;
        }
        if (sub_DllGts_000007B4(arg1, 0x10, 0) != 0) {
            var_r0 = sub_DllGts_000008AC(arg0);
            var_r1 = *(&data_DllGts_0001D160 + (M2C_FIELD(arg0, s32 *, 0xBC) * 4));
            sub_DllGts_000008B4(var_r0, var_r1);
            return 0;
        }
    default:
        return 1;
    case 5:
        if (sub_DllGts_000008BC(arg1, 4, 0) != 0) {
            temp_r5 = M2C_FIELD(arg0, s32 *, 0xC4);
            var_r0_2 = temp_r5 - 1;
            M2C_FIELD(arg0, s32 *, 0xC4) = var_r0_2;
            if (var_r0_2 < 0) {
                M2C_FIELD(arg0, s32 *, 0xC4) = 0;
            } else {
                if (var_r0_2 > 1) {
                    var_r0_2 = 1;
                }
                M2C_FIELD(arg0, s32 *, 0xC4) = var_r0_2;
            }
            sub_DllGts_0000070C(M2C_FIELD(arg0, s32 *, 0xC8), 1);
            sub_DllGts_00000734(M2C_FIELD(arg0, s32 *, 0xC8), sub_DllGts_000002A4(arg0, 1), *(&data_DllGts_0001D044 + ((M2C_FIELD(arg0, s32 *, 0xC4)) * 4)), 0);
            if (M2C_FIELD(arg0, s32 *, 0xC4) != temp_r5) {
                goto block_26;
            }
            /* Duplicate return node #13. Try simplifying control flow for better match */
            return 0;
        }
        if (sub_DllGts_000008BC(arg1, 8, 0) != 0) {
            temp_r5_2 = M2C_FIELD(arg0, s32 *, 0xC4);
            temp_r5_2_c = temp_r5_2;
            var_r0_3 = temp_r5_2_c + 1;
            M2C_FIELD(arg0, s32 *, 0xC4) = var_r0_3;
            if (var_r0_3 < 0) {
                M2C_FIELD(arg0, s32 *, 0xC4) = 0;
            } else {
                if (var_r0_3 > 1) {
                    var_r0_3 = 1;
                }
                M2C_FIELD(arg0, s32 *, 0xC4) = var_r0_3;
            }
            temp_r7_2 = M2C_FIELD(arg0, s32 *, 0xC4);
            temp_r7_2_c = temp_r7_2;
            sub_DllGts_0000070C(M2C_FIELD(arg0, s32 *, 0xC8), 1);
            sub_DllGts_00000734(M2C_FIELD(arg0, s32 *, 0xC8), sub_DllGts_000002A4(arg0, 1), *(&data_DllGts_0001D044 + (temp_r7_2_c * 4)), 0);
            if (M2C_FIELD(arg0, s32 *, 0xC4) == temp_r5_2_c) {

            } else {
block_26:
                sub_DllGts_000003DC(0x60004, 0, -1, 0);
            }
            /* Duplicate return node #13. Try simplifying control flow for better match */
            return 0;
        }
        if (sub_DllGts_000007B4(arg1, 0x10, 0) != 0) {
            sub_DllGts_000008B4(sub_DllGts_000008AC(arg0), *(&data_DllGts_0001D044 + (M2C_FIELD(arg0, s32 *, 0xC4) * 4)));
            /* Duplicate return node #13. Try simplifying control flow for better match */
            return 0;
        }
        /* Duplicate return node #39. Try simplifying control flow for better match */
        return 1;
    case 6:
        if (sub_DllGts_000007B4(arg1, 0x10, 0) != 0) {
            temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x90);
            M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 8)(temp_r0_2, 8);
            /* Duplicate return node #13. Try simplifying control flow for better match */
            return 0;
        }
        /* Duplicate return node #39. Try simplifying control flow for better match */
        return 1;
    }
}
