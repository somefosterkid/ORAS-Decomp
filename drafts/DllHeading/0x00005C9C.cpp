//@flags: fpreg
//! DllHeading:0x00005C9C sub_DllHeading_00005C9C
#include "types.h"
#include "DllHeading/Unk_DllHeading_flow_000008F0_A0.h"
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


extern "C" s32 sub_DllHeading_000001D8(u8 *, s32, u16, int, int);
extern "C" s32 sub_DllHeading_00000278(u8 *, s32, s32);


extern s32 data_DllHeading_00013958;

extern "C" void sub_DllHeading_00005C9C(Unk_DllHeading_flow_000008F0_A0 *arg0, s32 arg1) {
    s32 temp_r1_10;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r1_9;
    u16 var_r1;
    u8 temp_r1;
    u8 temp_r1_5;
    u8 temp_r2;
    s32 *temp_r0;
    u8 *temp_r4;
  Unk_DllHeading_flow_000008F0_A0 * arg0_l = arg0;
    temp_r4 = ((u8 *)arg0_l) + (arg1 * 0x3C);
    u8 *temp_r4_s = temp_r4;
    u32 h0 = (M2C_FIELD(temp_r4, u16 *, 0x50) - 0x100) - 0xF9;
    if (!((h0) == 0)) {
        sub_DllHeading_00000278(((u8 *)arg0_l) + 4, arg0_l->m_10, M2C_FIELD(temp_r4, u16 *, 0x50));
    }
    temp_r2 = M2C_FIELD(temp_r4, u8 *, 0x20);
    temp_r0 = (s32 *)((u8 *)(&data_DllHeading_00013958) + (arg1 * 0x34));
    switch (temp_r2) {
    case 0:
        temp_r1 = M2C_FIELD(temp_r4, u8 *, 0x21);
        if (!(temp_r1 == 0)) {
            switch (temp_r1) {
            case 1:
                {
                goto block_19;
                }
                break;
            case 2:
                {
            goto block_25;
                }
                break;
            default:
                {
                goto block_77;
                }
                break;
            }
}
        temp_r1_2 = M2C_FIELD(temp_r4, s32 *, 0x24);
        if (temp_r1_2 & 1) {
            goto block_39;
        }
        if (!(!(temp_r1_2 & 0x60))) {
            var_r1 = M2C_FIELD(temp_r0, u16 *, 0xA);
            goto block_15;
        }
        goto block_16;
block_15:
block_58:
        M2C_FIELD(temp_r4, u16 *, 0x50) = var_r1;
        goto block_77;
block_16:
        if (!(!(temp_r1_2 & 0x180))) {
            M2C_FIELD(temp_r4, u16 *, 0x50) = (u16) M2C_FIELD(temp_r0, u16 *, 0x10);
        }
        goto block_77;
block_19:
        temp_r1_3 = M2C_FIELD(temp_r4, s32 *, 0x24);
        if (temp_r1_3 & 1) {
            goto block_48;
        }
        if (!(!(temp_r1_3 & 0x60))) {
            var_r1 = M2C_FIELD(temp_r0, u16 *, 0xC);
            goto block_15;
        }
        if (!(!(temp_r1_3 & 0x180))) {
            var_r1 = M2C_FIELD(temp_r0, u16 *, 0x12);
            goto block_15;
        }
        goto block_77;
block_25:
        temp_r1_4 = M2C_FIELD(temp_r4_s, s32 *, 0x24);
        if (!(temp_r1_4 & 1)) {
            goto block_27;
        }
        for (;;) {
            var_r1 = M2C_FIELD(temp_r0, u16 *, 8);
            goto block_15;
block_27:
            if (!(!(temp_r1_4 & 0x60))) {
                var_r1 = M2C_FIELD(temp_r0, u16 *, 0xE);
                goto block_15;
            }
            if (!(!(temp_r1_4 & 0x180))) {
                var_r1 = M2C_FIELD(temp_r0, u16 *, 0x14);
                goto block_15;
            }
            goto block_77;
        case 1:
            temp_r1_5 = M2C_FIELD(temp_r4_s, u8 *, 0x21);
            if (!(temp_r1_5 == 0)) {
                switch (temp_r1_5) {
                case 1:
                    {
                goto block_45;
                    }
                    break;
                case 2:
                    {
                    goto block_54;
                    }
                    break;
                default:
                    {
                        goto block_77;
                    }
                    break;
                }
}
            temp_r1_6 = M2C_FIELD(temp_r4_s, s32 *, 0x24);
            if (!(temp_r1_6 & 1)) {
                goto block_40;
            }
            if (!(M2C_FIELD(temp_r4_s, u8 *, 0x52) == 0)) {
                var_r1 = M2C_FIELD(temp_r0, u16 *, 0x16);
                goto block_15;
            }
block_39:
            var_r1 = M2C_FIELD(temp_r0, u16 *, 4);
            goto block_15;
block_40:
            if (!(!(temp_r1_6 & 0x60))) {
                var_r1 = M2C_FIELD(temp_r0, u16 *, 0x1C);
                goto block_15;
            }
            if (!(!(temp_r1_6 & 0x180))) {
                var_r1 = M2C_FIELD(temp_r0, u16 *, 0x22);
                goto block_15;
            }
            goto block_77;
block_45:
            temp_r1_7 = M2C_FIELD(temp_r4_s, s32 *, 0x24);
            if (!(temp_r1_7 & 1)) {
                goto block_49;
            }
            if (!(M2C_FIELD(temp_r4_s, u8 *, 0x52) == 0)) {
                var_r1 = M2C_FIELD(temp_r0, u16 *, 0x18);
                goto block_15;
            }
block_48:
            var_r1 = M2C_FIELD(temp_r0, u16 *, 6);
            goto block_15;
block_49:
            if (!(!(temp_r1_7 & 0x60))) {
                var_r1 = M2C_FIELD(temp_r0, u16 *, 0x1E);
                goto block_15;
            }
            if (!(!(temp_r1_7 & 0x180))) {
                var_r1 = M2C_FIELD(temp_r0, u16 *, 0x24);
                goto block_15;
            }
            goto block_77;
block_54:
            temp_r1_8 = M2C_FIELD(temp_r4_s, s32 *, 0x24);
            if (!(!(temp_r1_8 & 1))) {
                if (!(M2C_FIELD(temp_r4_s, u8 *, 0x52) == 0)) {
                    var_r1 = M2C_FIELD(temp_r0, u16 *, 0x1A);
                    goto block_58;
                }
                continue;
            }
            if (!(!(temp_r1_8 & 0x60))) {
                var_r1 = M2C_FIELD(temp_r0, u16 *, 0x20);
                goto block_15;
            }
            if (!(!(temp_r1_8 & 0x180))) {
                var_r1 = M2C_FIELD(temp_r0, u16 *, 0x26);
                goto block_15;
            }
            goto block_77;
        case 2:
            temp_r1_9 = M2C_FIELD(temp_r4_s, s32 *, 0x24);
            if (!(!(temp_r1_9 & 1))) {
                var_r1 = M2C_FIELD(temp_r0, u16 *, 0x28);
                goto block_15;
            }
            if (!(!(temp_r1_9 & 0x60))) {
                var_r1 = M2C_FIELD(temp_r0, u16 *, 0x2A);
                goto block_15;
            }
            if (!(!(temp_r1_9 & 0x180))) {
                var_r1 = M2C_FIELD(temp_r0, u16 *, 0x2C);
                goto block_15;
            }
            goto block_77;
        case 3:
            temp_r1_10 = M2C_FIELD(temp_r4_s, s32 *, 0x24);
            if (!(!(temp_r1_10 & 1))) {
                var_r1 = M2C_FIELD(temp_r0, u16 *, 0x2E);
                goto block_15;
            }
            if (!(!(temp_r1_10 & 0x60))) {
                var_r1 = M2C_FIELD(temp_r0, u16 *, 0x30);
                goto block_15;
            }
            if (!(!(temp_r1_10 & 0x180))) {
                var_r1 = M2C_FIELD(temp_r0, u16 *, 0x32);
                goto block_15;
            }
        default:
block_77:
            sub_DllHeading_000001D8(((u8 *)arg0_l) + 4, arg0_l->m_10, M2C_FIELD(temp_r4_s, u16 *, 0x50), 0, 1);
            return;
        }
    }
}
