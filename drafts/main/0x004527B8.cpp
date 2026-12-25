//@flags: fpreg
//! 0x004527B8 sub_main_004527B8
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


extern "C" u8 **_Z12sub_0012BCA4j(...);
extern "C" s32 *_Z17CroSceneHeapAllocPvj(...);
extern "C" s32 _Znaj(...);
extern "C" s32 __aeabi_vec_ctor_nocookie_nodtor(...);
extern "C" s32 sub_main_0011CA10(u8 **, int);
extern "C" u8 **sub_main_0011CA2C(u8 **, u8 **, s32, int);
extern "C" s32 sub_main_0012BB4C(...);
extern "C" s32 sub_main_00132374(s32);
extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" u8 **sub_main_0013FA78(int, u8 **, int);
extern "C" s32 sub_main_0036B194(s32, s32, int);
extern "C" s32 sub_main_0036ECC4(u8 **, s32);
extern "C" u64 sub_main_0036ED10(u8 **, u8 **, int, s32, int, int, int);
extern "C" s32 sub_main_0036EEFC(void* h);
extern "C" s32 sub_main_0036EF58(...);















extern s32 sub_main_001C15DC;
extern s32 sub_main_00374E7C;

extern "C" s32 sub_main_004527B8(u8 *arg0, s32 arg1) {
    s16 temp_r1_3;
    s16 temp_r1_4;
    s16 temp_r2;
    s16 var_r0_3;
    s16 var_r6;
    s16 var_r8;
    s32 *temp_r0_6;
    s32 temp_ip;
    s32 temp_r0_10;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_7;
    s32 temp_r0_9;
    s32 temp_r1;
    s32 temp_r1_5;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;
    u64 temp_ret;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r5;
    s8 var_r0_2;
    u32 temp_r0;
    u8 temp_r1_2;
    u8 **temp_r0_11;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_8;
    u8 **temp_r3;
    u8 **var_r0;
    u8 *temp_r2_2;
    u8 *temp_r2_3;

    var_r1 = arg1;
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        temp_r0 = M2C_FIELD(arg0, u32 *, 0);
        switch (temp_r0) {                          /* switch 1 */
            case 4: goto sw1_4;
        default:                                    /* switch 1 */
            return 0;
        case 0:                                     /* switch 1 */
            var_r0 = sub_main_0013FA78(0x78, M2C_FIELD(arg0, u8 ***, 0x34), 1);
            if (var_r0 != 0) {
                var_r0 = sub_main_0011CA2C(var_r0, M2C_FIELD(arg0, u8 ***, 0x34), M2C_FIELD(arg0, s32 *, 4), 0);
            }
            M2C_FIELD(arg0, u8 ***, 0xC) = var_r0;
            temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x34);
            temp_r5 = M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 0x34)(temp_r0_2);
            temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x34);
            temp_r3 = M2C_FIELD(arg0, u8 ***, 0xC);
            sub_main_0036EF58(temp_r3, M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 0x34)(temp_r0_3), temp_r5, temp_r3);
            M2C_FIELD(arg0, u32 *, 0) = (u32) (M2C_FIELD(arg0, u32 *, 0) + 1);
            /* Duplicate return node #49. Try simplifying control flow for better match */
            return 0;
        case 1:                                     /* switch 1 */
            if (sub_main_0036EEFC(M2C_FIELD(arg0, u8 ***, 0xC)) != 0) {
                M2C_FIELD(arg0, u32 *, 0) = (u32) (M2C_FIELD(arg0, u32 *, 0) + 1);
            case 2:                                 /* switch 1 */
                var_r6 = 0;
                var_r8 = 0;
                M2C_FIELD(arg0, s32 *, 0x20) = _Znaj(M2C_FIELD(arg0, s32 *, 0x2C) * 4, M2C_FIELD(arg0, u8 ***, 0x34));
                if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
                    var_r5 = 0;
                    if ((s32) M2C_FIELD(arg0, s32 *, 0x30) > 0) {
                        do {
                            temp_r7 = var_r5 * 3;
                            var_r0_2 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x24) + (temp_r7 + 1)), s8 *, 0);
                            if ((s32) M2C_FIELD(arg0, s32 *, 0x2C) <= (s32) var_r0_2) {
                                var_r0_2 = M2C_FIELD(arg0, s32 *, 0x2C) - 1;
                            }
                            temp_r1 = temp_r7 + 2;
                            M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x20) + (var_r0_2 * 4)), s16 *, 0) = (s16) M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x24) + temp_r1), u8 *, 0);
                            temp_r1_2 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x24) + temp_r1), u8 *, 0);
                            switch (temp_r1_2) {    /* switch 2; irregular */
                            case 0:                 /* switch 2 */
                                temp_r1_3 = var_r6;
                                var_r6 += 1;
                                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x20) + ((var_r0_2 * 4) + 2)), s16 *, 0) = temp_r1_3;
                                break;
                            case 1:                 /* switch 2 */
                                temp_r1_4 = var_r8;
                                var_r8 += 1;
                                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x20) + ((var_r0_2 * 4) + 2)), s16 *, 0) = temp_r1_4;
                                break;
                            }
                            var_r5 += 1;
                        } while ((s32) M2C_FIELD(arg0, s32 *, 0x30) > var_r5);
                        goto block_30;
                    }
                } else {
                    var_r1_2 = M2C_FIELD(arg0, s32 *, 0x30);
                    if (var_r1_2 > 0) {
                        var_r0_3 = 0;
                        do {
                            temp_r2 = var_r0_3;
                            temp_ip = (var_r0_3 * 4) + 2;
                            var_r1_2 -= 1;
                            M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x20) + (var_r0_3 * 4)), s16 *, 0) = 0;
                            var_r0_3 += 1;
                            M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x20) + temp_ip), s16 *, 0) = temp_r2;
                        } while (var_r1_2 != 0);
                        var_r6 = (s16) M2C_FIELD(arg0, s32 *, 0x30);
block_30:
                        if (var_r6 != 0) {
                            var_r0_4 = _Znaj((var_r6 << 6) + 8, M2C_FIELD(arg0, u8 ***, 0x34));
                            if (var_r0_4 != 0) {
                                temp_r0_4 = var_r0_4 + 8;
                                temp_r2_2 = (u8 *) (temp_r0_4 - 8);
                                M2C_FIELD(temp_r2_2, s32 *, 0) = 0x40;
                                M2C_FIELD(temp_r2_2, s32 *, 4) = (s32) var_r6;
                                var_r0_4 = __aeabi_vec_ctor_nocookie_nodtor(temp_r0_4, &sub_main_001C15DC, 0x40, (s32) var_r6);
                            }
                            M2C_FIELD(arg0, s32 *, 0x10) = var_r0_4;
                        }
                        if (var_r8 != 0) {
                            var_r0_5 = _Znaj((var_r8 * 0x4C) + 8, M2C_FIELD(arg0, u8 ***, 0x34));
                            if (var_r0_5 != 0) {
                                temp_r0_5 = var_r0_5 + 8;
                                temp_r2_3 = (u8 *) (temp_r0_5 - 8);
                                M2C_FIELD(temp_r2_3, s32 *, 0) = 0x4C;
                                M2C_FIELD(temp_r2_3, s32 *, 4) = (s32) var_r8;
                                var_r0_5 = __aeabi_vec_ctor_nocookie_nodtor(temp_r0_5, &sub_main_00374E7C, 0x4C, (s32) var_r8);
                            }
                            M2C_FIELD(arg0, s32 *, 0x14) = var_r0_5;
                        }
                    }
                }
                temp_r0_6 = _Z17CroSceneHeapAllocPvj(M2C_FIELD(arg0, u8 ***, 0x34), M2C_FIELD(arg0, s32 *, 0x2C) * 4);
                M2C_FIELD(arg0, s32 **, 0x1C) = temp_r0_6;
                temp_r0_7 = M2C_FIELD(arg0, s32 *, 0x2C);
                if (temp_r0_7 > 0) {
                    var_r0_6 = temp_r0_7 & 1;
                    if (var_r0_6 == 1) {
                        *temp_r0_6 = 0;
                    }
                    var_r1_3 = 0;
                    if (var_r0_6 == 1) {
                        var_r1_3 = 1;
                    }
                    if ((s32) M2C_FIELD(arg0, s32 *, 0x2C) > var_r0_6) {
                        do {
                            var_r0_6 += 2;
                            M2C_FIELD(arg0, s32 **, 0x1C)[var_r1_3] = 0;
                            temp_r1_5 = var_r1_3 + 1;
                            M2C_FIELD(arg0, s32 **, 0x1C)[temp_r1_5] = 0;
                            var_r1_3 = temp_r1_5 + 1;
                        } while ((s32) M2C_FIELD(arg0, s32 *, 0x2C) > var_r0_6);
                    }
                }
                temp_r6 = sub_main_0011CA10(M2C_FIELD(arg0, u8 ***, 0xC), 0);
                temp_r0_8 = _Z12sub_0012BCA4j(0xC);
                temp_r5_2 = 0 - M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 0x1C)(temp_r0_8);
                temp_r0_9 = sub_main_0012BB4C(_Z12sub_0012BCA4j(0xC), temp_r6, temp_r5_2);
                M2C_FIELD(arg0, s32 *, 0x18) = temp_r0_9;
                temp_ret = sub_main_0036ED10(M2C_FIELD(arg0, u8 ***, 0xC), M2C_FIELD(arg0, u8 ***, 0x34), 0, temp_r0_9, 0x11, 0, 0);
                var_r1 = (u32) (temp_ret >> 32);
                if (temp_ret == 0) {
                    var_r1 = 0;
                }
                M2C_FIELD(arg0, u32 *, 0) = (u32) (M2C_FIELD(arg0, u32 *, 0) + 1);
            case 3:                                 /* switch 1 */
                if (sub_main_0036ECC4(M2C_FIELD(arg0, u8 ***, 0xC), var_r1) != 0) {
                    /* Duplicate return node #49. Try simplifying control flow for better match */
                    return 0;
                }
                temp_r0_10 = sub_main_0012BB4C(M2C_FIELD(arg0, u8 ***, 0x38), sub_main_00132374(M2C_FIELD(arg0, s32 *, 0x18)), 0x80);
                sub_main_0036B194(M2C_FIELD(arg0, s32 *, 0x18), temp_r0_10, 0);
                sub_main_00139DA4(M2C_FIELD(arg0, void **, 0x18));
                M2C_FIELD(arg0, s32 *, 0x18) = temp_r0_10;
                M2C_FIELD(arg0, s32 *, 0x28) = temp_r0_10;
                temp_r0_11 = M2C_FIELD(arg0, u8 ***, 0xC);
                if (temp_r0_11 != 0) {
                    M2C_FIELD(*temp_r0_11, s32 (**)(u8 **), 4)(temp_r0_11);
                }
                M2C_FIELD(arg0, u32 *, 0) = 4U;
                M2C_FIELD(arg0, u8 ***, 0xC) = 0;
                M2C_FIELD(arg0, u8 *, 8) = 0U;
                /* Duplicate return node #53. Try simplifying control flow for better match */
                return 1;
            }
            /* Duplicate return node #49. Try simplifying control flow for better match */
            return 0;
        }
    } else {
sw1_4:
        return 1;
    }
}
