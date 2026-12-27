//@flags: fpreg
//! 0x0038FC0C _ZN10Unk_KeyMap5ApplyEP15Unk_KeyMapEntryhi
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


extern "C" s32 sub_main_00540970(...);
extern "C" s32 sub_main_0054E3D8(s32, u8 *);
extern "C" s32 sub_main_0054E688(s32, u8 *);



extern s32 data_006172D8;

extern "C" void _ZN10Unk_KeyMap5ApplyEP15Unk_KeyMapEntryhi(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 *var_r0;
    s32 *var_r0_3;
    s32 *var_r0_5;
    s32 *var_r0_7;
    s32 *var_r0_9;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r2_4;
    s32 temp_r2_5;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_r8_3;
    s32 temp_r8_4;
    s32 temp_r8_5;
    s32 var_gt;
    s32 var_gt_2;
    s32 var_gt_3;
    s32 var_gt_4;
    s32 var_gt_5;
    s32 var_r0_10;
    s32 var_r0_2;
    s32 var_r0_4;
    s32 var_r0_6;
    s32 var_r0_8;
    u8 **var_r3;
    u8 **var_r3_2;
    u8 **var_r3_3;
    u8 **var_r3_4;
    u8 **var_r3_5;
    u32 temp_r0;
    u8 **temp_r0_11;
    u8 **temp_r0_16;
    u8 **temp_r0_21;
    u8 **temp_r0_26;
    u8 **temp_r0_6;
    u8 *temp_r0_10;
    u8 *temp_r0_12;
    u8 *temp_r0_13;
    u8 *temp_r0_14;
    u8 *temp_r0_15;
    u8 *temp_r0_17;
    u8 *temp_r0_18;
    u8 *temp_r0_19;
    u8 *temp_r0_20;
    u8 *temp_r0_22;
    u8 *temp_r0_23;
    u8 *temp_r0_24;
    u8 *temp_r0_25;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r1_4;
    u8 *temp_r1_5;
    u8 *temp_r2;
    u8 *temp_r2_2;
    s32 h3 = arg3 << 5;
    u8 *temp_r2_3;
    u8 *temp_r4;
    u8 *temp_r7;
    u8 *temp_r7_2;
    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    temp_r0 = arg2 - 6;
    temp_r7 = M2C_FIELD(arg0, u8 * *, 0x24) + (h3);
    temp_r4 = M2C_FIELD(temp_r7, u8 **, 0);
    temp_r7_2 = temp_r7 + 4;
    switch (temp_r0) {
    case 2:
        goto sw0_2;
    case 5:
        goto sw0_5;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 6:
        goto sw0_6;
    case 0:
        goto sw0_0;
    default:
        return;
    }
block_2:
    return;
sw0_2:
    if (!(M2C_FIELD(arg1, s32 *, 4) & 2)) {
        goto block_31;
    }
    temp_r0_2 = M2C_FIELD(arg1, u8 **, 0);
    if (M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(u8 *), 0x18)(temp_r0_2) == 0) {
        goto block_31;
    }
    temp_r0_3 = M2C_FIELD(arg1, u8 **, 0);
    M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 (**)(u8 *), 0x24)(temp_r0_3);
    temp_r0_4 = M2C_FIELD(arg1, u8 **, 0);
    temp_r8 = M2C_FIELD(temp_r4, s32 *, 0x10);
    sub_main_00540970(temp_r8 + 0x10, M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), s32 (**)(u8 *), 0x24)(temp_r0_4));
    temp_r0_5 = M2C_FIELD(arg1, u8 **, 0);
    temp_r0_6 = M2C_FIELD(M2C_FIELD(temp_r0_5, u8 **, 0), u8 **(**)(u8 *), 0x24)(temp_r0_5);
    if (temp_r0_6 == 0) {
        goto block_30;
    }
    var_r0 = M2C_FIELD(*temp_r0_6, s32 *(**)(u8 **), 8)(temp_r0_6);
loop_14:
    if (!(var_r0 != &data_006172D8)) {
        if (temp_r0_6 == 0) {
            goto block_30;
        }
        temp_r2 = M2C_FIELD(arg0, u8 **, 0x40);
        var_r0_2 = 0;
        temp_r1 = M2C_FIELD(temp_r2, s32 *, 8);
        if (temp_r1 <= 0) {
            goto block_30;
        }
    } else {
        var_r0 = *(s32 * *)var_r0;
        if (var_r0 != 0) {
            goto loop_14;
        }
        goto block_30;
block_20:
        if (var_r0_2 < 0) {
            goto block_23;
        }
    }
    if (!(temp_r1 <= var_r0_2)) {
        var_r3 = M2C_FIELD((M2C_FIELD(M2C_FIELD(temp_r2, u8 **, 4), s32 *, 0xAC) + (var_r0_2 * 4)), u8 ***, 0);
    } else {
block_23:
        var_r3 = 0;
    }
    if (var_r3 == temp_r0_6) {
        if (var_r0_2 != -1) {
            var_gt = (!(var_r0_2 < 0)) ? temp_r1 > var_r0_2 : var_r0_2 > 0;
            if (!var_gt) {
                goto block_30;
            }
            M2C_FIELD((M2C_FIELD(M2C_FIELD(temp_r2, u8 **, 4), s32 *, 0xAC) + (var_r0_2 * 4)), s32 *, 0) = 0;
        }
block_30:
        M2C_FIELD(temp_r4, s32 *, 4) = 1;
        M2C_FIELD(temp_r4, s32 *, 8) = 0x0;
block_31:
        M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 *, 0x24) = 0;
        sub_main_0054E3D8(M2C_FIELD(temp_r7, s32 *, 4), arg1);
        return;
    }
    var_r0_2 += 1;
    if (var_r0_2 >= temp_r1) {
        goto block_30;
    }
    goto block_20;
sw0_5:
    if (!(M2C_FIELD(arg1, s32 *, 4) & 2)) {
        goto block_55;
    }
    temp_r0_7 = M2C_FIELD(arg1, u8 **, 0);
    if (M2C_FIELD(M2C_FIELD(temp_r0_7, u8 **, 0), s32 (**)(u8 *), 0x18)(temp_r0_7) == 0) {
        goto block_55;
    }
    temp_r0_8 = M2C_FIELD(arg1, u8 **, 0);
    M2C_FIELD(M2C_FIELD(temp_r0_8, u8 **, 0), s32 (**)(u8 *), 0x24)(temp_r0_8);
    temp_r0_9 = M2C_FIELD(arg1, u8 **, 0);
    temp_r8_2 = M2C_FIELD(temp_r4, s32 *, 0x10);
    sub_main_00540970(temp_r8_2 + 0x10, M2C_FIELD(M2C_FIELD(temp_r0_9, u8 **, 0), s32 (**)(u8 *), 0x24)(temp_r0_9));
    temp_r0_10 = M2C_FIELD(arg1, u8 **, 0);
    temp_r0_11 = M2C_FIELD(M2C_FIELD(temp_r0_10, u8 **, 0), u8 **(**)(u8 *), 0x24)(temp_r0_10);
    if (temp_r0_11 == 0) {
        goto block_54;
    }
    var_r0_3 = M2C_FIELD(*temp_r0_11, s32 *(**)(u8 **), 8)(temp_r0_11);
loop_38:
    if (!(var_r0_3 != &data_006172D8)) {
        if (temp_r0_11 == 0) {
            goto block_54;
        }
        temp_r2_2 = M2C_FIELD(arg0, u8 **, 0x40);
        var_r0_4 = 0;
        temp_r1_2 = M2C_FIELD(temp_r2_2, s32 *, 8);
        if (temp_r1_2 <= 0) {
            goto block_54;
        }
    } else {
        s32 * h4 = *(s32 * *)var_r0_3;
        if (h4 != 0) {
            goto loop_38;
        }
        goto block_54;
block_44:
        if (var_r0_4 < 0) {
            goto block_47;
        }
    }
    if (!(temp_r1_2 <= var_r0_4)) {
        s32 h2 = var_r0_4 * 4;
        s32 h5 = M2C_FIELD(M2C_FIELD(temp_r2_2, u8 **, 4), s32 *, 0xAC);
        var_r3_2 = M2C_FIELD((h5 + (h2)), u8 ***, 0);
    } else {
block_47:
        var_r3_2 = 0;
    }
    if (var_r3_2 == temp_r0_11) {
        if (var_r0_4 != -1) {
            var_gt_2 = (!(var_r0_4 < 0)) ? temp_r1_2 > var_r0_4 : var_r0_4 > 0;
            if (var_gt_2) {
                M2C_FIELD((M2C_FIELD(M2C_FIELD(temp_r2_2, u8 **, 4), s32 *, 0xAC) + (var_r0_4 * 4)), s32 *, 0) = 0;
            }
        }
block_54:
        M2C_FIELD(temp_r4, s32 *, 4) = 1;
        M2C_FIELD(temp_r4, s32 *, 8) = 0x0;
block_55:
        M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 *, 0x24) = 0;
        sub_main_0054E688(M2C_FIELD(temp_r7_2, s32 *, 4), arg1);
        return;
    }
    var_r0_4 += 1;
    if (var_r0_4 >= temp_r1_2) {
        goto block_54;
    }
    goto block_44;
sw0_3:
sw0_4:
    if (!(M2C_FIELD(arg1, s32 *, 4) & 2)) {
        goto block_79;
    }
    temp_r0_12 = M2C_FIELD(arg1, u8 **, 0);
    if (M2C_FIELD(M2C_FIELD(temp_r0_12, u8 **, 0), s32 (**)(u8 *), 0x18)(temp_r0_12) == 0) {
        goto block_79;
    }
    temp_r0_13 = M2C_FIELD(arg1, u8 **, 0);
    M2C_FIELD(M2C_FIELD(temp_r0_13, u8 **, 0), s32 (**)(u8 *), 0x24)(temp_r0_13);
    temp_r0_14 = M2C_FIELD(arg1, u8 **, 0);
    temp_r8_3 = M2C_FIELD(temp_r4, s32 *, 0x10);
    sub_main_00540970(temp_r8_3 + 0x10, M2C_FIELD(M2C_FIELD(temp_r0_14, u8 **, 0), s32 (**)(u8 *), 0x24)(temp_r0_14));
    temp_r0_15 = M2C_FIELD(arg1, u8 **, 0);
    temp_r0_16 = M2C_FIELD(M2C_FIELD(temp_r0_15, u8 **, 0), u8 **(**)(u8 *), 0x24)(temp_r0_15);
    if (temp_r0_16 == 0) {
        goto block_78;
    }
    var_r0_5 = M2C_FIELD(*temp_r0_16, s32 *(**)(u8 **), 8)(temp_r0_16);
loop_62:
    if (!(var_r0_5 != &data_006172D8)) {
        if (temp_r0_16 == 0) {
            goto block_78;
        }
        temp_r2_3 = M2C_FIELD(arg0, u8 **, 0x40);
        var_r0_6 = 0;
        temp_r1_3 = M2C_FIELD(temp_r2_3, s32 *, 8);
        if (temp_r1_3 <= 0) {
            goto block_78;
        }
        goto loop_69;
    }
    var_r0_5 = *(s32 * *)var_r0_5;
    if (var_r0_5 != 0) {
        goto loop_62;
    }
    goto block_78;
block_68:
    if (!(var_r0_6 < 0)) {
loop_69:
        if (temp_r1_3 <= var_r0_6) {
            goto block_71;
        }
        var_r3_3 = M2C_FIELD((M2C_FIELD(M2C_FIELD(temp_r2_3, u8 **, 4), s32 *, 0xAC) + (var_r0_6 * 4)), u8 ***, 0);
    } else {
block_71:
        var_r3_3 = 0;
    }
    if (var_r3_3 == temp_r0_16) {
        if (var_r0_6 != -1) {
            var_gt_3 = (!(var_r0_6 < 0)) ? temp_r1_3 > var_r0_6 : var_r0_6 > 0;
            if (var_gt_3) {
                M2C_FIELD((M2C_FIELD(M2C_FIELD(temp_r2_3, u8 **, 4), s32 *, 0xAC) + (var_r0_6 * 4)), s32 *, 0) = 0;
            }
        }
block_78:
        M2C_FIELD(temp_r4, s32 *, 4) = 1;
        M2C_FIELD(temp_r4, s32 *, 8) = 0x0;
block_79:
        M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 *, 0x24) = 0;
        sub_main_0054E688(M2C_FIELD(temp_r7_2, s32 *, 8), arg1);
        return;
    }
    var_r0_6 += 1;
    if (var_r0_6 >= temp_r1_3) {
        goto block_78;
    }
    goto block_68;
sw0_6:
    if (!(M2C_FIELD(arg1, s32 *, 4) & 2)) {
        goto block_103;
    }
    temp_r0_17 = M2C_FIELD(arg1, u8 **, 0);
    if (M2C_FIELD(M2C_FIELD(temp_r0_17, u8 **, 0), s32 (**)(u8 *), 0x18)(temp_r0_17) == 0) {
        goto block_103;
    }
    temp_r0_18 = M2C_FIELD(arg1, u8 **, 0);
    M2C_FIELD(M2C_FIELD(temp_r0_18, u8 **, 0), s32 (**)(u8 *), 0x24)(temp_r0_18);
    temp_r0_19 = M2C_FIELD(arg1, u8 **, 0);
    temp_r8_4 = M2C_FIELD(temp_r4, s32 *, 0x10);
    sub_main_00540970(temp_r8_4 + 0x10, M2C_FIELD(M2C_FIELD(temp_r0_19, u8 **, 0), s32 (**)(u8 *), 0x24)(temp_r0_19));
    temp_r0_20 = M2C_FIELD(arg1, u8 **, 0);
    temp_r0_21 = M2C_FIELD(M2C_FIELD(temp_r0_20, u8 **, 0), u8 **(**)(u8 *), 0x24)(temp_r0_20);
    if (temp_r0_21 == 0) {
        goto block_102;
    }
    var_r0_7 = M2C_FIELD(*temp_r0_21, s32 *(**)(u8 **), 8)(temp_r0_21);
loop_86:
    if (!(var_r0_7 != &data_006172D8)) {
        if (temp_r0_21 == 0) {
            goto block_102;
        }
        temp_r1_4 = M2C_FIELD(arg0, u8 **, 0x40);
        var_r0_8 = 0;
        temp_r2_4 = M2C_FIELD(temp_r1_4, s32 *, 8);
        if (temp_r2_4 <= 0) {
            goto block_102;
        }
        goto loop_93;
    }
    var_r0_7 = *(s32 * *)var_r0_7;
    if (var_r0_7 != 0) {
        goto loop_86;
    }
    goto block_102;
block_92:
    if (!(var_r0_8 < 0)) {
loop_93:
        if (temp_r2_4 <= var_r0_8) {
            goto block_95;
        }
        var_r3_4 = M2C_FIELD((M2C_FIELD(M2C_FIELD(temp_r1_4, u8 **, 4), s32 *, 0xAC) + (var_r0_8 * 4)), u8 ***, 0);
    } else {
block_95:
        var_r3_4 = 0;
    }
    if (var_r3_4 == temp_r0_21) {
        if (var_r0_8 != -1) {
            var_gt_4 = (!(var_r0_8 < 0)) ? temp_r2_4 > var_r0_8 : var_r0_8 > 0;
            if (var_gt_4) {
                M2C_FIELD((M2C_FIELD(M2C_FIELD(temp_r1_4, u8 **, 4), s32 *, 0xAC) + (var_r0_8 * 4)), s32 *, 0) = 0;
            }
        }
block_102:
        M2C_FIELD(temp_r4, s32 *, 4) = 1;
        M2C_FIELD(temp_r4, s32 *, 8) = 0xF1;
block_103:
        M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 *, 0x24) = 0;
        sub_main_0054E688(M2C_FIELD(temp_r7_2, s32 *, 0xC), arg1);
        return;
    }
    var_r0_8 += 1;
    if (var_r0_8 >= temp_r2_4) {
        goto block_102;
    }
    goto block_92;
sw0_0:
    if (!(M2C_FIELD(arg1, s32 *, 4) & 2)) {
        goto block_127;
    }
    temp_r0_22 = M2C_FIELD(arg1, u8 **, 0);
    if (M2C_FIELD(M2C_FIELD(temp_r0_22, u8 **, 0), s32 (**)(u8 *), 0x18)(temp_r0_22) == 0) {
        goto block_127;
    }
    temp_r0_23 = M2C_FIELD(arg1, u8 **, 0);
    M2C_FIELD(M2C_FIELD(temp_r0_23, u8 **, 0), s32 (**)(u8 *), 0x24)(temp_r0_23);
    temp_r0_24 = M2C_FIELD(arg1, u8 **, 0);
    temp_r8_5 = M2C_FIELD(temp_r4, s32 *, 0x10);
    sub_main_00540970(temp_r8_5 + 0x10, M2C_FIELD(M2C_FIELD(temp_r0_24, u8 **, 0), s32 (**)(u8 *), 0x24)(temp_r0_24));
    temp_r0_25 = M2C_FIELD(arg1, u8 **, 0);
    temp_r0_26 = M2C_FIELD(M2C_FIELD(temp_r0_25, u8 **, 0), u8 **(**)(u8 *), 0x24)(temp_r0_25);
    if (temp_r0_26 == 0) {
        goto block_126;
    }
    var_r0_9 = M2C_FIELD(*temp_r0_26, s32 *(**)(u8 **), 8)(temp_r0_26);
loop_110:
    if (!(var_r0_9 != &data_006172D8)) {
        if (temp_r0_26 == 0) {
            goto block_126;
        }
        temp_r1_5 = M2C_FIELD(arg0, u8 **, 0x40);
        var_r0_10 = 0;
        temp_r2_5 = M2C_FIELD(temp_r1_5, s32 *, 8);
        if (temp_r2_5 <= 0) {
            goto block_126;
        }
        goto loop_117;
    }
    var_r0_9 = *(s32 * *)var_r0_9;
    if (var_r0_9 != 0) {
        goto loop_110;
    }
    goto block_126;
block_116:
    if (!(var_r0_10 < 0)) {
loop_117:
        if (temp_r2_5 <= var_r0_10) {
            goto block_119;
        }
        var_r3_5 = M2C_FIELD((M2C_FIELD(M2C_FIELD(temp_r1_5, u8 **, 4), s32 *, 0xAC) + (var_r0_10 * 4)), u8 ***, 0);
    } else {
block_119:
        var_r3_5 = 0;
    }
    if (var_r3_5 == temp_r0_26) {
        if (var_r0_10 != -1) {
            s32 h1 = temp_r2_5;
            var_gt_5 = (!(var_r0_10 < 0)) ? h1 > var_r0_10 : var_r0_10 > 0;
            if (var_gt_5) {
                u8 * h0 = temp_r1_5;
                M2C_FIELD((M2C_FIELD(M2C_FIELD(h0, u8 **, 4), s32 *, 0xAC) + (var_r0_10 * 4)), s32 *, 0) = 0;
            }
        }
block_126:
        M2C_FIELD(temp_r4, s32 *, 4) = 1;
        M2C_FIELD(temp_r4, s32 *, 8) = 0x0;
block_127:
        M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 *, 0x24) = 0;
        sub_main_0054E3D8(M2C_FIELD(temp_r7_2, s32 *, 0x10), arg1);
        return;
    }
    var_r0_10 += 1;
    if (var_r0_10 >= temp_r2_5) {
        goto block_126;
    }
    goto block_116;
}
