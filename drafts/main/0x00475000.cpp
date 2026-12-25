//@flags: fpreg
//! 0x00475000 sub_main_00475000
#include "types.h"
#include <new>

// whether entry i of n exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" s32 sub_main_0037432C(u8 **, int);
extern "C" s32 sub_main_003C53C0(s32, s32);




extern "C" void sub_main_00475000(u8 *arg0) {
    void *temp_r0_2;
    void *temp_r0_30;
    s32 temp_r1;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    u32 var_r5_10;
    u32 var_r5_4;
    u32 var_r5_5;
    u32 var_r5_6;
    u32 var_r5_7;
    u32 var_r5_8;
    u32 var_r5_9;
    u8 **temp_r0;
    u8 **temp_r0_10;
    u8 **temp_r0_11;
    u8 **temp_r0_12;
    u8 **temp_r0_13;
    u8 **temp_r0_14;
    u8 **temp_r0_15;
    u8 **temp_r0_16;
    u8 **temp_r0_17;
    u8 **temp_r0_18;
    u8 **temp_r0_19;
    u8 **temp_r0_20;
    u8 **temp_r0_21;
    u8 **temp_r0_22;
    u8 **temp_r0_23;
    u8 **temp_r0_24;
    u8 **temp_r0_25;
    u8 **temp_r0_26;
    u8 **temp_r0_27;
    u8 **temp_r0_28;
    u8 **temp_r0_29;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    temp_r0 = M2C_FIELD(arg0, u8 ***, 0x1C);
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, s32 (**)(u8 **), 4)(temp_r0);
        M2C_FIELD(arg0, u8 ***, 0x1C) = 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x18);
    if ((temp_r0_2 != 0) && (M2C_FIELD(arg0, u8 *, 0x14) != 0)) {
        sub_main_00139DA4(temp_r0_2);
    }
    M2C_FIELD(arg0, u8 *, 0x14) = 0U;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    if (arg0 != (u8 *)-0xB4) {
        var_r5 = 0;
        do {
            temp_r6 = arg0 + (var_r5 * 4);
            temp_r0_3 = M2C_FIELD(temp_r6, u8 ***, 0xB4);
            if (temp_r0_3 != 0) {
                sub_main_0037432C(temp_r0_3, 1);
                temp_r0_4 = M2C_FIELD(temp_r6, u8 ***, 0xB4);
                if (temp_r0_4 != 0) {
                    M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 4)(temp_r0_4);
                    M2C_FIELD(temp_r6, u8 ***, 0xB4) = 0;
                }
            }
            temp_r0_5 = M2C_FIELD(temp_r6, u8 ***, 0xC4);
            if (temp_r0_5 != 0) {
                M2C_FIELD(*temp_r0_5, s32 (**)(u8 **), 4)(temp_r0_5);
                M2C_FIELD(temp_r6, u8 ***, 0xC4) = 0;
            }
            var_r5 += 1;
        } while (var_r5 < 4);
        if (arg0 != (u8 *)-0xF4) {
            goto block_17;
        }
        goto block_25;
    }
block_17:
    var_r5_2 = 0;
    do {
        temp_r6_2 = arg0 + (var_r5_2 * 4);
        temp_r0_6 = M2C_FIELD(temp_r6_2, u8 ***, 0xF4);
        if (temp_r0_6 != 0) {
            sub_main_0037432C(temp_r0_6, 1);
            temp_r0_7 = M2C_FIELD(temp_r6_2, u8 ***, 0xF4);
            if (temp_r0_7 != 0) {
                M2C_FIELD(*temp_r0_7, s32 (**)(u8 **), 4)(temp_r0_7);
                M2C_FIELD(temp_r6_2, u8 ***, 0xF4) = 0;
            }
        }
        temp_r0_8 = M2C_FIELD(temp_r6_2, u8 ***, 0x104);
        if (temp_r0_8 != 0) {
            M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 4)(temp_r0_8);
            M2C_FIELD(temp_r6_2, u8 ***, 0x104) = 0;
        }
        var_r5_2 += 1;
    } while (var_r5_2 < 4);
    if (arg0 != (u8 *)-0xD4) {
block_25:
        var_r5_3 = 0;
        do {
            temp_r6_3 = arg0 + (var_r5_3 * 4);
            temp_r0_9 = M2C_FIELD(temp_r6_3, u8 ***, 0xD4);
            if (temp_r0_9 != 0) {
                sub_main_0037432C(temp_r0_9, 1);
                temp_r0_10 = M2C_FIELD(temp_r6_3, u8 ***, 0xD4);
                if (temp_r0_10 != 0) {
                    M2C_FIELD(*temp_r0_10, s32 (**)(u8 **), 4)(temp_r0_10);
                    M2C_FIELD(temp_r6_3, u8 ***, 0xD4) = 0;
                }
            }
            temp_r0_11 = M2C_FIELD(temp_r6_3, u8 ***, 0xE4);
            if (temp_r0_11 != 0) {
                M2C_FIELD(*temp_r0_11, s32 (**)(u8 **), 4)(temp_r0_11);
                M2C_FIELD(temp_r6_3, u8 ***, 0xE4) = 0;
            }
            var_r5_3 += 1;
        } while (var_r5_3 < 4);
    }
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        var_r5_4 = 0;
        if (IsIndexValid(0, (u32) M2C_FIELD(arg0, u32 *, 0x60))) {
            do {
                temp_r0_12 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x48) + (var_r5_4 * 4)), u8 ***, 0);
                if (temp_r0_12 != 0) {
                    sub_main_0037432C(temp_r0_12, 1);
                    temp_r0_13 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x48) + (var_r5_4 * 4)), u8 ***, 0);
                    if (temp_r0_13 != 0) {
                        M2C_FIELD(*temp_r0_13, s32 (**)(u8 **), 4)(temp_r0_13);
                        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x48) + (var_r5_4 * 4)), s32 *, 0) = 0;
                    }
                }
                temp_r0_14 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x4C) + (var_r5_4 * 4)), u8 ***, 0);
                if (temp_r0_14 != 0) {
                    M2C_FIELD(*temp_r0_14, s32 (**)(u8 **), 4)(temp_r0_14);
                    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x4C) + (var_r5_4 * 4)), s32 *, 0) = 0;
                }
                var_r5_4 += 1;
            } while ((u32) M2C_FIELD(arg0, u32 *, 0x60) > var_r5_4);
            if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
                goto block_41;
            }
        } else {
block_41:
            operator delete[](M2C_FIELD(arg0, void **, 0x48));
            M2C_FIELD(arg0, s32 *, 0x48) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
            operator delete[](M2C_FIELD(arg0, void **, 0x4C));
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        var_r5_5 = 0;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x60) > 0U) {
            do {
                temp_r0_15 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x50) + (var_r5_5 * 4)), u8 ***, 0);
                if (temp_r0_15 != 0) {
                    sub_main_0037432C(temp_r0_15, 1);
                    temp_r0_16 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x50) + (var_r5_5 * 4)), u8 ***, 0);
                    if (temp_r0_16 != 0) {
                        M2C_FIELD(*temp_r0_16, s32 (**)(u8 **), 4)(temp_r0_16);
                        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x50) + (var_r5_5 * 4)), s32 *, 0) = 0;
                    }
                }
                temp_r0_17 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x54) + (var_r5_5 * 4)), u8 ***, 0);
                if (temp_r0_17 != 0) {
                    M2C_FIELD(*temp_r0_17, s32 (**)(u8 **), 4)(temp_r0_17);
                    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x54) + (var_r5_5 * 4)), s32 *, 0) = 0;
                }
                var_r5_5 += 1;
            } while ((u32) M2C_FIELD(arg0, u32 *, 0x60) > var_r5_5);
            if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
                goto block_53;
            }
        } else {
block_53:
            operator delete[](M2C_FIELD(arg0, void **, 0x50));
            M2C_FIELD(arg0, s32 *, 0x50) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x54) != 0) {
            operator delete[](M2C_FIELD(arg0, void **, 0x54));
            M2C_FIELD(arg0, s32 *, 0x54) = 0;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
        operator delete[](M2C_FIELD(arg0, void **, 0x7C));
        M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
        operator delete[](M2C_FIELD(arg0, void **, 0x80));
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
        var_r5_6 = 0;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x60) > 0U) {
            do {
                temp_r0_18 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x58) + (var_r5_6 * 4)), u8 ***, 0);
                if (temp_r0_18 != 0) {
                    sub_main_0037432C(temp_r0_18, 1);
                    temp_r0_19 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x58) + (var_r5_6 * 4)), u8 ***, 0);
                    if (temp_r0_19 != 0) {
                        M2C_FIELD(*temp_r0_19, s32 (**)(u8 **), 4)(temp_r0_19);
                        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x58) + (var_r5_6 * 4)), s32 *, 0) = 0;
                    }
                }
                temp_r0_20 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x5C) + (var_r5_6 * 4)), u8 ***, 0);
                if (temp_r0_20 != 0) {
                    M2C_FIELD(*temp_r0_20, s32 (**)(u8 **), 4)(temp_r0_20);
                    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x5C) + (var_r5_6 * 4)), s32 *, 0) = 0;
                }
                var_r5_6 += 1;
            } while ((u32) M2C_FIELD(arg0, u32 *, 0x60) > var_r5_6);
            if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
                goto block_69;
            }
        } else {
block_69:
            operator delete[](M2C_FIELD(arg0, void **, 0x58));
            M2C_FIELD(arg0, s32 *, 0x58) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
            operator delete[](M2C_FIELD(arg0, void **, 0x5C));
            M2C_FIELD(arg0, s32 *, 0x5C) = 0;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        var_r5_7 = 0;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x40) > 0U) {
            do {
                temp_r0_21 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x24) + (var_r5_7 * 4)), u8 ***, 0);
                if (temp_r0_21 != 0) {
                    sub_main_0037432C(temp_r0_21, 1);
                    temp_r0_22 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x24) + (var_r5_7 * 4)), u8 ***, 0);
                    if (temp_r0_22 != 0) {
                        M2C_FIELD(*temp_r0_22, s32 (**)(u8 **), 4)(temp_r0_22);
                        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x24) + (var_r5_7 * 4)), s32 *, 0) = 0;
                    }
                }
                temp_r0_23 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x28) + (var_r5_7 * 4)), u8 ***, 0);
                if (temp_r0_23 != 0) {
                    M2C_FIELD(*temp_r0_23, s32 (**)(u8 **), 4)(temp_r0_23);
                    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x28) + (var_r5_7 * 4)), s32 *, 0) = 0;
                }
                var_r5_7 += 1;
            } while ((u32) M2C_FIELD(arg0, u32 *, 0x40) > var_r5_7);
            if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
                goto block_81;
            }
        } else {
block_81:
            operator delete[](M2C_FIELD(arg0, void **, 0x24));
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
            operator delete[](M2C_FIELD(arg0, void **, 0x28));
            M2C_FIELD(arg0, s32 *, 0x28) = 0;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        var_r5_8 = 0;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x40) > 0U) {
            do {
                temp_r0_24 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x2C) + (var_r5_8 * 4)), u8 ***, 0);
                if (temp_r0_24 != 0) {
                    sub_main_0037432C(temp_r0_24, 1);
                    temp_r0_25 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x2C) + (var_r5_8 * 4)), u8 ***, 0);
                    if (temp_r0_25 != 0) {
                        M2C_FIELD(*temp_r0_25, s32 (**)(u8 **), 4)(temp_r0_25);
                        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x2C) + (var_r5_8 * 4)), s32 *, 0) = 0;
                    }
                }
                temp_r0_26 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x30) + (var_r5_8 * 4)), u8 ***, 0);
                if (temp_r0_26 != 0) {
                    M2C_FIELD(*temp_r0_26, s32 (**)(u8 **), 4)(temp_r0_26);
                    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x30) + (var_r5_8 * 4)), s32 *, 0) = 0;
                }
                var_r5_8 += 1;
            } while ((u32) M2C_FIELD(arg0, u32 *, 0x40) > var_r5_8);
            if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
                goto block_93;
            }
        } else {
block_93:
            operator delete[](M2C_FIELD(arg0, void **, 0x2C));
            M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
            operator delete[](M2C_FIELD(arg0, void **, 0x30));
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        var_r5_9 = 0;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x40) > 0U) {
            do {
                temp_r0_27 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x34) + (var_r5_9 * 4)), u8 ***, 0);
                if (temp_r0_27 != 0) {
                    sub_main_0037432C(temp_r0_27, 1);
                    temp_r0_28 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x34) + (var_r5_9 * 4)), u8 ***, 0);
                    if (temp_r0_28 != 0) {
                        M2C_FIELD(*temp_r0_28, s32 (**)(u8 **), 4)(temp_r0_28);
                        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x34) + (var_r5_9 * 4)), s32 *, 0) = 0;
                    }
                }
                temp_r0_29 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x38) + (var_r5_9 * 4)), u8 ***, 0);
                if (temp_r0_29 != 0) {
                    M2C_FIELD(*temp_r0_29, s32 (**)(u8 **), 4)(temp_r0_29);
                    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x38) + (var_r5_9 * 4)), s32 *, 0) = 0;
                }
                var_r5_9 += 1;
            } while ((u32) M2C_FIELD(arg0, u32 *, 0x40) > var_r5_9);
            if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
                goto block_105;
            }
        } else {
block_105:
            operator delete[](M2C_FIELD(arg0, void **, 0x34));
            M2C_FIELD(arg0, s32 *, 0x34) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
            operator delete[](M2C_FIELD(arg0, void **, 0x38));
            M2C_FIELD(arg0, s32 *, 0x38) = 0;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x424) != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x428);
        if (temp_r1 != 0) {
            sub_main_003C53C0(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x448), s32 *, 0x38), temp_r1);
        }
        var_r5_10 = 0;
        while ((u32) M2C_FIELD(arg0, u32 *, 0x40) > var_r5_10) {
            if (M2C_FIELD(arg0, s32 *, 0x200) == 0) {
                temp_r0_30 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x424) + (var_r5_10 * 4)), void **, 0);
                if (temp_r0_30 != 0) {
                    sub_main_00139DA4(temp_r0_30);
                }
            }
            M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x424) + (var_r5_10 * 4)), s32 *, 0) = 0;
            var_r5_10 += 1;
        }
        if (M2C_FIELD(arg0, s32 *, 0x424) != 0) {
            operator delete[](M2C_FIELD(arg0, void **, 0x424));
            M2C_FIELD((arg0 + 0x400), s32 *, 0x24) = 0;
        }
    }
}
