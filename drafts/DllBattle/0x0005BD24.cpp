//@flags: fpreg
//! DllBattle:0x0005BD24 sub_DllBattle_0005BD24
#include "types.h"
#include <new>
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


extern "C" s32 sub_DllBattle_00000DB8(...);
extern "C" s32 sub_DllBattle_000012D8(void* p);
extern "C" s32 sub_DllBattle_0005CE68(s32);
extern "C" s32 sub_DllBattle_000648E8(s32, u8 *);





extern "C" void sub_DllBattle_0005BD24(u8 *arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 *sp4;
    s32 var_r0;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;
    s32 var_r6;
    s32 var_r7;
    s32 var_r7_2;
    u8 **temp_r6;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r8;
    if ((M2C_FIELD(arg0, u8 *, 0x440) == 0) || (arg1 != 0)) {
        var_r7 = 0;
        do {
            temp_r5 = arg0 + (var_r7 * 4);
            if (M2C_FIELD(temp_r5, s32 *, 0x300) != 0) {
                var_r4 = 0;
                if ((s32) M2C_FIELD(temp_r5, s32 *, 0x2D8) > 0) {
                    do {
                        temp_r6 = M2C_FIELD((M2C_FIELD(temp_r5, s32 *, 0x300) + (var_r4 * 4)), u8 ***, 0);
                        if (temp_r6 != 0) {
                            sub_DllBattle_00000DB8(M2C_FIELD(arg0, s32 *, 0x2D4) + 4, ((u8 **) &M2C_FIELD(temp_r6, u8 *, 0xB0)));
                            M2C_FIELD(*temp_r6, s32 (**)(u8 **), 4)(temp_r6);
                            if (M2C_FIELD((M2C_FIELD(temp_r5, s32 *, 0x300) + (var_r4 * 4)), u8 ***, 0) != 0) {
                                M2C_FIELD(*M2C_FIELD((M2C_FIELD(temp_r5, s32 *, 0x300) + (var_r4 * 4)), u8 ***, 0), s32 (**)(u8 **), 4)(M2C_FIELD((M2C_FIELD(temp_r5, s32 *, 0x300) + (var_r4 * 4)), u8 ***, 0));
                            }
                            M2C_FIELD((M2C_FIELD(temp_r5, s32 *, 0x300) + (var_r4 * 4)), s32 *, 0) = 0;
                        }
                        var_r4 += 1;
                    } while ((s32) M2C_FIELD(temp_r5, s32 *, 0x2D8) > var_r4);
                }
            }
            sub_DllBattle_000012D8(M2C_FIELD(temp_r5, void **, 0x300));
            var_r7 += 1;
            M2C_FIELD(temp_r5, s32 *, 0x300) = 0;
        } while (var_r7 < 0xA);
        var_r6 = 0;
        do {
            temp_r5_2 = arg0 + (var_r6 * 4);
            if (M2C_FIELD(temp_r5_2, s32 *, 0x350) != 0) {
                var_r4_2 = 0;
                if ((s32) M2C_FIELD(temp_r5_2, s32 *, 0x328) > 0) {
                    do {
                        if (M2C_FIELD((M2C_FIELD(temp_r5_2, s32 *, 0x350) + (var_r4_2 * 4)), u8 ***, 0) != 0) {
                            M2C_FIELD(*M2C_FIELD((M2C_FIELD(temp_r5_2, s32 *, 0x350) + (var_r4_2 * 4)), u8 ***, 0), s32 (**)(u8 **), 0xC4)(M2C_FIELD((M2C_FIELD(temp_r5_2, s32 *, 0x350) + (var_r4_2 * 4)), u8 ***, 0));
                            if (M2C_FIELD((M2C_FIELD(temp_r5_2, s32 *, 0x350) + (var_r4_2 * 4)), u8 ***, 0) != 0) {
                                M2C_FIELD(*M2C_FIELD((M2C_FIELD(temp_r5_2, s32 *, 0x350) + (var_r4_2 * 4)), u8 ***, 0), s32 (**)(u8 **), 4)(M2C_FIELD((M2C_FIELD(temp_r5_2, s32 *, 0x350) + (var_r4_2 * 4)), u8 ***, 0));
                            }
                            M2C_FIELD((M2C_FIELD(temp_r5_2, s32 *, 0x350) + (var_r4_2 * 4)), s32 *, 0) = 0;
                        }
                        var_r4_2 += 1;
                    } while ((s32) M2C_FIELD(temp_r5_2, s32 *, 0x328) > var_r4_2);
                }
                sub_DllBattle_000012D8(M2C_FIELD(temp_r5_2, void **, 0x350));
                M2C_FIELD(temp_r5_2, s32 *, 0x350) = 0;
            }
            if (M2C_FIELD(temp_r5_2, u8 ***, 0x378) != 0) {
                M2C_FIELD(*M2C_FIELD(temp_r5_2, u8 ***, 0x378), s32 (**)(u8 **), 4)(M2C_FIELD(temp_r5_2, u8 ***, 0x378));
                M2C_FIELD(temp_r5_2, u8 ***, 0x378) = 0;
            }
            if (M2C_FIELD(temp_r5_2, u8 ***, 0x3A0) != 0) {
                M2C_FIELD(*M2C_FIELD(temp_r5_2, u8 ***, 0x3A0), s32 (**)(u8 **), 4)(M2C_FIELD(temp_r5_2, u8 ***, 0x3A0));
                M2C_FIELD(temp_r5_2, u8 ***, 0x3A0) = 0;
            }
            if (M2C_FIELD(temp_r5_2, u8 ***, 0x3C8) != 0) {
                M2C_FIELD(*M2C_FIELD(temp_r5_2, u8 ***, 0x3C8), s32 (**)(u8 **), 4)(M2C_FIELD(temp_r5_2, u8 ***, 0x3C8));
                M2C_FIELD(temp_r5_2, u8 ***, 0x3C8) = 0;
            }
            if (M2C_FIELD(temp_r5_2, u8 ***, 0x3F0) != 0) {
                M2C_FIELD(*M2C_FIELD(temp_r5_2, u8 ***, 0x3F0), s32 (**)(u8 **), 4)(M2C_FIELD(temp_r5_2, u8 ***, 0x3F0));
                { u8 ***at_7 = &M2C_FIELD(temp_r5_2, u8 ***, 0x3F0); *at_7 = 0; }
            }
            var_r6 += 1;
        } while (var_r6 < 0xA);
        var_r0 = 0;
        sp0 = 0;
        do {
            temp_r8 = arg0 + (var_r0 * 4);
            sp4 = (s32 *)(temp_r8 + 0x400 + 0x4C);
            if (M2C_FIELD(temp_r8, s32 *, 0x44C) != 0) {
                var_r7_2 = 0;
                if ((s32) M2C_FIELD(temp_r8, s32 *, 0x460) > 0) {
                    do {
                        temp_r6_2 = M2C_FIELD((M2C_FIELD(temp_r8, s32 *, 0x44C) + (var_r7_2 * 4)), u8 **, 0);
                        if (temp_r6_2 != 0) {
                            var_r4_3 = 0;
                            if ((s32) M2C_FIELD(temp_r6_2, s32 *, 0xD8) > 0) {
                                do {
                                    if (M2C_FIELD((M2C_FIELD(temp_r6_2, s32 *, 0xB4) + ((var_r4_3 * 0x24) + 4)), u8 *, 0) != 0) {
                                        temp_r5_3 = (u8 *) (M2C_FIELD(temp_r6_2, s32 *, 0xB4) + (var_r4_3 * 0x24));
                                        { s8 *g_4 = &M2C_FIELD(temp_r5_3, s8 *, 4); (*g_4) = 0;
                                        M2C_FIELD(*M2C_FIELD(temp_r5_3, u8 ***, 8), s32 (**)(u8 **), 0xC4)(M2C_FIELD(temp_r5_3, u8 ***, 8));
                                        if (M2C_FIELD(temp_r5_3, u8 ***, 8) != 0) {
                                            M2C_FIELD(*M2C_FIELD(temp_r5_3, u8 ***, 8), s32 (**)(u8 **), 4)(M2C_FIELD(temp_r5_3, u8 ***, 8));
                                        }
                                        M2C_FIELD(temp_r5_3, u8 ***, 8) = 0; }
}
                                    var_r4_3 += 1;
                                } while ((s32) M2C_FIELD(temp_r6_2, s32 *, 0xD8) > var_r4_3);
                            }
                            sub_DllBattle_000012D8(M2C_FIELD(temp_r6_2, void **, 0xB4));
                            M2C_FIELD(temp_r6_2, s32 *, 0xB4) = 0;
                            M2C_FIELD(temp_r6_2, s8 *, 0x4D) = 0;
                            if (0 != 0) {
                                M2C_FIELD(temp_r6_2, s8 *, 0x4D) = 0;
                            }
                            if (M2C_FIELD((M2C_FIELD(temp_r8, s32 *, 0x44C) + (var_r7_2 * 4)), u8 ***, 0) != 0) {
                                M2C_FIELD(*M2C_FIELD((M2C_FIELD(temp_r8, s32 *, 0x44C) + (var_r7_2 * 4)), u8 ***, 0), s32 (**)(u8 **), 4)(M2C_FIELD((M2C_FIELD(temp_r8, s32 *, 0x44C) + (var_r7_2 * 4)), u8 ***, 0));
                            }
                            M2C_FIELD((M2C_FIELD(temp_r8, s32 *, 0x44C) + (var_r7_2 * 4)), s32 *, 0) = 0;
                        }
                        var_r7_2 += 1;
                    } while ((s32) M2C_FIELD(temp_r8, s32 *, 0x460) > var_r7_2);
                }
                sub_DllBattle_000012D8(M2C_FIELD(temp_r8, void **, 0x44C));
                *sp4 = 0;
            }
            var_r0 = sp0 + 1;
            sp0 = var_r0;
        } while (var_r0 < 5);
        var_r4_4 = 0;
        do {
            temp_r6_3 = arg0 + (var_r4_4 * 4);
            if (M2C_FIELD(temp_r6_3, s32 *, 0x418) != 0) {
                sub_DllBattle_000648E8(M2C_FIELD(temp_r6_3, s32 *, 0x418), arg0);
                operator delete(M2C_FIELD((temp_r6_3 + 0x400), void **, 0x18));
                M2C_FIELD((temp_r6_3 + 0x400), s32 *, 0x18) = 0;
            }
            if (M2C_FIELD(temp_r6_3, s32 *, 0x42C) != 0) {
                operator delete(M2C_FIELD(temp_r6_3, void **, 0x42C));
                M2C_FIELD((temp_r6_3 + 0x400), s32 *, 0x2C) = 0;
            }
            var_r4_4 += 1;
        } while (var_r4_4 < 5);
        if (arg2 != 0) {
            sub_DllBattle_0005CE68(M2C_FIELD(arg0, s32 *, 0x1A0));
        }
    }
}
