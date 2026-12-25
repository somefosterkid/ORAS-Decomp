//! 0x002DF79C sub_main_002DF79C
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


extern "C" s32 sub_main_001CF0A4(s32, int, s32 *, s32 *);
extern "C" s32 sub_main_001CF360(void);
extern "C" s32 sub_main_001CF448(s32, int, int, int, s32 *);
extern "C" s32 sub_main_001CF494(s32, int, s32 *);
extern "C" s32 sub_main_001CF57C(s32, s32, int, s32, s32, s32 *);
extern "C" s32 sub_main_001CF5D0(s32, s32);
extern "C" s32 sub_main_001D103C(void);
extern "C" s32 sub_main_001D10FC(...);








extern s32 data_00616EDC;

//! 0x002DF79C sub_main_002DF79C
extern "C" s32 sub_main_002DF79C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 arg3_c24 = arg3;
    u8* arg0_c16;
    s32 arg1_c = arg1;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 var_r4;
    s32 var_r6;

    var_r6 = 0;
    spC = 0;
    sp10 = 0;
    sp18 = 1;
    arg0_c16 = arg0;
    s32* p_data_00616EDC60 = &data_00616EDC;
    s32* a_28 = &sp1C;
    var_r4 = sub_main_001D10FC(M2C_FIELD(&(*p_data_00616EDC60), s32 *, 0xC), 1, M2C_FIELD((&(*p_data_00616EDC60) + 0xC), s32 *, 4), M2C_FIELD((arg0_c16 + 8), s32 *, 4), M2C_FIELD(arg0_c16, s32 *, 8), a_28, &sp10);
    if (var_r4 == 0) {
        var_r4 = sub_main_001CF0A4(M2C_FIELD(&(*p_data_00616EDC60), s32 *, 8), 0x82, &sp20, &sp24);
        if (var_r4 == 0) {
            var_r4 = sub_main_001CF448(M2C_FIELD(&(*p_data_00616EDC60), s32 *, 8), 6, 0x82, 4, &spC);
            if (var_r4 == 0) {
                var_r4 = sub_main_001CF494(spC, 0x65, &sp18);
                if (var_r4 == 0) {
                    var_r4 = sub_main_001CF5D0(spC, sp10);
                    if (var_r4 == 0) {
                        var_r4 = sub_main_001CF57C(spC, arg1_c, 0x20, arg2, arg3_c24, &sp14);
                        if ((var_r4 == 0) && (sp14 != 0)) {
                            var_r6 = 0xE0E01BFD;
                        }
                    }
                }
            }
        }
    }
    if (spC != 0) {
        sub_main_001CF360();
    }
    if (sp10 != 0) {
        sub_main_001D103C();
    }
    return (var_r4 != 0) ? 0xE0E01BEE : var_r6;
}
