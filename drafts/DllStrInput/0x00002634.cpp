//@flags: fpreg
//! DllStrInput:0x00002634 sub_DllStrInput_00002634
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 sub_DllStrInput_00000180(void);
extern "C" s32 sub_DllStrInput_00000350(s32);
extern "C" s32 sub_DllStrInput_00000390(s32, int);
extern "C" s32 sub_DllStrInput_00000398(s32, int, u16);
extern "C" s32 sub_DllStrInput_000003A0(s32, s32, int);
extern "C" s32 sub_DllStrInput_000003A8(...);






static __forceinline bool Ask1(u32 temp_r3, s32 var_r0_3) {
    if (!(temp_r3 <= (u32) var_r0_3)) {
        return true;
    }
    return false;
}

static s32 sub_DllStrInput_00002634_body(u8 *arg0, s32 k0) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_sb;
    s32 var_r0;
    s32 var_r0_3;
    s32 var_r2;
    s32 var_r6;
    s32 var_z;
    u16 temp_r1;
    u16 temp_r1_2;
    s32 var_r4;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 var_r0_4;
    u8 **temp_r4;
    u8 *temp_r2;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *var_r0_2;
    temp_r6 = *M2C_FIELD(arg0, u8 ***, 0x64);
    u8 *arg0_4 = arg0 + 0x4;
    u8 *val = arg0 + 0x28;
    temp_sb = sub_DllStrInput_00000390(M2C_FIELD(temp_r6, s32 *, 4), k0);
    var_r4 = k0;
loop_1:
    sub_DllStrInput_00000398(M2C_FIELD(temp_r6, s32 *, 4), 0, var_r4);
    sub_DllStrInput_000003A0(M2C_FIELD(temp_r6, s32 *, 4), temp_sb, 0x1A);
    if (sub_DllStrInput_000003A8(sub_DllStrInput_00000350(temp_sb), val) != 0) {
        var_r0 = 1;
block_3:
        return var_r0;
    }
    var_r4 += 1;
    if ((s32) var_r4 <= 0x2D1) {
        goto loop_1;
    }
    temp_r4 = M2C_FIELD(arg0, u8 ***, 0x64);
    var_r6 = 5;
    temp_r5 = arg0 + 4;
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 4) == 0) {
        temp_r0 = sub_DllStrInput_00000180();
        var_z = temp_r0 == 1;
        if (temp_r0 != 1) {
            var_z = temp_r0 == 8;
        }
        temp_r3 = M2C_FIELD(temp_r5, u32 *, 0x58);
        if (var_z) {
            var_r0_2 = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 8), u8 **, 0);
        } else {
            var_r0_2 = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 8), u8 **, 0x14);
        }
        temp_r1 = M2C_FIELD(var_r0_2, u16 *, 4);
        if (temp_r3 == 0) {
            var_r0_3 = 0;
        } else {
            var_r0_3 = temp_r3 & 1;
            var_r2 = 0;
            if (!(var_r0_3 <= 0)) {
loop_14:
                if (M2C_FIELD((temp_r5 + (var_r2 * 2)), u16 *, 0x24) != temp_r1) {
                    goto block_23;
                }
                var_r2 += 1;
                if (var_r2 < var_r0_3) {
                    goto loop_14;
                }
            }
        }
        if (Ask1(temp_r3, var_r0_3)) {
loop_17:
            temp_r2 = temp_r5 + (var_r0_3 * 2);
            if (M2C_FIELD(temp_r2, u16 *, 0x24) == temp_r1) {
                if (M2C_FIELD(temp_r2, u16 *, 0x26) != temp_r1) {
                    goto block_20;
                }
            } else {
block_20:
                goto block_23;
            }
            var_r0_3 += 2;
            if (temp_r3 > (u32) var_r0_3) {
                goto loop_17;
            }
        }
        return 4;
    }
block_23:
    if (M2C_FIELD(arg0_4, u16 *, 0x28) != 0) {
block_24:
        temp_r3_2 = M2C_FIELD(arg0, u32 *, 0x5c);
        var_r0_4 = 0;
        if (!IsIndexValid(0, temp_r3_2)) {
            goto block_40;
        }
loop_25:
        temp_r1_2 = M2C_FIELD((arg0_4 + (var_r0_4 * 2)), u16 *, 0x24);
        if (temp_r1_2 == 0) {
            goto block_40;
        }
        if (temp_r1_2 != 0x3000) {
            if (temp_r1_2 == 0x20) {
                goto block_29;
            }
        } else {
block_29:
            goto block_39;
        }
block_30:
        return 0;
    }
    temp_r0_3 = M2C_FIELD(M2C_FIELD(arg0_4, u8 **, 0x0), s32 *, 4);
    if (temp_r0_3 != 0) {
        if (temp_r0_3 == 5) {
            var_r6 = 6;
            goto block_38;
        }
        var_r6 = 7;
        if (temp_r0_3 == 9) {
            return var_r6;
        }
        if (temp_r0_3 == 0xA) {
            goto block_38;
        }
        if (temp_r0_3 == 0xB) {
            goto block_38;
        }
        goto block_24;
    }
block_38:
    return var_r6;
block_39:
    var_r0_4 += 1;
    if (temp_r3_2 > var_r0_4) {
        goto loop_25;
    }
block_40:
    temp_r0_4 = M2C_FIELD(M2C_FIELD(arg0_4, u8 **, 0x0), s32 *, 4);
    if (temp_r0_4 == 0) {
        var_r0 = 5;
        return var_r0;
    }
    if (temp_r0_4 == 5) {
        var_r0 = 6;
        goto block_3;
    }
    if (temp_r0_4 != 9) {
        if (temp_r0_4 == 0xA) {
            goto block_49;
        }
        if (temp_r0_4 == 0xB) {
            goto block_49;
        }
        goto block_30;
    }
block_49:
    return 7;
}

extern "C" s32 sub_DllStrInput_00002634(u8 *arg0) {
    int kHeld1 = 1;
    return sub_DllStrInput_00002634_body(arg0, (s8)kHeld1);
}
