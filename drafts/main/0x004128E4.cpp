//! 0x004128E4 sub_main_004128E4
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


extern "C" s32 sub_00126174(s32 *);
extern "C" u8 ***sub_main_0040B000(void);
extern "C" s32 sub_main_0040F510(s32 *);
extern "C" s32 sub_main_0040F594(s32 *, s32, s32, s32 *);
extern "C" s32 sub_main_004107F0(s32);
extern "C" s32 sub_main_004138E0(s32 *, s32 *, s32, s32);
extern "C" s32 sub_main_00415F34(s32, s32 *, int, int);
extern "C" s32 sub_main_00417720(s32 *, s32 *, int);
extern "C" s32 sub_main_0041789C(s32 *, s32 *, int, s32);
extern "C" s32 sub_main_004E69E4(s32 *);










extern u8 **data_0062F864;

//! 0x004128E4 sub_main_004128E4
static __forceinline void Step1(s32 &sp88, u8 **temp_r0_2) {
    if (sp88 != 0) {
        temp_r0_2 = *sub_main_0040B000();
        M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 0x4)(temp_r0_2, sp88);
    }
}
extern "C" s32 sub_main_004128E4(s32 arg0, s32 *arg1, bool arg2, s32 arg3) {
    u8 arg2_c61;
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp64;
    s32 sp88;
    s32 var_r2;
    s32 *var_r1;
    s32 temp_r0;
    s32 temp_r7;
    u8 **temp_r0_2;
    s32 temp_r1;
    temp_r1 = sub_main_004107F0(arg0);
    sp0 = 0;
    arg2_c61 = arg2;
    M2C_FIELD(&sp4, s32 *, 0) = arg2_c61;
    s32 arg3_t18 ;
    arg3_t18 = arg3;
    M2C_FIELD(&sp4, s32 *, 4) = (s8)arg3_t18;
    sub_main_0040F594(&spC, temp_r1, arg0, arg1);
    temp_r7 = sub_main_0040F510(&spC);
    sub_00126174(&spC);
    if (((temp_r7 | arg0) == 0) && (M2C_FIELD(*data_0062F864, s32 (**)(...), 0x10)(data_0062F864) != 0)) {
        sp88 = 0;
        spC = 0;
        if (sub_main_004138E0(&sp88, &spC, arg2_c61, arg3) != 0) {
            s32 r_ = sub_main_0041789C(&sp10, arg1, 1, 1);
            temp_r0 = sub_main_004107F0(r_);
            sp0 = 1;
            sub_main_0040F594(&sp64, temp_r0, arg0, &sp10);
            sub_main_0040F510(&sp64);
            sub_00126174(&sp64);
        }
        Step1(sp88, temp_r0_2);
    }
    s32 h0 = temp_r7;
    if (h0 != 0) {
        if (!(sub_main_004E69E4(arg1) != 1)) {
            s32 arg0_in = arg0;
            const s32 &k = 0;
            s32 val = 0;
            s32 * h3 = arg1;
            s32 h4 = arg0_in;
            sub_main_00415F34(h4, h3, k, val);
            s32 h2 = h4;
            if ((h4 == 0) && (M2C_FIELD(*data_0062F864, s32 (**)(...), 0x10)(data_0062F864) != 0)) {
                sub_main_00417720(&sp0, arg1, 1);
                sub_main_00415F34(h2, &sp0, 1, 1);
            }
        } else {
            if (!(sub_main_004E69E4(arg1) != 2)) {
                s32* a_85 = arg1;
                s32 a_8 = arg0;
                const s32 &k_4 = 0;
                sub_main_00415F34(a_8, a_85, k_4, 0);
                if ((arg0 == 0) && (M2C_FIELD(*data_0062F864, s32 (**)(...), 0x10)(data_0062F864) != 0)) {
                    s32 h1 = 1;
                    var_r2 = 1;
                    sub_main_0041789C(&sp0, arg1, h1, 1);
                    var_r1 = &sp0;
block_18:
                    sub_main_00415F34(arg0, var_r1, var_r2, 1);
                }
            } else {
                if (!(sub_main_004E69E4(arg1) != 3)) {
                    s32 arg0_in_2 = arg0;
                    const s32 &k_2 = 0;
                    const s32 &k_3 = 0;
                    sub_main_00415F34(arg0_in_2, arg1, k_2, k_3);
                } else {
                }
            }
        }
    }
    return h0;
}
