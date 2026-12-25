//! 0x003051AC sub_main_003051AC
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
extern "C" s32 sub_main_002FFF84(const void *);


extern "C" s32 _ZN9Unk_Mtx34aSERKS_(...);
extern "C" s32 sub_main_0017A428(u8, s32, u8 *, u8);
extern "C" s32 sub_main_002E78B0(s32, s32 *, s32, u8 *, u16 *);
extern "C" s32 sub_main_002FA764(s32 * *, s32, s32, s32);
extern "C" s32 sub_main_002FAA20(s32 * *, s32, s32, s32);
extern "C" s32 sub_main_002FACC8(s32 * *, s32, s32, s32);
extern "C" s32 sub_main_002FAD38(s32 * *, s32, s32, s32);
extern "C" s32 sub_main_002FAFAC(s32 * *, s32, s32, s32);
extern "C" s32 sub_main_002FB388(s32 * *, s32, s32, s32);
extern "C" s32 sub_main_003115B8(u8 * *, float, float, float, float, float);
extern "C" s32 sub_main_00540A3C(u8 *, s32, u32);










/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x8c, 0x90, 0xac, 0xb0, 0xb4, 0xb8, 0xbc, 0xc0, 0xc4, 0xc8, 0xcc], gap at: 0x94. */
static __forceinline void Step1(u8 *arg8, u16 * &sp40, s32 var_r8, u8 **temp_r0_7) {
    if (M2C_FIELD(arg8, u16 **, 0x1C) != 0) {
        temp_r0_7 = M2C_FIELD(arg8, u8 ***, 0x18);
        M2C_FIELD(*temp_r0_7, s32 (**)(u8 **), 0xC)(temp_r0_7);
    }
    M2C_FIELD(arg8, u16 **, 0x20) = &sp40[var_r8];
}
static __forceinline s32 Step2(s32 *var_r6, s32 var_r0_10) {
    if (var_r6 == 0) {
                        var_r0_10 = 0;
                    } else {
                        var_r0_10 = *var_r6 & 0x10000000;
                        if (var_r0_10 != 0) {
                            var_r0_10 = (s32) var_r6;
                        }
                    }
    return var_r0_10;
}
static __forceinline s32 Step3(s32 arg9, s32 sp54, s32 * &sp74, s32 *var_r6, s32 var_r0_8, s32 var_r0_9, s32 var_sl) {
    if (var_r0_8 != 0) {
        sub_main_002FAFAC(&sp74, var_sl, arg9, sp54);
    }
    if (var_r6 == 0) {
        var_r0_9 = 0;
    } else {
        var_r0_9 = (var_r6 != 0) ? (*var_r6 & 0x20000000) : 0;
        if (var_r0_9 != 0) {
            var_r0_9 = (s32) var_r6;
        }
    }
    return var_r0_9;
}
static __forceinline void Step4(u8 *arg8, u8 *arg8_self, u16 * &sp40, s32 var_r7, u16 *var_r0_3, u8 **temp_r0_7) {
    u16 *temp_r2_3;
    s32 var_r8;
    u16 *var_r1_4;
    var_r8 = 0;
                    var_r1_4 = M2C_FIELD(arg8_self, u16 **, 0x1C);
                    temp_r2_3 = M2C_FIELD((arg8_self + 0x1C), u16 **, 4);
                    if (var_r1_4 != temp_r2_3) {
                        var_r0_3 = sp40;
                        do {
                            if (var_r0_3 != 0) {
                                *var_r0_3 = *var_r1_4;
                            }
                            var_r1_4 = (u16 *)((u8 *)(var_r1_4) + 2);
                            var_r0_3 = (u16 *)((u8 *)(var_r0_3) + 2);
                        } while (var_r1_4 != temp_r2_3);
                        var_r8 = (s32) (M2C_FIELD(arg8_self, u16 **, 0x20) - M2C_FIELD(arg8_self, u16 **, 0x1C)) >> 1;
                    }
                    Step1(arg8, sp40, var_r8, temp_r0_7);
                    M2C_FIELD(arg8_self, u16 **, 0x1C) = sp40;
                    M2C_FIELD(arg8_self, u32 *, 0x24) = (u32) ((M2C_FIELD(arg8_self, u32 *, 0x24) & 0xC0000000) | var_r7);
}
static __forceinline s32 Step4(u8 *arg8_self, s32 var_r7) {
    if (var_r7 < 0) {
                    var_r7 = 0;
                }
                M2C_FIELD(arg8_self, u16 **, 0x20) = (u16 *) ((u16 *)((u8 *)(M2C_FIELD(arg8_self, u16 **, 0x1C)) + (var_r7 * 2)));
    return var_r7;
}
static __forceinline f32 Step5(f32 spC, f32 var_s1, s32 var_fp, u16 temp_r4) {
    if (var_fp == 0) {
        var_s1 = spC;
    } else {
        var_s1 = M2C_FIELD((var_fp + (temp_r4 * 4)), f32 *, 0);
    }
    return var_s1;
}
extern "C" void sub_main_003051AC(u8 *arg0, u8 *arg1, s32 arg2, f32 arg3, s32 arg4, s32 arg5, s32 arg6, u8 *arg7, u8 *arg8, s32 arg9) {
    u8 * arg8_self = arg8;
    f32 uninit_s17;
    s32 spA4;
    s32 spA8;
    s32 sp8;
    f32 spC;
    s32 twinVec[3];
    u16 *sp40;
    s32 sp54;
    s32 *sp58;
    u16 sp5C;
    u8 *sp60;
    s32 sp68;
    s32 *sp74;
    s32 *sp78;
    s32 *sp7C;
    s32 *sp80;
    s32 *sp84;
    f32 var_s1;
    s32 *var_r0;
    s32 *var_r6;
    s32 temp_r0_8;
    s32 temp_r1_2;
    u16 *temp_r2_3;
    s32 var_fp;
    s32 var_r0_10;
    s32 var_r0_11;
    s32 var_r0_12;
    s32 var_r0_2;
    s32 var_r0_5;
    s32 var_r0_7;
    s32 var_r0_8;
    s32 var_r0_9;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r1_5;
    s32 var_r7;
    s32 var_r8;
    s32 var_r8_2;
    s32 var_sb;
    s32 var_sl;
    u16 *temp_r0_6;
    u16 *var_r0_3;
    u16 *var_r0_6;
    u16 *var_r1_4;
    u16 *var_r7_2;
    u16 temp_r2_4;
    u16 temp_r4;
    u32 temp_r0_3;
    u8 temp_r0;
    u8 var_r3;
    u8 **temp_r0_5;
    u8 **temp_r0_7;
    u8 *temp_r2;
    u8 *var_r0_4;
    int kHeld1 = 1;
    sp8 = arg2;
    spC = arg3;
    var_r1 = 0;
    if (M2C_FIELD(arg1, u8 *, 0xDB) != 0) {
        if (M2C_FIELD(arg1, u8 *, 0xD0) != 0) {
            var_r1 = kHeld1;
        }
        var_r1 = M2C_FIELD((arg1 + 0x50 + (var_r1 * 4)), s32 *, 0xE4);
    }
    temp_r2 = arg1 + 0x58;
    twinVec[1] = var_r1;
    var_r1_2 = 0;
    spC = 1.0f;
    var_r3 = M2C_FIELD(arg1, u8 *, 0xDC);
    if (var_r3 == 0) {
        var_fp = 0;
        if (M2C_FIELD(arg1, f32 **, 0x13C) != 0) {
            spC = *M2C_FIELD(arg1, f32 **, 0x13C);
        }
    } else {
        var_r3 = M2C_FIELD(arg1, u8 *, 0xD0);
        if (var_r3 != 0) {
            var_r1_2 = kHeld1;
        }
        var_fp = M2C_FIELD((temp_r2 + (var_r1_2 * 4)), s32 *, 0xE4);
    }
    arg1 = arg0;
    var_r1_3 = M2C_FIELD(arg0, s32 *, 0x14);
    sp5C = arg6;
    if (var_r1_3 != 0) {
        var_r6 = (s32 *)(var_r1_3 + (arg0 + 0x14));
    } else {
        var_r6 = 0;
    }
    if ((arg6 != 0) && (var_r6 != 0)) {
        f32 uninit_s16;
        u32 temp_r2_2;
        var_sb = 0;
        var_r0 = M2C_FIELD(arg7, s32 **, 8);
        if (var_r0 != 0) {
            var_r1_3 = 0x40000001 & ~*var_r0;
            if (var_r1_3 != 0) {
                var_r0 = 0;
            }
        }
        temp_r0 = M2C_FIELD(var_r0, u8 *, 0x50);
        var_r0_2 = (temp_r0 != 0) ? sub_main_0017A428(temp_r0, var_r1_3, temp_r2, var_r3) : M2C_FIELD(arg7, s32 *, 0xC) + 0x8C;
        _ZN9Unk_Mtx34aSERKS_(&twinVec[0], var_r0_2);
        var_sl = M2C_FIELD(arg1, s32 *, 0x1C);
        temp_r1_2 = var_sl * arg5;
        var_r7 = temp_r1_2;
        temp_r2_2 = M2C_FIELD(arg8_self, u32 *, 0x14) >> 0x1E;
        if (temp_r2_2 == kHeld1) {
            if ((s32) (M2C_FIELD(arg8_self, u32 *, 0x14) & ~0xC0000000) < temp_r1_2) {
                sub_main_00540A3C(arg8_self + 8, temp_r1_2, temp_r2_2);
            }
        }
        sp68 = sub_main_002FFF84(arg8_self);
        temp_r0_3 = M2C_FIELD(arg8_self, u32 *, 0x24);
        if (((temp_r0_3 >> 0x1E) == kHeld1) && ((s32) (temp_r0_3 & ~0xC0000000) < var_r7)) {
            if (var_r7 < (s32) ((s32) (M2C_FIELD(arg8_self, u16 **, 0x20) - M2C_FIELD(arg8_self, u16 **, 0x1C)) >> 1)) {
                var_r7 = Step4(arg8_self, var_r7);
            } else {
                if ((M2C_FIELD(arg8_self, u8 ***, 0x18) != 0) && (((u32) M2C_FIELD(arg8_self, u32 *, 0x24) >> 0x1E) == kHeld1) && (temp_r0_5 = M2C_FIELD(arg8_self, u8 ***, 0x18), temp_r0_6 = M2C_FIELD(*temp_r0_5, u16 *(**)(u8 **, s32, s32), 8)(temp_r0_5, var_r7 * 2, 0x20), sp40 = temp_r0_6, (temp_r0_6 != 0))) {
                    var_r8 = 0;
                    var_r1_4 = M2C_FIELD(arg8_self, u16 **, 0x1C);
                    temp_r2_3 = M2C_FIELD((arg8_self + 0x1C), u16 **, 4);
                    if (var_r1_4 != temp_r2_3) {
                        var_r0_3 = sp40;
                        do {
                            if (var_r0_3 != 0) {
                                *var_r0_3 = *var_r1_4;
                            }
                            var_r1_4 = (u16 *)((u8 *)(var_r1_4) + 2);
                            var_r0_3 = (u16 *)((u8 *)(var_r0_3) + 2);
                        } while (var_r1_4 != temp_r2_3);
                        var_r8 = (s32) (M2C_FIELD(arg8_self, u16 **, 0x20) - M2C_FIELD(arg8_self, u16 **, 0x1C)) >> 1;
                    }
                    Step1(arg8, sp40, var_r8, temp_r0_7);
                    M2C_FIELD(arg8_self, u16 **, 0x1C) = sp40;
                    M2C_FIELD(arg8_self, u32 *, 0x24) = (u32) ((M2C_FIELD(arg8_self, u32 *, 0x24) & 0xC0000000) | var_r7);
                } else {
                    var_r7 = M2C_FIELD(arg8_self, u32 *, 0x24) & ~0xC0000000;
                }
                M2C_FIELD(arg8_self, u16 **, 0x20) = &M2C_FIELD(arg8_self, u16 **, 0x1C)[var_r7];
            }
        }
        sp40 = M2C_FIELD(arg8_self, u16 **, 0x1C);
        var_r0_4 = M2C_FIELD(arg1, u8 **, 0x18);
        var_r0_5 = 0;
        if (var_r0_4 != 0) {
            var_r0_4 += ((int)arg1) + 0x18;
        }
        sp60 = var_r0_4;
        if (M2C_FIELD(arg1, u8 *, 0xE0) != 0) {
            if (M2C_FIELD(arg1, u8 *, 0xD0) != 0) {
                var_r0_5 = kHeld1;
            }
            var_r0_5 = M2C_FIELD((arg1 + 0x78 + (var_r0_5 * 4)), s32 *, 0xE4);
        }
        var_r8_2 = 0;
        twinVec[2] = var_r0_5;
        var_r7_2 = (u16 *)(spA4 + (spA8 * 2));
        if (arg5 > 0) {
            do {
                temp_r4 = *var_r7_2;
                var_r7_2 += arg4 * 2;
                var_s1 = Step5(spC, var_s1, var_fp, temp_r4);
                f32 arg10_4 = uninit_s17;
                if (sub_main_003115B8(&sp60, M2C_FIELD((twinVec[1] + (temp_r4 * 4)), f32 *, 0), var_s1, M2C_FIELD((twinVec[2] + (temp_r4 * 4)), f32 *, 0), arg10_4, uninit_s16) != 0) {
                    temp_r0_8 = (M2C_FIELD(arg8_self, u32 *, 0x14) & ~0xC0000000) - var_sb;
                    if (temp_r0_8 < var_sl) {
                        var_sl = temp_r0_8;
                    }
                    if (var_sl > 0) {
                        var_r0_6 = &sp40[var_sb] - 2;
                        if (var_sl & kHeld1) {
                            var_r0_6 = (u16 *)((u8 *)(var_r0_6) + 2);
                            *var_r0_6 = temp_r4;
                        }
                        var_r1_5 = var_sl >> 1;
                        if (var_r1_5 != 0) {
                            temp_r2_4 = temp_r4;
                            do {
                                M2C_FIELD(var_r0_6, u16 *, 2) = temp_r2_4;
                                var_r1_5 -= kHeld1;
                                var_r0_6 = (u16 *)((u8 *)(var_r0_6) + 4);
                                *var_r0_6 = temp_r2_4;
                            } while (var_r1_5 != 0);
                        }
                    }
                    if (var_r6 == 0) {
                        var_r0_7 = 0;
                    } else {
                        var_r0_7 = *var_r6 & 0x80000000;
                        if (var_r0_7 != 0) {
                            var_r0_7 = (s32) var_r6;
                        }
                    }
                    sp58 = (s32 *) var_r0_7;
                    sp54 = sp68 + (var_sb * 0xC);
                    if (var_r0_7 != 0) {
                        sub_main_002FA764(&sp58, var_sl, arg9, sp54);
                    }
                    if (var_r6 == 0) {
                        var_r0_8 = 0;
                    } else {
                        var_r0_8 = *var_r6 & 0x40000000;
                        if (var_r0_8 != 0) {
                            var_r0_8 = (s32) var_r6;
                        }
                    }
                    sp74 = (s32 *) var_r0_8;
                    var_r0_9 = Step3(arg9, sp54, sp74, var_r6, var_r0_8, var_r0_9, var_sl);
                    sp78 = (s32 *) var_r0_9;
                    if (var_r0_9 != 0) {
                        sub_main_002FAA20(&sp78, var_sl, arg9, sp54);
                    }
                    var_r0_10 = Step2(var_r6, var_r0_10);
                    sp7C = (s32 *) var_r0_10;
                    if (var_r0_10 != 0) {
                        sub_main_002FACC8(&sp7C, var_sl, arg9, sp54);
                    }
                    if (var_r6 == 0) {
                        var_r0_11 = 0;
                    } else {
                        var_r0_11 = *var_r6 & 0x04000000;
                        if (var_r0_11 != 0) {
                            var_r0_11 = (s32) var_r6;
                        }
                    }
                    sp80 = (var_r6 != 0 && var_r0_11 != 0) ? var_r6 : 0;
                    if (var_r0_11 != 0) {
                        sub_main_002FAD38(&sp80, var_sl, arg9, sp54);
                    }
                    if (var_r6 == 0) {
                        var_r0_12 = 0;
                    } else {
                        var_r0_12 = *var_r6 & 0x08000000;
                        if (var_r0_12 != 0) {
                            var_r0_12 = (s32) var_r6;
                        }
                    }
                    sp84 = (s32 *) var_r0_12;
                    var_sb += var_sl;
                    if (var_r0_12 != 0) {
                        sub_main_002FB388(&sp84, var_sl, arg9, sp54);
                    }
                }
                var_r8_2 += kHeld1;
            } while (var_r8_2 < arg5);
            if (var_sb > 0) {
                arg1 = (u8 *)(var_sb);
                sub_main_002E78B0(sp5C, &twinVec[0], sp68, arg7, sp40);
            }
        }
    }
}
