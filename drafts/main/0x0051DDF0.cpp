//@flags: fpreg
//! 0x0051DDF0 sub_main_0051DDF0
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


extern "C" s32 sub_main_001CEA54(s32);
extern "C" s32 sub_main_001CEB04(u8 *, s32, s32);
extern "C" s32 sub_main_001CED48(s32, int, int);
extern "C" s32 sub_main_001D1170(s32, int, s32 *);
extern "C" s32 sub_main_001D1CA8(void);
extern "C" s32 sub_main_0051BFF0(void);
extern "C" s32 sub_main_0051C564(u8 *);
extern "C" s32 sub_main_0051C85C(u8 *, s32, s32, s32, int);
extern "C" s32 sub_main_0051C8E0(u8 *, s32);
extern "C" s32 sub_main_0051DBC4(u8 *, int);
extern "C" s32 sub_main_0051DC08(u8 *, int);











extern "C" s32 sub_main_0051DDF0(u8 *arg0, s32 arg1, s32 arg2) {
    s32 sp4;
    s32 (*temp_r2)(u8 *, s32);
    s32 temp_r0;
    s32 temp_sl;
    s32 temp_sl_c;
    s32 var_r0;
    s32 var_r7;
    u8 *temp_r4;
    u8 *temp_r5;

    temp_r5 = M2C_FIELD(arg0, u8 **, 0x2C);
    temp_r4 = M2C_FIELD((arg0 + 0x2C), u8 **, 4);
    temp_sl = sub_main_001D1CA8();
    temp_sl_c = temp_sl;
    var_r0 = sub_main_001D1170(arg1, 0x7D6, &sp4);
    if (var_r0 == 0) {
        if (sp4 != 6) {
            var_r0 = 0x2711;
            /* Duplicate return node #13. Try simplifying control flow for better match */
            return var_r0;
        }
        sub_main_001CEA54(M2C_FIELD(temp_r4, s32 *, 4));
        M2C_FIELD(temp_r4, s32 *, 4) = 0;
        M2C_FIELD(temp_r4, s32 *, 8) = (s32) (M2C_FIELD(temp_r4, s32 *, 8) & ~0x70000);
        M2C_FIELD(temp_r4, s32 *, 0xC) = 0;
        sub_main_0051C564(temp_r4 + 0x18);
        temp_r0 = M2C_FIELD(temp_r4, s32 *, 8);
        if (arg2 != 0) {
            M2C_FIELD(temp_r4, s32 *, 8) = (s32) (temp_r0 | 0x20000);
            var_r7 = M2C_FIELD(temp_r5, s32 (**)(), 0)();
            var_r0 = sub_main_0051DBC4(temp_r4 + 0x18, 2);
            if (var_r0 == 0) {
                var_r0 = sub_main_0051DBC4(temp_r4 + 0x14, 1);
                if (var_r0 == 0) {
                    goto block_9;
                }
            }
            /* Duplicate return node #13. Try simplifying control flow for better match */
            return var_r0;
        }
        M2C_FIELD(temp_r4, s32 *, 8) = (s32) (temp_r0 | 0x40000);
        var_r7 = M2C_FIELD(temp_r5, s32 (**)(), 4)();
        var_r0 = sub_main_0051DC08(temp_r4 + 0x18, 2);
        if (var_r0 == 0) {
            var_r0 = sub_main_0051DC08(temp_r4 + 0x14, 1);
            if (var_r0 == 0) {
block_9:
                var_r0 = M2C_FIELD(temp_r5, s32 (**)(u8 *, s32), 0xC)(temp_r4 + 0x18, 2);
                if (var_r0 == 0) {
                    var_r0 = M2C_FIELD(temp_r5, s32 (**)(u8 *, s32), 0xC)(temp_r4 + 0x14, 1);
                    if (var_r0 == 0) {
                        if (sub_main_001CEB04(temp_r4 + 4, var_r7, temp_sl_c) != 0) {
                            goto block_12;
                        }
                        if ((M2C_FIELD(temp_r4, s32 *, 0x24) == 0) || (sub_main_001CED48(M2C_FIELD(temp_r4, s32 *, 4), 1, 4) == 0)) {
                            var_r0 = sub_main_0051C85C(arg0, arg1, M2C_FIELD((temp_r4 + 8), s32 *, 0xC), M2C_FIELD(temp_r4, s32 *, 8), 0x2000);
                            if (var_r0 == 0) {
                                var_r0 = sub_main_0051C8E0(arg0, arg1);
                                if (var_r0 == 0) {
                                    temp_r2 = M2C_FIELD(temp_r5, s32 (**)(u8 *, s32), 0x10);
                                    if (temp_r2 != 0) {
                                        return temp_r2(arg0, arg1);
                                    }
                                }
                            }
                            /* Duplicate return node #13. Try simplifying control flow for better match */
                            return var_r0;
                        }
block_12:
                        var_r0 = sub_main_0051BFF0();
                        /* Duplicate return node #13. Try simplifying control flow for better match */
                        return var_r0;
                    }
                }
                /* Duplicate return node #13. Try simplifying control flow for better match */
                return var_r0;
            }
        }
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
