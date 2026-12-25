//@flags: fpreg
//! 0x00452BFC sub_main_00452BFC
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_0012FC88(u8 *, s8);
extern "C" s32 sub_main_00374310(...);
extern "C" s32 sub_main_00374C80(...);
extern "C" s32 sub_main_0039D974(...);






extern "C" void sub_main_00452BFC(u8 *arg0, s32 arg1, s32 arg2, u32 arg3, s32 arg4) {
    s32 sp14;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r1;
    s8 var_r5;
    u16 temp_r0_5;
    u16 temp_r0_6;
    u16 temp_r7;
    u32 var_sb;
    u32 var_sl;
    u8 var_r6;
    u8 *temp_r0;

    var_sl = arg3;
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        if (arg1 != 0) {
            sub_00126174(0, 0, 0);
        }
        if (var_sl != -1U) {
            sub_00126174(0, 0, 0);
        }
        goto block_6;
    }
    if (var_sl == -1U) {
block_6:
        var_sl = M2C_FIELD(arg0, u32 *, 0x30);
    }
    var_sb = 0;
    if (var_sl > 0U) {
        do {
            if (arg1 != 0) {
                temp_r0 = (u8 *) (arg1 + (var_sb * 2));
                var_r6 = M2C_FIELD(temp_r0, u8 *, 0);
                var_r5 = M2C_FIELD(temp_r0, s8 *, 1);
            } else {
                temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x24);
                temp_r1 = var_sb * 3;
                var_r6 = M2C_FIELD((temp_r0_2 + temp_r1), u8 *, 0);
                var_r5 = M2C_FIELD((temp_r0_2 + (temp_r1 + 1)), s8 *, 0);
            }
            if (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x1C) + (var_r5 * 4)), s32 *, 0) != 0) {
                sub_00126174(0, 0, 0);
            }
            temp_r0_3 = sub_main_0012FC88(arg0 + 0x28, var_r5);
            M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x1C) + (var_r5 * 4)), s32 *, 0) = temp_r0_3;
            temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x20);
            temp_r7 = M2C_FIELD((temp_r0_4 + ((var_r5 * 4) + 2)), u16 *, 0);
            switch (var_r6) {                       /* switch 1 */
            default:                                /* switch 1 */
block_47:
                sub_00126174(0, 0, 0);
                break;
            case 0:                                 /* switch 1 */
                temp_r0_5 = M2C_FIELD((temp_r0_4 + (var_r5 * 4)), u16 *, 0);
                switch (temp_r0_5) {                /* switch 2; irregular */
                case 0:                             /* switch 2 */
                    sub_main_0039D974(M2C_FIELD(arg0, s32 *, 0x10) + (temp_r7 << 6), sp14, temp_r0_3, 0, 0, 1);
                    break;
                case 1:                             /* switch 2 */
                    sub_main_00374310(M2C_FIELD(arg0, s32 *, 0x14) + (temp_r7 * 0x4C));
                    if (sub_main_00374C80(M2C_FIELD(arg0, s32 *, 0x14) + (temp_r7 * 0x4C), arg4, sp14, 0, 1) == 0) {
                        sub_00126174(M2C_FIELD(arg0, s32 *, 0x14) + (temp_r7 * 0x4C), 0, 0);
                    }
                    break;
                }
                break;
            case 1:                                 /* switch 1 */
                temp_r0_6 = M2C_FIELD((temp_r0_4 + (var_r5 * 4)), u16 *, 0);
                switch (temp_r0_6) {                /* switch 3; irregular */
                case 0:                             /* switch 3 */
                    sub_main_0039D974(M2C_FIELD(arg0, s32 *, 0x10) + (temp_r7 << 6), sp14, temp_r0_3, 0, 0, 0);
                    break;
                case 1:                             /* switch 3 */
                    sub_main_00374310(M2C_FIELD(arg0, s32 *, 0x14) + (temp_r7 * 0x4C));
                    if (sub_main_00374C80(M2C_FIELD(arg0, s32 *, 0x14) + (temp_r7 * 0x4C), arg4, sp14, 0, 0) == 0) {
                        sub_main_0011F074(0, 0, 0);
                    }
                    break;
                }
                break;
            case 2:                                 /* switch 1 */
                if (M2C_FIELD((temp_r0_4 + (var_r5 * 4)), u16 *, 0) != 0) {
                    sub_00126174(0, 0, 0);
                }
                sub_main_0039D974(M2C_FIELD(arg0, s32 *, 0x10) + (temp_r7 << 6), sp14, M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x1C) + (var_r5 * 4)), s32 *, 0), 0, 0, 3);
                break;
            case 3:                                 /* switch 1 */
                if (M2C_FIELD((temp_r0_4 + (var_r5 * 4)), u16 *, 0) != 0) {
                    sub_00126174(0, 0, 0);
                }
                sub_main_0039D974(M2C_FIELD(arg0, s32 *, 0x10) + (temp_r7 << 6), sp14, M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x1C) + (var_r5 * 4)), s32 *, 0), 0, 0, 0);
                break;
            case 4:                                 /* switch 1 */
                if (M2C_FIELD((temp_r0_4 + (var_r5 * 4)), u16 *, 0) != 0) {
                    sub_00126174(0, 0, 0);
                }
                sub_main_0039D974(M2C_FIELD(arg0, s32 *, 0x10) + (temp_r7 << 6), sp14, M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x1C) + (var_r5 * 4)), s32 *, 0), 0, 0, 0);
                break;
            case 5:                                 /* switch 1 */
                if (M2C_FIELD((temp_r0_4 + (var_r5 * 4)), u16 *, 0) != 0) {
                    goto block_47;
                }
                break;
            }
            var_sb += 1;
        } while (var_sb < var_sl);
    }
}
