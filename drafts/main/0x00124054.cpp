//@flags: O2
//! 0x00124054 sub_main_00124054
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" u32 sub_main_00132AF0(s32 *, s32 *, int, int, int, s32 * *, int);
extern "C" s32 sub_main_00145B44(void);
extern "C" u8 **sub_main_00145C2C(s32);
extern "C" u32 sub_main_00145D10(u8 **, u8 **, s32, s32, s32, s32, s32);
extern "C" s32 sub_main_003016E0(...);





extern s32 data_00617130;

extern "C" u32 sub_main_00124054(u8 ***arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 spC;
    s32 sp14;
    s32 sp18;
    u8 **sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 *sp30;
    s32 sp34;
    s32 sp38;
    s32 temp_r0;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r0_5;
    u32 var_r0;
    u32 var_r4;
    u8 **temp_r0_2;

    temp_r0 = sub_main_00145B44();
    if (temp_r0 != 0) {
        sub_main_003016E0(temp_r0, 0x130);
        temp_r0_2 = sub_main_00145C2C(temp_r0);
        if (temp_r0_2 != 0) {
            sp24 = arg1;
            sp28 = 0;
            sp2C = 1;
            sp30 = (s32 *) (&sp30);
            sp34 = 1;
            sp14 = 0xC;
            sp38 = M2C_FIELD(&data_00617130, s32 *, 0x10);
            M2C_FIELD(&sp18, s32 *, 0) = 1;
            M2C_FIELD(&sp18, s32 *, 4) = 0;
            M2C_FIELD(&spC, s32 *, 0) = 2;
            M2C_FIELD(&spC, s32 *, 4) = arg6;
            temp_r0_3 = sub_main_00132AF0(&sp38, &sp28, 0, 3, 1, &sp30, 1);
            var_r4 = temp_r0_3;
            if ((temp_r0_3 >> 0x1F) != 0) {

            } else {
                sp20 = 0;
                temp_r0_4 = M2C_FIELD(*temp_r0_2, u32 (**)(u8 **, u8 ***, s32), 0x3C)(temp_r0_2, &sp20, sp28);
                var_r4 = temp_r0_4;
                if ((temp_r0_4 >> 0x1F) == 0) {
                    temp_r0_5 = sub_main_00145D10(temp_r0_2, M2C_FIELD(&sp20, u8 ***, 0), M2C_FIELD(&sp20, s32 *, 4), arg2, arg3, arg4, arg5);
                    var_r4 = temp_r0_5;
                    if ((temp_r0_5 >> 0x1F) == 0) {
                        var_r4 = 0;
                    } else {
                        M2C_FIELD(*sp20, s32 (**)(u8 **), 0x30)(sp20);
                    }
                }
            }
            if ((s32) (var_r4 & 0x80000000) >= 0) {
                var_r0 = 0;
                *arg0 = temp_r0_2;
                /* Duplicate return node #5. Try simplifying control flow for better match */
                return var_r0;
            }
            M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 0x30)(temp_r0_2);
            return var_r4;
        }
    }
    var_r0 = 0xD8604659;
    return var_r0;
}
