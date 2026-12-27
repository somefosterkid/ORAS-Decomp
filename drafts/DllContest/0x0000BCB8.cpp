//! DllContest:0x0000BCB8 sub_DllContest_0000BCB8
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


extern "C" s32 sub_DllContest_00000500(s32);
extern "C" s32 sub_DllContest_00000508(s32);
extern "C" s32 sub_DllContest_00000510(s32);



static __forceinline bool Ask1(s32 temp_r0) {
    if (!(temp_r0 == 0xDA)) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(s32 temp_r5) {
    if (((temp_r5 - 0x200) - 0xA9) == 0) {
        return true;
    }
    return false;
}

static __forceinline bool Ask3(s32 temp_r5) {
    if (temp_r5 == 0x15F) {
        return true;
    }
    return false;
}

extern "C" s32 sub_DllContest_0000BCB8(s32 rc_q0, s32 arg1, s32 arg2) {
    s32 arg1_l = arg1;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 arg2_l = arg2;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r4;
    var_r4 = 0;
    s32 arg1_c = arg1_l;
    temp_r5 = sub_DllContest_00000500(arg2_l);
    temp_r6 = sub_DllContest_00000508(arg2_l);
    temp_r0 = arg1_c - 0x102;
    if (arg1_c == 0x102) {
        goto block_77;
    }
    if (!(arg1_c >= 0x102)) {
        if (!(arg1_c != 0xA4)) {
            var_r4 = 9;
            {
                return var_r4;
            }
        }
        if (!(arg1_c > 0xA4)) {
            if (arg1_c == 0x71) {
                goto block_66;
            }
            if (!(arg1_c > 0x71)) {
                switch (arg1_c) {
                case 0x12:
                case 0x2E:
                    var_r4 = 0x13;
                    {
                        return var_r4;
                    }
                    break;
                }
                if (arg1_c == 0x64) {
                    goto block_67;
                }
                goto block_88;
            }
            if (arg1_c == 0x73) {
                goto block_66;
            }
            if (!(arg1_c != 0x77)) {
                var_r4 = 5;
                {
                    return var_r4;
                }
            }
            if (!(arg1_c != 0x90)) {
                var_r4 = 4;
                {
                    return (s8)var_r4;
                }
            }
            goto block_88;
        }
        if (arg1_c == 0xDB) {
            goto block_66;
        }
        if (!(arg1_c > 0xDB)) {
            switch (arg1_c) {
            case 0xB6:
                {
                    goto block_66;
                }
                break;
            case 0xC9:
                {
                    goto block_85;
                }
                break;
            }
            if (arg1_c != 0xD7) {
                goto block_88;
            }
            goto block_66;
        }
        if (arg1_c != 0xF0) {
            if (arg1_c != 0xF1) {
                goto block_88;
            }
            goto block_68;
        }
        goto block_81;
    }
    if (temp_r0 == 0xF4) {
        goto block_67;
    }
    if (!(temp_r0 > 0xF4)) {
        if (temp_r0 == 0x36) {
            goto block_66;
        }
        if (!(temp_r0 > 0x36)) {
            if (!(temp_r0 != 8)) {
                var_r4 = 0xD;
                {
                    return var_r4;
                }
            }
            if (!(temp_r0 != 9)) {
                var_r4 = 6;
                {
                    return var_r4;
                }
            }
            if (!(temp_r0 != 0x20)) {
                var_r4 = 0xC;
                {
                    return var_r4;
                }
            }
            goto block_88;
        }
        if (!Ask1(temp_r0)) {
            var_r4 = 8;
            {
                return var_r4;
            }
        }
        if (temp_r0 != 0xF3) {
            goto block_88;
        }
        goto block_66;
    }
    if (temp_r0 == 0x158) {
        goto block_66;
    }
    if (temp_r0 > 0x158) {
        goto block_53;
    }
    temp_r0_2 = (temp_r0 - 0x100) - 0x21;
    switch (temp_r0_2) {
    case 0x29:
        if (!Ask2(temp_r5)) {
            goto block_51;
        }
        if (temp_r6 != 1) {
            goto block_51;
        }
        goto block_52;
block_53:
        temp_r0_3 = (temp_r0 - 0x100) - 0x5D;
        if (!(temp_r0_3 != 0)) {
            var_r4 = 0xB;
            {
                return var_r4;
            }
        }
        if (temp_r0_3 != 0xE) {
            goto block_88;
        }
        switch (temp_r5) {
        case 0x2D0:
            if (!(temp_r6 != 1)) {
                break;
            default: ;
            }
            var_r4 = 1;
            {
                return var_r4;
            }
            break;
        }
        goto block_88;
    case 0:
        if (temp_r5 != 0x288) {
            goto block_63;
        }
        var_r4 = 2;
        {
            return var_r4;
        }
        for (;;) {
block_52:
            var_r4 = 3;
            {
                return var_r4;
            }
        case 0xE:
block_66:
            var_r4 = 7;
            {
                return var_r4;
            }
block_67:
            var_r4 = 0xA;
            {
                return var_r4;
            }
block_68:
            s32 h1 = 0x15F;
            s32 h0 = !(((temp_r5 - 0x100) - 0xA5) != 0);
            if (h0) {
                if (temp_r6 != 0) {
                    goto block_71;
                }
                var_r4 = 0xE;
                {
                    return var_r4;
                }
            }
            if (temp_r5 != h1) {
                goto block_88;
            }
            if (!(temp_r6 == 1)) {
                var_r4 = 0xF;
                {
                    return var_r4;
                }
            }
            goto block_88;
block_77:
            if (temp_r5 != 0x15F) {
                goto block_88;
            }
            if (!(temp_r6 == 3)) {
                var_r4 = 0x11;
                {
                    return var_r4;
                }
            }
            goto block_88;
block_81:
            if (temp_r5 != 0x15F) {
                goto block_88;
            }
            if (!(temp_r6 == 2)) {
                var_r4 = 0x10;
                {
                    return var_r4;
                }
            }
            goto block_88;
block_85:
            if (!Ask3(temp_r5)) {
                goto block_88;
            }
            if (temp_r6 == 0) {
                goto block_88;
            }
            var_r4 = 0x12;
            {
                return var_r4;
            }
        default:
block_88:
block_51:
block_63:
block_71:
            s32 t2 = temp_r5 - 0x200;
            if (t2 - 0xA9 != 0) {
                {
                    return var_r4;
                }
            }
            if (sub_DllContest_00000510(arg1_c) == 0) {
                {
                    return var_r4;
                }
            }
            if (temp_r6 == 0) {
                continue;
            }
            return var_r4;
        }
    }
}
