//! 0x001EE570 sub_main_001EE570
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


extern "C" u8 **sub_main_0010E090(void);
extern "C" s32 sub_main_0010EADC(...);
extern "C" s32 sub_main_00117FF0(u8);
extern "C" s32 sub_main_0011C448(int);
extern "C" s32 sub_main_0011C758(u8 *);
extern "C" s32 sub_main_0014E380(void);
extern "C" s32 sub_main_001EA40C(...);
extern "C" s32 sub_main_001EA630(...);
extern "C" s32 sub_main_001EA688(u8 **, u8 **, int, s32);
extern "C" s32 sub_main_0033A2A8(int);
extern "C" s32 sub_main_0036D4BC(u8 *, s32, s32, u8 **, f32, s32);
extern "C" s32 sub_main_0036D710(u8 *, s32, int, u8 **, int, int);












static s32 sub_main_001EE570_body(u8 *arg0, s32 k0) {
    f32 temp_s16;
    s32 temp_r7;
    s32 temp_r7_2;
    u8 temp_r0;
    u8 temp_r0_10;
    u8 temp_r0_11;
    u8 temp_r0_2;
    u8 temp_r0_6;
    u8 temp_r0_8;
    u8 var_r0;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_7;
    u8 **temp_r0_9;
    temp_r0 = M2C_FIELD(arg0, u8 *, 8);
    switch (temp_r0) {
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    case 0:
        goto sw0_0;
    default:
        goto block_2;
    }
block_2:
    goto block_42;
sw0_1:
    sub_main_0014E380();
    if (sub_main_001EA630(sub_main_0010E090(), arg0 + 0x14) == 0) {
        goto block_18;
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x14);
    if (!(temp_r0_2 == 0)) {
        if (temp_r0_2 == 1) {
            goto block_16;
        }
    } else {
        sub_main_0014E380();
        if (sub_main_001EA40C(sub_main_0010E090(), M2C_FIELD(arg0, s32 *, 4), 4, M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x10), 0xA74) != 0) {
            goto block_29;
        }
        goto block_42;
block_16:
        sub_main_0014E380();
        temp_r0_3 = sub_main_0010E090();
        temp_r7 = M2C_FIELD(arg0, s32 *, 4);
        sub_main_001EA688(temp_r0_3, (u8 **)((u8 *)(temp_r0_3) + 0x10), 4, M2C_FIELD(arg0, s32 *, 0x18));
        s32 temp_r7_in = temp_r7;
        if (sub_main_0036D710(*temp_r0_3, temp_r7_in, 0xF, (u8 **)((u8 *)(temp_r0_3) + 0x10), 0xA74, 0) == 0) {
            goto block_42;
        }
        sub_main_0033A2A8(2);
        var_r0 = 3;
        goto block_23;
block_18:
        return 1;
sw0_2:
        sub_main_0014E380();
        if (sub_main_001EA630(sub_main_0010E090(), arg0 + 0x14) == 0) {
            goto block_18;
        }
        if (M2C_FIELD(arg0, u8 *, 0x14) != 0) {
            goto block_42;
        }
        sub_main_0014E380();
        temp_r0_4 = sub_main_0010E090();
        temp_r7_2 = M2C_FIELD(arg0, s32 *, 4);
        temp_s16 = M2C_FIELD(arg0, f32 *, 0xC);
        s32 arg3_169 = M2C_FIELD(arg0, s32 *, 0x18);
        sub_main_001EA688(temp_r0_4, (u8 **)((u8 *)(temp_r0_4) + 0x10), 4, arg3_169);
        s32 temp_r7_2_in = temp_r7_2;
        if (sub_main_0036D4BC(*temp_r0_4, temp_r7_2_in, 0xF, (u8 **)((u8 *)(temp_r0_4) + 0x10), temp_s16, 0xA74) == 0) {
            goto block_42;
        }
        sub_main_0033A2A8(2);
        var_r0 = 4;
block_23:
        M2C_FIELD(arg0, u8 *, 8) = var_r0;
        goto block_18;
sw0_3:
        sub_main_0014E380();
        temp_r0_5 = sub_main_0010E090();
        if (sub_main_0011C758(M2C_FIELD(temp_r0_5, u8 **, 0)) == 0) {
            goto block_18;
        }
        temp_r0_6 = M2C_FIELD(M2C_FIELD(temp_r0_5, u8 **, 0), u8 *, 0x442);
        M2C_FIELD(temp_r0_5, u8 *, 0xE) = temp_r0_6;
        M2C_FIELD(arg0, u8 *, 0x14) = temp_r0_6;
        sub_main_0011C448(2);
        if (sub_main_00117FF0(M2C_FIELD(arg0, u8 *, 0x14)) == 0) {
        }
        if (M2C_FIELD(arg0, u8 *, 0x14) != 0) {
            goto block_42;
        }
        sub_main_0014E380();
        if (sub_main_001EA40C(sub_main_0010E090(), M2C_FIELD(arg0, s32 *, 4), 4, M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x10), 0xA74) == 0) {
            goto block_42;
        }
block_29:
        M2C_FIELD(arg0, u8 *, 8) = 5U;
        goto block_18;
sw0_4:
        sub_main_0014E380();
        temp_r0_7 = sub_main_0010E090();
        if (sub_main_0011C758(M2C_FIELD(temp_r0_7, u8 **, 0)) == 0) {
            goto block_18;
        }
        temp_r0_8 = M2C_FIELD(M2C_FIELD(temp_r0_7, u8 **, 0), u8 *, 0x442);
        M2C_FIELD(temp_r0_7, u8 *, 0xE) = temp_r0_8;
        M2C_FIELD(arg0, u8 *, 0x14) = temp_r0_8;
        sub_main_0011C448(2);
        if (sub_main_00117FF0(M2C_FIELD(arg0, u8 *, 0x14)) == 0) {
        }
        if (M2C_FIELD(arg0, u8 *, 0x14) != 0) {
            goto block_42;
        }
block_34:
        M2C_FIELD(arg0, u8 *, 8) = k0;
        goto block_45;
sw0_5:
        sub_main_0014E380();
        if (sub_main_0010EADC(sub_main_0010E090(), arg0 + 0x14) == 0) {
            goto block_18;
        }
        if (M2C_FIELD(arg0, u8 *, 0x14) == 0) {
            goto block_34;
        }
        goto block_42;
sw0_6:
        sub_main_0014E380();
        temp_r0_9 = sub_main_0010E090();
        if (sub_main_0011C758(M2C_FIELD(temp_r0_9, u8 **, 0)) == 0) {
            goto block_18;
        }
        temp_r0_10 = M2C_FIELD(M2C_FIELD(temp_r0_9, u8 **, 0), u8 *, 0x442);
        M2C_FIELD(temp_r0_9, u8 *, 0xE) = temp_r0_10;
        M2C_FIELD(arg0, u8 *, 0x14) = temp_r0_10;
        sub_main_0011C448(2);
        if (sub_main_00117FF0(M2C_FIELD(arg0, u8 *, 0x14)) == 0) {
        }
        if (M2C_FIELD(arg0, u8 *, 0x14) == 0) {
            goto block_34;
        }
sw0_0: ;
    }
block_42:
    temp_r0_11 = M2C_FIELD(arg0, u8 *, 8);
    if (!(temp_r0_11 == 7)) {
        if (temp_r0_11 == 0) {
            return 0;
        }
        M2C_FIELD(arg0, u8 *, 8) = 8U;
    }
block_45:
    return 0;
}

extern "C" s32 sub_main_001EE570(u8 *arg0) {
    return sub_main_001EE570_body(arg0, 5);
}
