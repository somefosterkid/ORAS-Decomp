//@flags: fpreg
//! DllBattle:0x000ABBAC sub_DllBattle_000ABBAC
#include "types.h"
#include "DllBattle/Unk_DllBattle_Obj1B.h"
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


extern "C" s32 sub_DllBattle_00000230(void);
extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_0002E414(...);
extern "C" s32 sub_DllBattle_0002E47C(void *, u8, u8);
extern "C" s32 sub_DllBattle_00036364(u8 *, u8);
extern "C" s32 sub_DllBattle_000364B8(u8 *, u8 *);
extern "C" s32 sub_DllBattle_00036710(u8 *);
extern "C" s32 sub_DllBattle_0005BC68(u8 *);
extern "C" s32 sub_DllBattle_0005EBD0(u8 *, int);









static inline void TwinHeld(u8 * arg0, const u8 & k0, u16 kHeld)
{
        sub_DllBattle_000003A8(kHeld, kHeld, kHeld);
        M2C_FIELD(arg0, u8 *, 0x41) = k0;
}

static inline u8 Part__DllBattle_000ABBAC_body(u8 *arg0, const u8 &k0) {
    if (!(M2C_FIELD(arg0, u8 *, 0x41) != 0)) {
        TwinHeld(arg0, k0, 0);
    }
    return M2C_FIELD(arg0, u8 *, 0x41);
}
static u8 sub_DllBattle_000ABBAC_body(u8 *arg0, Unk_DllBattle_Obj1B *arg1, u8 k0) {
    u8 k2 = 2;
    u32 temp_r8;
    u32 temp_r0;
    s32 var_r0;
    u8 temp_r0_5;
    u8 temp_r5;
    u8 temp_r5_2;
    u8 temp_r5_3;
    u8 temp_r6;
    u8 temp_r7;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 *temp_r0_6;
    u8 *temp_r1;
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x3C);
    switch (temp_r0) {
    case 0:
        goto sw0_0;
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
    default:
    }
    goto block_38;
sw0_0:;
    if (sub_DllBattle_00000230() != 0) {
        temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x7C);
        if (!(temp_r0_2 == 0)) {
            M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 0x10)(temp_r0_2, 0);
        }
        temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x80);
        if (!(temp_r0_3 == 0)) {
            M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32), 0x10)(temp_r0_3, 0);
        }
        temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x84);
        if (!(temp_r0_4 == 0)) {
            M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32), 0x10)(temp_r0_4, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x88) = 0;
        M2C_FIELD(arg0, s8 *, 0x93) = 0;
        goto block_35;
sw0_1:;
        sub_DllBattle_0005BC68(arg0);
        sub_DllBattle_000364B8(arg0 + 0xA8, arg0 + 0x13C);
        sub_DllBattle_00036364(arg0 + 0xA8, M2C_FIELD(arg0, u8 *, 0x40));
        sub_DllBattle_00036710(arg0 + 0xA8);
        M2C_FIELD(arg0, s8 *, 8) = 0;
        var_r0 = M2C_FIELD(arg0, u32 *, 0x3C) + 1;
        M2C_FIELD(arg0, u32 *, 0x3C) = var_r0;
        goto block_38;
sw0_2:;
        sub_DllBattle_00036710(arg0 + 0xA8);
        if (M2C_FIELD(arg0, u8 *, 0xF0) != 0) {
            goto block_38;
        }
        temp_r0_5 = M2C_FIELD(arg0, u8 *, 0x130);
        if (!(temp_r0_5 == 1)) {
            if (temp_r0_5 == 2) {
                goto block_30;
            }
            arg1->Set1B(1);
            M2C_FIELD(arg0, u8 *, 0x41) = k2;
        } else {
            u8 *arg0_a8 = arg0 + 0xA8;
            temp_r5 = M2C_FIELD(arg0_a8, u8 *, 0x78);
            if (!((u32) temp_r5 < 6U)) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            temp_r5_2 = M2C_FIELD(arg0, u8 *, 0x121);
            temp_r6 = M2C_FIELD(((temp_r5 * 5) + (arg0_a8)), u8 *, 9);
            if (!(temp_r6 != temp_r5_2)) {
                arg1->Set1B(1);
                temp_r0_6 = arg0 + 0x5C;
            } else {
                arg1->Set1B(0);
                sub_DllBattle_0002E47C(arg1, temp_r5_2, temp_r6);
                sub_DllBattle_0005EBD0(arg0, 1);
            }
            M2C_FIELD(arg0, u8 *, 0x41) = (u8) (temp_r6 + 0xA);
            temp_r0_6 = arg0 + 0x5C;
            if (!((u32) temp_r5_2 < 3U)) {
                sub_DllBattle_000003A8(0, 0, 0);
                goto block_35;
            }
            temp_r1 = temp_r0_6 + temp_r5_2;
            M2C_FIELD(temp_r0_6, s8 *, 0x30) = 0;
            M2C_FIELD(temp_r1, s8 *, 0x31) = 0;
            M2C_FIELD(temp_r1, s8 *, 0x34) = 0;
            goto block_35;
block_30:;
            arg1->Set1B(0);
            temp_r7 = (u8) M2C_FIELD(arg0, s32 *, 0x134);
            temp_r5_3 = M2C_FIELD(arg0, u8 *, 0x120);
            {
                s32 ahead = M2C_FIELD(arg0, s32 *, 0x12C);
                temp_r8 = (u16) ahead;
            }
            if (!((u32) temp_r5_3 < 6U)) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            sub_DllBattle_0002E414(arg1, M2C_FIELD(((temp_r5_3 * 5) + (arg0 + 0xA8)), u8 *, 0xB1), temp_r8, temp_r7);
            M2C_FIELD(arg0, u8 *, 0x41) = 4U;
            goto block_35;
sw0_3:;
            M2C_FIELD(arg0, u32 *, 0x3C) = 4U;
            goto block_38;
sw0_4:;
            if (sub_DllBattle_00000230() == 0) {
                goto block_38;
            }
        }
block_35:;
        var_r0 = M2C_FIELD(arg0, u32 *, 0x3C) + 1;
        M2C_FIELD(arg0, u32 *, 0x3C) = var_r0;
        goto block_38;
sw0_5:;
        if (M2C_FIELD(arg0, u8 *, 0x1EC) == 0) {
            goto block_39;
        }
    }
block_38:;
    return 0U;
block_39:;
    return Part__DllBattle_000ABBAC_body(arg0, k0);
}

extern "C" u8 sub_DllBattle_000ABBAC(u8 *arg0, Unk_DllBattle_Obj1B *arg1) {
    return sub_DllBattle_000ABBAC_body(arg0, arg1, 0);
}
