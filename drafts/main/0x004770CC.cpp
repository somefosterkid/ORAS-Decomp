//@flags: fpreg
//! 0x004770CC sub_main_004770CC
#include "types.h"
#include "main/Unk_main_ToggleIface.h"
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


extern "C" s32 _ZdaPv(...);
extern "C" void sub_main_00139DA4(void* allocation);
extern "C" s32 sub_main_00475000(u8 *);


extern "C" void sub_main_004770CC(u8 *arg0) {
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r5_4;
    s32 var_r5_5;
    u8 **temp_r0;
    u8 **temp_r0_10;
    u8 **temp_r0_11;
    u8 **temp_r0_12;
    u8 **temp_r0_13;
    u8 **temp_r0_14;
    u8 **temp_r0_15;
    u8 **temp_r0_19;
    u8 **temp_r0_20;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 *temp_r0_16;
    u8 *temp_r0_17;
    u8 *temp_r0_18;
    u8 *temp_r0_21;
    u8 *temp_r6;
    u8 *temp_r6_2;

    if (M2C_FIELD(arg0, u8 *, 0x434) != 0) {
        var_r5 = 0;
        do {
            temp_r6 = arg0 + (var_r5 * 4);
            temp_r0 = M2C_FIELD(temp_r6, u8 ***, 0x440);
            if (temp_r0 != 0) {
                M2C_FIELD(*temp_r0, s32 (**)(...), 4)(temp_r0);
                M2C_FIELD(temp_r6, u8 ***, 0x440) = 0;
            }
            temp_r0_2 = M2C_FIELD(temp_r6, u8 ***, 0x438);
            if (temp_r0_2 != 0) {
                M2C_FIELD(*temp_r0_2, s32 (**)(...), 4)(temp_r0_2);
                M2C_FIELD(temp_r6, u8 ***, 0x438) = 0;
            }
            var_r5 += 1;
        } while (var_r5 < 2);
        M2C_FIELD(arg0, u8 *, 0x434) = 0U;
    }
    if ((M2C_FIELD(arg0, u8 ***, 0x1E8) != 0) && ((temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x1EC), (temp_r0_3 == 0)) || (M2C_FIELD(*temp_r0_3, s32 (**)(...), 4)(temp_r0_3), M2C_FIELD(arg0, u8 ***, 0x1EC) = 0, (M2C_FIELD(arg0, u8 ***, 0x1E8) != 0)))) {
        M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x1E8), s32 (**)(...), 4)(M2C_FIELD(arg0, u8 ***, 0x1E8));
        M2C_FIELD(arg0, u8 ***, 0x1E8) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x328) != 0) {
        var_r5_2 = 0;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x324) > 0) {
            do {
                if (*(s32 *)(M2C_FIELD(arg0, s32 *, 0x328) + (var_r5_2 * 4)) != 0) {
                    _ZdaPv();
                    *(s32 *)(M2C_FIELD(arg0, s32 *, 0x328) + (var_r5_2 * 4)) = 0;
                }
                var_r5_2 += 1;
            } while ((s32) M2C_FIELD(arg0, s32 *, 0x324) > var_r5_2);
            if (M2C_FIELD(arg0, s32 *, 0x328) != 0) {
                goto block_19;
            }
        } else {
block_19:
            _ZdaPv(M2C_FIELD(arg0, s32 *, 0x328));
            M2C_FIELD(arg0, s32 *, 0x328) = 0;
        }
    }
    temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x1DC);
    if (temp_r0_4 != 0) {
        reinterpret_cast<Unk_main_ToggleIface *>(temp_r0_4)->vf1();
        M2C_FIELD(arg0, u8 ***, 0x1DC) = 0;
    }
    temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x1D8);
    if (temp_r0_5 != 0) {
        M2C_FIELD(*temp_r0_5, s32 (**)(...), 4)(temp_r0_5);
        M2C_FIELD(arg0, u8 ***, 0x1D8) = 0;
    }
    temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x2B4);
    if (temp_r0_6 != 0) {
        M2C_FIELD(*temp_r0_6, s32 (**)(...), 4)(temp_r0_6);
        M2C_FIELD(arg0, u8 ***, 0x2B4) = 0;
    }
    temp_r0_7 = M2C_FIELD(arg0, u8 ***, 0x2B8);
    if (temp_r0_7 != 0) {
        M2C_FIELD(*temp_r0_7, s32 (**)(...), 4)(temp_r0_7);
        M2C_FIELD(arg0, u8 ***, 0x2B8) = 0;
    }
    temp_r0_8 = M2C_FIELD(arg0, u8 ***, 0x1E4);
    if (temp_r0_8 != 0) {
        M2C_FIELD(*temp_r0_8, s32 (**)(...), 4)(temp_r0_8);
        M2C_FIELD(arg0, u8 ***, 0x1E4) = 0;
    }
    temp_r0_9 = M2C_FIELD(arg0, u8 ***, 0x1D4);
    if (temp_r0_9 != 0) {
        M2C_FIELD(*temp_r0_9, s32 (**)(...), 4)(temp_r0_9);
        M2C_FIELD(arg0, u8 ***, 0x1D4) = 0;
        goto block_34;
    }
    temp_r0_10 = M2C_FIELD(arg0, u8 ***, 0x1D0);
    if (temp_r0_10 != 0) {
        reinterpret_cast<Unk_main_ToggleIface *>(temp_r0_10)->vf1();
block_34:
        M2C_FIELD(arg0, u8 ***, 0x1D0) = 0;
    }
    temp_r0_11 = M2C_FIELD(arg0, u8 ***, 0x1CC);
    if (temp_r0_11 != 0) {
        M2C_FIELD(*temp_r0_11, s32 (**)(...), 4)(temp_r0_11);
        M2C_FIELD(arg0, u8 ***, 0x1CC) = 0;
    }
    temp_r0_12 = M2C_FIELD(arg0, u8 ***, 0x1E0);
    if (temp_r0_12 != 0) {
        M2C_FIELD(*temp_r0_12, s32 (**)(...), 4)(temp_r0_12);
        M2C_FIELD(arg0, u8 ***, 0x1E0) = 0;
    }
    temp_r0_13 = M2C_FIELD(arg0, u8 ***, 0x1C4);
    if (temp_r0_13 != 0) {
        M2C_FIELD(*temp_r0_13, s32 (**)(...), 4)(temp_r0_13);
        M2C_FIELD(arg0, u8 ***, 0x1C4) = 0;
    }
    temp_r0_14 = M2C_FIELD(arg0, u8 ***, 0x1B8);
    if (temp_r0_14 != 0) {
        M2C_FIELD(*temp_r0_14, s32 (**)(...), 4)(temp_r0_14);
        M2C_FIELD(arg0, u8 ***, 0x1B8) = 0;
    }
    temp_r0_15 = M2C_FIELD(arg0, u8 ***, 0x3C);
    if (temp_r0_15 != 0) {
        M2C_FIELD(*temp_r0_15, s32 (**)(...), 4)(temp_r0_15);
        M2C_FIELD(arg0, u8 ***, 0x3C) = 0;
    }
    temp_r0_16 = M2C_FIELD(arg0, u8 **, 0x1AC);
    if (temp_r0_16 != 0) {
        sub_main_00139DA4(temp_r0_16);
        M2C_FIELD(arg0, u8 **, 0x1AC) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1F0) == 0) {
        temp_r0_17 = M2C_FIELD(arg0, u8 **, 0x1B0);
        if (temp_r0_17 != 0) {
            sub_main_00139DA4(temp_r0_17);
        }
        temp_r0_18 = M2C_FIELD(arg0, u8 **, 0x1A8);
        if (temp_r0_18 != 0) {
            sub_main_00139DA4(temp_r0_18);
        }
    }
    M2C_FIELD(arg0, u8 **, 0x1B0) = 0;
    M2C_FIELD(arg0, u8 **, 0x1A8) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x1BC) != 0) {
        var_r5_3 = 0;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x1B4) > 0) {
            do {
                temp_r0_19 = *(u8 ** *)(M2C_FIELD(arg0, s32 *, 0x1BC) + (var_r5_3 * 4));
                if (temp_r0_19 != 0) {
                    M2C_FIELD(*temp_r0_19, s32 (**)(...), 4)(temp_r0_19);
                }
                var_r5_3 += 1;
            } while ((s32) M2C_FIELD(arg0, s32 *, 0x1B4) > var_r5_3);
            if (M2C_FIELD(arg0, s32 *, 0x1BC) != 0) {
                goto block_58;
            }
        } else {
block_58:
            _ZdaPv(M2C_FIELD(arg0, s32 *, 0x1BC));
            M2C_FIELD(arg0, s32 *, 0x1BC) = 0;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C8) != 0) {
        var_r5_4 = 0;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x1C0) > 0) {
            do {
                temp_r0_20 = *(u8 ** *)(M2C_FIELD(arg0, s32 *, 0x1C8) + (var_r5_4 * 4));
                if (temp_r0_20 != 0) {
                    M2C_FIELD(*temp_r0_20, s32 (**)(...), 4)(temp_r0_20);
                    *(s32 *)(M2C_FIELD(arg0, s32 *, 0x1C8) + (var_r5_4 * 4)) = 0;
                }
                var_r5_4 += 1;
            } while ((s32) M2C_FIELD(arg0, s32 *, 0x1C0) > var_r5_4);
            if (M2C_FIELD(arg0, s32 *, 0x1C8) != 0) {
                goto block_65;
            }
        } else {
block_65:
            _ZdaPv(M2C_FIELD(arg0, s32 *, 0x1C8));
            M2C_FIELD(arg0, s32 *, 0x1C8) = 0;
        }
    }
    sub_main_00475000(arg0);
    var_r5_5 = 0;
    do {
        temp_r6_2 = arg0 + (var_r5_5 * 4);
        temp_r0_21 = M2C_FIELD(temp_r6_2, u8 **, 0x1F0);
        if (temp_r0_21 != 0) {
            sub_main_00139DA4(temp_r0_21);
        }
        u8 * kept = 0;
M2C_FIELD(temp_r6_2, u8 **, 0x1F0) =  kept;
        M2C_FIELD(temp_r6_2, s32 *, 0x20C) = 0;
        var_r5_5 += 1;
    } while (var_r5_5 < 7);
    M2C_FIELD(arg0, s8 *, 0x342) = 0;
    M2C_FIELD(arg0, s8 *, 0x341) = 0;
    M2C_FIELD(arg0, s8 *, 0x351) = 0;
    M2C_FIELD(arg0, s8 *, 0x352) = 0;
    M2C_FIELD(arg0, s8 *, 0x353) = 0;
    M2C_FIELD(arg0, s8 *, 0x336) = 0;
}
