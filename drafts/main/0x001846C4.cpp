//@flags: fpreg
//! 0x001846C4 sub_main_001846C4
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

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


extern "C" s32 sub_main_001003E8(const char* s);
extern "C" u16 sub_main_001003FA(s16 *, int, int);
extern "C" s32 sub_main_0010046E(...);
extern "C" s16 *sub_main_0010048A(...);
extern "C" s32 sub_main_0017F424(s32, s16 *);
extern "C" s16 *sub_main_00186220(s32 *, s16 *);
extern "C" s32 sub_main_0018627C(void* obj);
extern "C" s32 sub_main_0018A734(u8 *, s16 *);
extern "C" s32 sub_main_0018CCFC(u8 *);
extern "C" s32 sub_main_0018D110(u8 *, s16 *);










extern s32 data_0059C698;
extern s32 data_0059C6A8;
extern s32 data_0059D14C;

extern "C" s32 sub_main_001846C4(u8 *arg0, s16 *arg1, s32 arg2) {
    s16 *var_r4;
    s16 *var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = arg1;
loop_1:
    var_r4 = sub_main_0010048A(var_r5, ((s32 *)";"));
    if ((var_r4 != 0) || (var_r6 = 1, var_r4 = var_r5 + (sub_main_001003E8((const char *)var_r5) * 2), (var_r5 != var_r4))) {
        if (var_r5 != var_r4) {
            s32 var_fp;
            s16 *temp_r0;
            *var_r4 = 0;
            temp_r0 = sub_main_0010048A(var_r5, &data_0059D14C);
            if ((temp_r0 != 0) && (var_r5 != temp_r0)) {
                s16 *spC;
                spC = temp_r0 + 2;
                if ((M2C_FIELD(temp_r0, u16 *, 2) == 0) || (sub_main_0010048A(spC, &data_0059D14C) != 0)) {
                    goto block_12;
                }
                var_fp = 1;
                M2C_FIELD(temp_r0, s16 *, 0) = 0;
                if (arg2 != 0) {
                    s32 var_r0;
                    s16 *var_r1;
                    s16 *temp_r7;
                    s32 sp28;
                    s32 sp20;
                    u8 *sp10;
                    sp10 = arg0;
                    temp_r7 = sub_main_00186220(&sp20, var_r5);
                    spC = sub_main_00186220(&sp28, spC);
                    sub_main_0018CCFC(sp10);
                    var_r0 = sub_main_0018D110(sp10 + 0x44, temp_r7);
                    var_r1 = spC;
                    goto block_15;
                }
                if (sub_main_0010046E(var_r5, &data_0059C698) != 0) {
                    if (sub_main_0010046E(var_r5, &data_0059C6A8) != 0) {
                        s32 var_r0;
                        s16 *var_r1;
                        s16 *temp_r7_2;
                        s32 sp28;
                        s32 sp20;
                        u8 *sp10;
                        s16 *sp0;
                        sp10 = arg0;
                        sp0 = sub_main_00186220(&sp20, var_r5);
                        temp_r7_2 = sub_main_00186220(&sp28, spC);
                        sub_main_0018CCFC(sp10);
                        var_r0 = sub_main_0018D110(sp10 + 0x28, sp0);
                        var_r1 = temp_r7_2;
block_15:
                        sub_main_0017F424(var_r0, var_r1);
                        M2C_FIELD(sp10, s8 *, 0x65) = 0;
                        sub_main_0018627C(&sp28);
                        sub_main_0018627C(&sp20);
                    } else {
                        u16 temp_r0_2;
                        temp_r0_2 = sub_main_001003FA(spC, 0, 0xA);
                        spC = (s16 *) temp_r0_2;
                        sub_main_0018CCFC(arg0);
                        M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s16 *, 6) = BSWAP16X2(temp_r0_2);
                        M2C_FIELD(arg0, s8 *, 0x65) = 0;
                    }
                } else {
                    sub_main_0018CCFC(arg0);
                    M2C_FIELD(arg0, s8 *, 0x65) = 0;
                    var_fp = sub_main_0018A734(M2C_FIELD(arg0, u8 **, 4), spC);
                }
                M2C_FIELD(temp_r0, s16 *, 0) = 0x3D;
            } else {
block_12:
                var_fp = 0;
            }
            if (var_r6 == 0) {
                *var_r4 = 0x3B;
            }
            if (var_fp != 0) {
                var_r5 = var_r4 + 2;
                if (var_r6 != 0) {
                    /* Duplicate return node #21. Try simplifying control flow for better match */
                    return 1;
                }
                goto loop_1;
            }
            /* Duplicate return node #27. Try simplifying control flow for better match */
            return 0;
        }
        return 0;
    }
    return 1;
}
