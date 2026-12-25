//! DllSangoZukan:0x0001AF68 sub_DllSangoZukan_0001AF68
#include "types.h"
struct Unk_DllBattle_Obj8;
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


extern "C" s32 sub_DllSangoZukan_000002F8(s32, int);
extern "C" s32 sub_DllSangoZukan_00000300(void);
extern "C" s32 sub_DllSangoZukan_00000320(Unk_DllBattle_Obj8* pane, u32 id, u32 on);
extern "C" s32 sub_DllSangoZukan_00000330(Unk_DllBattle_Obj8*, u32, u32);
extern "C" s32 sub_DllSangoZukan_000003D8(...);
extern "C" s32 sub_DllSangoZukan_00000A70(...);
extern "C" s32 sub_DllSangoZukan_000197A0(s32, int);







extern "C" void sub_DllSangoZukan_0001AF68(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s8 temp_r0_2;
    s8 temp_r0_3;
    s8 temp_r0_4;
    s8 temp_r0_5;
    u8 *temp_r0;
    if (!(M2C_FIELD(arg0, s32 *, 0x30C) != 0)) {
        sub_DllSangoZukan_00000A70(*M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x284)), s32 **, 0x10) + 0x13400 + 0x248, M2C_FIELD(((M2C_FIELD(arg0, u8 **, 0x284)) + 0x4C + (M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x284)), s16 *, 0xBD0) * 4)), u16 *, 0x1C));
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x314);
    u8 *arg0_s308 = arg0 + 0x308;
    if (!(temp_r1 == 2)) {
        if (temp_r1 == 4) {
            goto block_19;
        }
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x30C);
        if (temp_r1 == 0) {
            goto block_27;
        }
        if (temp_r1_2 == 0) {
            goto block_35;
        }
        if (sub_DllSangoZukan_00000300() == 0) {
            return;
        }
        goto block_29;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x30C);
    if (temp_r1_3 == 0) {
        goto block_13;
    }
    if (temp_r1_3 != 1) {
        return;
    }
    if (sub_DllSangoZukan_000002F8(M2C_FIELD(arg0, s32 *, 0x2A8), 2) == 0) {
        return;
    }
    if (sub_DllSangoZukan_00000300() == 0) {
        return;
    }
    for (;;) {
        sub_DllSangoZukan_000197A0(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x284), s32 *, 0x40), 0);
        goto block_29;
block_13:
        temp_r0_2 = M2C_FIELD(arg0, s8 *, 0x2F3);
        if (!(temp_r0_2 == 5)) {
            if (temp_r0_2 != 0) {
                return;
            }
        } else {
            sub_DllSangoZukan_000003D8(0, 0, 4, 0);
        }
        sub_DllSangoZukan_00000320(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x2A8), 2, 0);
        sub_DllSangoZukan_00000330(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x2A8), 2, 1);
        M2C_FIELD(arg0, s32 *, 0x30C) = (s32) (M2C_FIELD(arg0, s32 *, 0x30C) + 1);
block_18:
        return;
block_19:
        if (M2C_FIELD(arg0, s32 *, 0x30C) == 0) {
            goto block_22;
        }
        if (sub_DllSangoZukan_00000300() == 0) {
            return;
        }
        continue;
block_22:
        temp_r0_3 = M2C_FIELD(arg0, s8 *, 0x2F3);
        if (temp_r0_3 == 5) {
            goto block_25;
        }
        if (temp_r0_3 != 0) {
            return;
block_25:
            sub_DllSangoZukan_000003D8(0, 0, 4, 0);
        }
        sub_DllSangoZukan_000003D8(1, 0, 4, 0);
        M2C_FIELD(arg0, s32 *, 0x30C) = (s32) (M2C_FIELD(arg0, s32 *, 0x30C) + 1);
        return;
block_27:
        if (temp_r1_2 == 0) {
            goto block_30;
        }
        if (sub_DllSangoZukan_00000300() == 0) {
            return;
        }
block_29:
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x284), s32 *, 0x58) = (s32) M2C_FIELD(arg0, s32 *, 0x314);
        
        M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x284)), s32 *, 0x5C) = (s32) M2C_FIELD(arg0, s32 *, 0x318);
        {
            s32 *at_4 = &M2C_FIELD(arg0_s308, s32 *, 0x0);
            *at_4 = 0;
        }
        M2C_FIELD((arg0 + 0x308), s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0x310) = 0;
        return;
block_30:
        temp_r0_4 = M2C_FIELD(arg0, s8 *, 0x2F3);
        if (temp_r0_4 == 5) {
            goto block_33;
        }
        if (temp_r0_4 != 0) {
            return;
block_33:
            sub_DllSangoZukan_000003D8(0, 0, 4, 0);
        }
        sub_DllSangoZukan_000003D8(1, 4, 4, 0);
        M2C_FIELD(arg0, s32 *, 0x30C) = (s32) (M2C_FIELD(arg0, s32 *, 0x30C) + 1);
        return;
block_35:
        temp_r0_5 = M2C_FIELD(arg0, s8 *, 0x2F3);
        if (temp_r0_5 == 5) {
            goto block_38;
        }
        if (temp_r0_5 != 0) {
            return;
block_38:
            sub_DllSangoZukan_000003D8(0, 0, 8, 0);
        }
        sub_DllSangoZukan_000003D8(1, 0, 8, 0);
        M2C_FIELD(arg0, s32 *, 0x30C) = (s32) (M2C_FIELD(arg0, s32 *, 0x30C) + 1);
        return;
    }
}
