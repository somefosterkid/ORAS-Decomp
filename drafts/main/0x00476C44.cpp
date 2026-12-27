//@flags: fpreg
//! 0x00476C44 sub_main_00476C44
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "glob/Unk_data_00589C98.h"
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


extern "C" u32 sub_main_003ADDB0(u8 *, u32);
extern "C" s32 sub_main_00472A18(...);
extern "C" s32 sub_main_0048AF80(s32);
extern "C" Unk_data_00589C98 data_00589C98;


extern u8 data_00589D2C;

extern "C" void sub_main_00476C44(u8 *arg0) {
    u8 * h0 = arg0;
    u8 sp10[8];
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 var_hi;
    s32 var_hi_2;
    s32 var_r7;
    u32 var_r4;
    u8 *temp_r0;
    u32 temp_r1;
    s32 temp_r6;
    u8 temp_r6_2;
    var_r7 = 0;
    s8 h1 = !(M2C_FIELD(arg0, u8 *, 0x36D) != 0);
    var_r4 = 0;
    if (h1) {
        goto loop_3;
    }
    goto loop_34;
loop_3:
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x20);
    temp_r6 = *(&data_00589D2C + var_r4);
    if (temp_r0 == 0) {
        goto block_11;
    }
    if (sub_main_003ADDB0(temp_r0, temp_r6 + 2) == 0) {
        goto block_11;
    }
    if (M2C_FIELD(h0, u8 *, 0x36D) == 0) {
        goto block_13;
    }
    if ((u32) (temp_r6 - 1) <= 7U) {
        goto block_11;
    }
    if (!(temp_r6 == 0x12)) {
        var_hi = (u32) (temp_r6 - 0x16) > 2U;
    } else {
        var_hi = (u32) temp_r6 > 0x12U;
    }
    if (!var_hi) {
        goto block_11;
    }
block_10:
    sp10[var_r7] = *(&data_00589D2C + var_r4);
    var_r7 += 1;
block_11:
    var_r4 += 1;
    if (var_r4 < 8U) {
        goto loop_3;
    }
    goto block_43;
block_13:
    if ((u32) (temp_r6 - 3) <= 4U) {
        goto block_11;
    }
    s32 h4 = 0x2A9;
    if (temp_r6 == 0x11) {
        goto block_11;
    }
    u8 * h2 = arg0;
    if (!((M2C_FIELD(h2, s32 *, 0x3DC)) != h4)) {
        if (M2C_FIELD(h2, s32 *, 0x3E0) != 0) {
            goto block_19;
        }
        if (temp_r6 != 0xD) {
            goto block_19;
        }
        goto block_11;
    }
block_19:
    if (!((M2C_FIELD(arg0, s32 *, 0x3DC)) != 0x2A9)) {
        if (M2C_FIELD(arg0, s32 *, 0x3E0) != 1) {
            goto block_23;
        }
        if (temp_r6 != 9) {
            goto block_23;
        }
        goto block_11;
    }
block_23:
    if ((M2C_FIELD(arg0, s32 *, 0x3DC)) == 0x2D0) {
        goto block_29;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x3DC)) != 0x180) {
        goto block_10;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x3E0) != 1)) {
        if (temp_r6 != 0xD) {
            goto block_28;
        }
        goto block_11;
    }
block_28:
    goto block_10;
block_29:
    u8 * h5 = arg0;
    if (M2C_FIELD(h5, s32 *, 0x3E0) != 1) {
        goto block_10;
    }
    if (!(temp_r6 == 8)) {
        goto block_11;
    }
    goto block_10;
loop_34:
    temp_r6_2 = data_00589C98.unk_0[var_r4];
    if (M2C_FIELD(arg0, u8 **, 0x20) == 0) {
        goto block_42;
    }
    if (sub_main_003ADDB0(M2C_FIELD(arg0, u8 **, 0x20), temp_r6_2 + 2) == 0) {
        goto block_42;
    }
    if (M2C_FIELD(arg0, u8 *, 0x36D) == 0) {
        goto block_47;
    }
    if ((u32) (temp_r6_2 - 1) <= 7U) {
        goto block_42;
    }
    if (!(temp_r6_2 == 0x12)) {
        var_hi_2 = (u32) (temp_r6_2 - 0x16) > 2U;
    } else {
        var_hi_2 = (u32) temp_r6_2 > 0x12U;
    }
    if (!var_hi_2) {
        goto block_42;
    }
block_41:
    sp10[var_r7] = data_00589C98.unk_0[var_r4];
    var_r7 += 1;
block_42:
    var_r4 += 1;
    if (var_r4 < 2U) {
        goto loop_34;
    }
block_43:
    if (!(var_r7 <= 0)) {
        u32 rc;
        {
            rc = sp10[sub_main_0048AF80(var_r7)];
            temp_r1 = rc;
        }
        u8 * arg0_in = arg0;
        const s32 &k = 0;
        s32 h3 = 4;
        if (M2C_FIELD(arg0_in, u8 **, 0x20) == 0) {
            goto block_46;
        }
        sub_main_00472A18(arg0_in, temp_r1, *(s32 *)(M2C_FIELD(arg0_in, s32 *, 0x28) + (temp_r1 * 4)), *(s32 *)(M2C_FIELD(arg0_in, s32 *, 0x30) + (temp_r1 * 4)), *(s32 *)(M2C_FIELD(arg0_in, s32 *, 0x38) + (temp_r1 * 4)), *(s32 *)(M2C_FIELD(arg0_in, s32 *, 0x424) + (temp_r1 * h3)), k);
    }
block_46:
    return;
block_47:
    if ((u32) (temp_r6_2 - 3) <= 4U) {
        goto block_42;
    }
    if (temp_r6_2 == 0x11) {
        goto block_42;
    }
    if (!((M2C_FIELD(arg0, s32 *, 0x3DC)) != 0x2A9)) {
        if (M2C_FIELD(arg0, s32 *, 0x3E0) != 0) {
            goto block_53;
        }
        if (temp_r6_2 != 0xD) {
            goto block_53;
        }
        goto block_42;
    }
block_53:
    if (!((M2C_FIELD(arg0, s32 *, 0x3DC)) != 0x2A9)) {
        if (M2C_FIELD(arg0, s32 *, 0x3E0) != 1) {
            goto block_57;
        }
        if (temp_r6_2 != 9) {
            goto block_57;
        }
        goto block_42;
    }
block_57:
    if ((M2C_FIELD(arg0, s32 *, 0x3DC)) == 0x2D0) {
        goto block_63;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x3DC)) != 0x180) {
        goto block_41;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x3E0) != 1)) {
        if (temp_r6_2 != 0xD) {
            goto block_62;
        }
        goto block_42;
    }
block_62:
    goto block_41;
block_63:
    if (M2C_FIELD(arg0, s32 *, 0x3E0) == 1) {
    } else {
        goto block_41;
    }
    if (!(temp_r6_2 == 8)) {
        if (temp_r6_2 == 2) {
            goto block_67;
        }
        goto block_41;
    }
block_67:
    goto block_42;
}
