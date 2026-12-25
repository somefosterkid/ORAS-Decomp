//@flags: fpreg
//! DllBox:0x00008378 sub_DllBox_00008378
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


extern "C" s32 sub_DllBox_000001D0(int, int, int, s32);
extern "C" s32 sub_DllBox_000001F8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBox_00000348(s32, int, int, int);
extern "C" s32 sub_DllBox_00000350(s32, int, int, int, int);
extern "C" s32 sub_DllBox_00000368(s32, u16 *, u16 *);
extern "C" s32 sub_DllBox_000003B8(s32);
extern "C" s32 sub_DllBox_000003E0(...);
extern "C" s32 sub_DllBox_00000A2C(u8 *, u16, u16);
extern "C" s32 sub_DllBox_0000E880(u8 *, u16, u16);
extern "C" s32 sub_DllBox_0000F0F8(u8 *);
extern "C" s32 sub_DllBox_0000FE38(u8 *, int);
extern "C" s32 sub_DllBox_0001308C(u8 *, u8, u8);












extern s32 data_DllBox_00020E20;

static s32 sub_DllBox_00008378_body(u8 *arg0, s32 k0) {
    s32 spC;
    u16 sp18[2];
    u16 sp1C[8];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s8 var_r5;
    s32 var_r8;
    u8 temp_r1;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    u8 *temp_r6;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x50);
    sp18[0] = 0;
    sp1C[0] = 0;
    M2C_FIELD(*M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), u8 ***, 0x28), s32 (**)(...), 0x20)(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), u8 ***, 0x28));
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x558);
    switch (temp_r0) {
    case 0:
        temp_r5 = M2C_FIELD(temp_r4, u8 **, 4);
        if (!(sub_DllBox_000003B8(M2C_FIELD(temp_r5, s32 *, 0x14)) == 0)) {
            sub_DllBox_00000368(M2C_FIELD(temp_r5, s32 *, 0x14), sp18, sp1C);
        } else {
            temp_r0_2 = sub_DllBox_00000A2C(arg0, M2C_FIELD(temp_r4, u16 *, 0x528), M2C_FIELD(temp_r4, u16 *, 0x52A));
            if (temp_r0_2 == 0) {
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), s32 *, 0x558) = 0;
                sub_DllBox_000001D0(0x60006, 0, -1, 0);
                return 0x57;
            }
            if (temp_r0_2 == 1) {
                M2C_FIELD(temp_r4, s32 *, 0x558) = 2;
                return 0x5A;
            }
            sub_DllBox_000001F8(0, 0, 0);
        }
        temp_r0_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x24);
        spC = (s32) sp18[0];
        temp_r6 = M2C_FIELD(temp_r4, u8 **, 0);
        if (temp_r0_3 != 1) {
            var_r8 = 3;
            if (!(temp_r0_3 == 2)) {
                if (temp_r0_3 != 3) {
                    goto block_15;
                }
            }
            var_r8 = 2;
block_15:
            var_r5 = 0;
            goto loop_18;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), s32 *, 0x558) = 0;
            sub_DllBox_000001D0(0x60006, 0, -1, 0);
            return 0x57;
            M2C_FIELD(temp_r4, s32 *, 0x558) = 2;
            return 0x5A;
loop_18:
            s32 k0_in = k0;
            s32 val = M2C_FIELD(temp_r6, s32 *, 4);
            if (!(sub_DllBox_000003E0(val, 2, *((s32 *)((u8 *)(&data_DllBox_00020E20) + (var_r5 * 4))), spC, (s32) sp1C[0], 0) == 0)) {
                if (!(M2C_FIELD(temp_r4, s32 *, 0x544) != var_r5)) {
                    if (var_r5 == 2) {
                        goto block_23;
                    }
                }
                M2C_FIELD(temp_r4, s32 *, 0x544) = var_r5;
            } else {
                var_r5 += 1;
                if (var_r5 < var_r8) {
                    goto loop_18;
                }
                var_r5 = k0_in;
                M2C_FIELD(temp_r4, s32 *, 0x544) = 3;
            }
            if (!(var_r5 == 0)) {
                if (var_r5 != 1) {
                    goto block_36;
                }
            } else {
                M2C_FIELD(temp_r4, u8 *, 0x53A) = 0U;
                M2C_FIELD(temp_r4, s32 *, 0x558) = 1;
                sub_DllBox_0000FE38(arg0, -1);
                temp_r5_2 = M2C_FIELD(temp_r4, u8 **, 0);
                sub_DllBox_00000348(M2C_FIELD(temp_r5_2, s32 *, 4), 2, 0x75, 0);
                sub_DllBox_00000350(M2C_FIELD(temp_r5_2, s32 *, 4), 2, 0x75, 1, 1);
                sub_DllBox_000001D0(0x60006, 0, -1, 0);
                goto block_36;
            }
            M2C_FIELD(temp_r4, u8 *, 0x53A) = 0U;
            M2C_FIELD(temp_r4, s32 *, 0x558) = 1;
            sub_DllBox_0000FE38(arg0, 1);
            temp_r5_3 = M2C_FIELD(temp_r4, u8 **, 0);
            sub_DllBox_00000348(M2C_FIELD(temp_r5_3, s32 *, 4), 2, 0x76, 0);
            sub_DllBox_00000350(M2C_FIELD(temp_r5_3, s32 *, 4), 2, 0x76, 1, 1);
            sub_DllBox_000001D0(0x60006, 0, -1, 0);
            goto block_36;
        case 1:
            if (!(sub_DllBox_0000F0F8(arg0) != 0)) {
                M2C_FIELD(temp_r4, s32 *, 0x558) = 3;
            }
            temp_r5_4 = M2C_FIELD(temp_r4, u8 **, 4);
            if (!(sub_DllBox_000003B8(M2C_FIELD(temp_r5_4, s32 *, 0x14)) == 0)) {
                sub_DllBox_00000368(M2C_FIELD(temp_r5_4, s32 *, 0x14), sp18, sp1C);
                goto block_36;
            }
            sp18[0] = M2C_FIELD(temp_r4, u16 *, 0x528);
            sp1C[0] = M2C_FIELD(temp_r4, u16 *, 0x52A);
        default:
        }
block_36:
block_23:
        sub_DllBox_0000E880(M2C_FIELD(temp_r4, u8 **, 0), sp18[0], sp1C[0]);
        M2C_FIELD(temp_r4, u16 *, 0x528) = sp18[0];
        M2C_FIELD(temp_r4, u16 *, 0x52A) = sp1C[0];
block_37:
        return 0x5A;
    case 2:
        if (sub_DllBox_0000F0F8(arg0) != 0) {
            return 0x5A;
        }
        sub_DllBox_0001308C(M2C_FIELD(temp_r4, u8 **, 0), M2C_FIELD(temp_r4, u8 *, 0x530), M2C_FIELD(temp_r4, u8 *, 0x531));
        M2C_FIELD(temp_r4, s8 *, 0x568) = 0;
        M2C_FIELD(temp_r4, s8 *, 0x569) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x558) = 0;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), s32 *, 0x558) = 0;
        sub_DllBox_000001D0(0x60006, 0, -1, 0);
        return 0x57;
    case 3:
        temp_r5_5 = M2C_FIELD(temp_r4, u8 **, 4);
        if (!(sub_DllBox_000003B8(M2C_FIELD(temp_r5_5, s32 *, 0x14)) != 0)) {
            M2C_FIELD(temp_r4, u8 *, 0x53A) = 0U;
            M2C_FIELD(temp_r4, s32 *, 0x558) = 0;
            goto block_37;
        }
        sub_DllBox_00000368(M2C_FIELD(temp_r5_5, s32 *, 0x14), sp18, sp1C);
        temp_r1 = M2C_FIELD(temp_r4, u8 *, 0x53A);
        if (!((u32) temp_r1 < 0x10U)) {
            M2C_FIELD(temp_r4, u8 *, 0x53A) = 0U;
            M2C_FIELD(temp_r4, s32 *, 0x558) = 0;
            break;
        }
        {
            s8 *at_18 = &M2C_FIELD((temp_r4 + 0x500), s8 *, 0x3A);
            *at_18 = (s8) (temp_r1 + 1);
        }
        break;
    }
    goto block_36;
}

extern "C" s32 sub_DllBox_00008378(u8 *arg0) {
    return sub_DllBox_00008378_body(arg0, 3);
}
