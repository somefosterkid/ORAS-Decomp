//@flags: fpreg
//! DllPorocCase:0x00007B68 sub_DllPorocCase_00007B68
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010ADC.h"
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


extern "C" s32 sub_DllPorocCase_00000224(u8 *, int, int, s32);
extern "C" void *sub_DllPorocCase_000004DC(u8 *);
extern "C" s32 sub_DllPorocCase_00000594(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllPorocCase_0000062C(u8 *, int, int = 0);
extern "C" s32 sub_DllPorocCase_00000634(...);
extern "C" s32 sub_DllPorocCase_00000654(void* p);
extern "C" s32 sub_DllPorocCase_00009208(s32, int);
extern "C" s32 sub_DllPorocCase_0000B9AC(u8 *, s32);








static __forceinline void Call1(const s32 &a0, const s32 &a1) { sub_DllPorocCase_00009208(a0, a1); }
static __forceinline void Call2(const s32 &a0, const s32 &a1) { sub_DllPorocCase_00009208(a0, a1); }
static __forceinline bool Ask1(s8 arg1) {
    if (arg1 == 0) {
        return true;
    }
    return false;
}

static __forceinline void Call3(const s32 &a0, const s32 &a1) { sub_DllPorocCase_00009208(a0, a1); }
extern "C" void sub_DllPorocCase_00007B68(Unk_DllPorocCase_vtable_00010ADC *arg0, s8 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r0;
    s8 temp_r3;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    s32 kept = 0;
    temp_r3 = (*(s8 *)&arg0->m_11c);
    if (temp_r3 == arg1) {
        if (arg0->m_11d != 0) {
            goto block_3;
        }
    } else {
block_3:
        var_r0 = -1;
        if (arg2 != 0) {
            var_r0 = 0;
            M2C_FIELD(((u8 *)arg0), s16 *, 0xE4) = 0;
        }
        if (temp_r3 == 1) {
            goto block_8;
        }
        if (temp_r3 == 2) {
            goto block_10;
        }
        goto block_11;
block_8:
        if (arg1 == 0) {
block_9:
            var_r0 = 0;
            M2C_FIELD(((u8 *)arg0), s16 *, 0xE4) = 0;
            goto block_11;
block_10:
            if (Ask1(arg1)) {
                goto block_20;
            }
        }
block_11:
        (*(s8 *)&arg0->m_11c) = arg1;
        arg0->m_11d = 0U;
        if (arg1 == 0) {
            goto block_24;
        }
        if (arg1 == 1) {
            goto block_25;
        }
        if (arg1 == 2) {
            goto block_32;
        }
        s32 h1 = 0;
        if (arg1 == 3) {
            temp_r5 = M2C_FIELD(((u8 *)arg0), u8 **, 0xB0);
            sub_DllPorocCase_0000062C(temp_r5, 0);
            temp_r0 = M2C_FIELD(temp_r5, s32 *, 0xBC);
            if (temp_r0 != 0) {
                Call1(temp_r0, kept);
            }
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(((u8 *)arg0)), 0, 0x12C, 1);
            sub_DllPorocCase_00000224(((u8 *)arg0), 0, 0x12D, M2C_FIELD(((u8 *)arg0), s32 *, 0x734));
            sub_DllPorocCase_00000654(M2C_FIELD(((u8 *)arg0), void **, 0x118));
            return;
block_20:
            if ((*(s8 *)&arg0->m_120) == 0) {
                var_r0 = M2C_FIELD(((u8 *)arg0), s32 *, 0xDC);
            } else {
                goto block_9;
            }
            goto block_11;
block_24:
            sub_DllPorocCase_0000B9AC(((u8 *)arg0), var_r0);
            return;
block_25:
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(((u8 *)arg0)), 0, 9, 0);
            {
                sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(((u8 *)arg0)), 0, 6, 0);
            }
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(((u8 *)arg0)), 0, 0x10, 0);
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(((u8 *)arg0)), 0, 0xE6, 0);
            sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(((u8 *)arg0)), 0, 0x12C, 0);
            temp_r5_2 = M2C_FIELD(((u8 *)arg0), u8 **, 0xB0);
            if (temp_r5_2 != 0) {
                u8* a_97 = temp_r5_2;
                sub_DllPorocCase_0000062C(a_97, 0);
                temp_r0_2 = M2C_FIELD(temp_r5_2, s32 *, 0xBC);
                if (temp_r0_2 == 0) {
                    goto block_30;
                }
                Call2(temp_r0_2, h1);
            }
block_30:
            M2C_FIELD(((u8 *)arg0), s32 *, 0xE0) = 0;
            M2C_FIELD(((u8 *)arg0), s32 *, 0x748) = 0;
        }
    }
    return;
block_32:
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(((u8 *)arg0)), 0, 9, 1);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(((u8 *)arg0)), 0, 6, 1);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(((u8 *)arg0)), 0, 0x10, 1);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(((u8 *)arg0)), 0, 0xE6, 1);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(((u8 *)arg0)), 0, 0x12C, 0);
    temp_r5_3 = M2C_FIELD(((u8 *)arg0), u8 **, 0xB0);
    if (temp_r5_3 != 0) {
        s32 h0 = 0;
        sub_DllPorocCase_0000062C(temp_r5_3, h0);
        temp_r0_3 = M2C_FIELD(temp_r5_3, s32 *, 0xBC);
        if (temp_r0_3 == 0) {
            goto block_37;
        }
        Call3(temp_r0_3, 0);
    }
block_37:
    sub_DllPorocCase_00000634((*(s32 *)&arg0->m_118), 0, 0);
    sub_DllPorocCase_00000634((*(s32 *)&arg0->m_118), 1, 1);
    sub_DllPorocCase_00000634((*(s32 *)&arg0->m_118), 2, 0);
    sub_DllPorocCase_00000634((*(s32 *)&arg0->m_118), 3, 0);
    return;
}
