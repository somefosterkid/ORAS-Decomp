//@flags: fpregO2
//! DllBattle:0x0002C810 sub_DllBattle_0002C810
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


extern "C" s16 sub_DllBattle_00000740(s32);
extern "C" s16 sub_DllBattle_000009B8(s32);
extern "C" s32 sub_DllBattle_00000AA8(s32, s32, s32, s32, s32 *);
extern "C" s32 sub_DllBattle_00063F7C(s32);




extern "C" void sub_DllBattle_0002C810(u8 *arg0, s32 arg1) {
    s32 sp4[15];
    s32 temp_r6;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 *temp_r0;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    temp_r6 = sub_DllBattle_00063F7C(arg1);
    M2C_FIELD(sp4, s8 *, 0xC) = 0;
    M2C_FIELD(sp4, s8 *, 0xD) = 0;
    M2C_FIELD(sp4, s8 *, 0xE) = 0;
    M2C_FIELD(sp4, s8 *, 0x10) = 0;
    sp4[0] = 0;
    M2C_FIELD(sp4, s8 *, 0x4) = 1;
    sp4[2] = -1;
    M2C_FIELD(sp4, s8 *, 0xF) = 1;
    M2C_FIELD(sp4, s8 *, 0x11) = 1;
    sp4[5] = 0;
    sp4[6] = 0;
    sp4[8] = -1;
    sp4[7] = 0;
    M2C_FIELD(sp4, s8 *, 0x24) = 0;
    sp4[10] = 0;
    M2C_FIELD(sp4, s8 *, 0x2C) = 0;
    sp4[13] = 1;
    sp4[12] = 0;
    M2C_FIELD(sp4, s8 *, 0x38) = 0;
    temp_r0 = M2C_FIELD(arg0, u8 **, 0xB8);
    if (!(M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(u8 *), 0x168)(temp_r0) != 6)) {
        M2C_FIELD(sp4, s8 *, 0x11) = 1;
        goto block_3;
    }
    M2C_FIELD(sp4, s8 *, 0x11) = 0;
block_3:
    M2C_FIELD(sp4, s8 *, 0x10) = 1;
    {
        u8 * c41_0 = M2C_FIELD(arg0, u8 **, 0xB8);
        temp_r0_2 = M2C_FIELD(c41_0, u8 ***, 0x28);
    }
    sp4[6] = M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 0x34)(temp_r0_2);
    {
        u8 * c43_0 = M2C_FIELD(arg0, u8 **, 0xB8);
        temp_r0_3 = M2C_FIELD(c43_0, u8 ***, 0x28);
    }
    sp4[7] = M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 0x34)(temp_r0_3);
    sp4[12] = M2C_FIELD(arg0, s32 *, 0x1A0);
    temp_r0_4 = M2C_FIELD(arg0, u8 **, 0xB8);
    if (M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), s32 (**)(u8 *), 0xBC)(temp_r0_4) != 0) {
        goto block_10;
    }
    temp_r0_5 = M2C_FIELD(arg0, u8 **, 0xB8);
    if (M2C_FIELD(M2C_FIELD(temp_r0_5, u8 **, 0), s32 (**)(u8 *), 0xF4)(temp_r0_5) != 0) {
        goto block_10;
    }
    temp_r0_6 = M2C_FIELD(arg0, u8 **, 0xB8);
    if (!(M2C_FIELD(M2C_FIELD(temp_r0_6, u8 **, 0), s32 (**)(u8 *), 0x124)(temp_r0_6) == 0)) {
        temp_r0_7 = M2C_FIELD(arg0, u8 **, 0xB8);
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r0_7, u8 **, 0), u8 *(**)(u8 *), 0x124)(temp_r0_7), u8 *, 7) == 0x28) {
            goto block_10;
        }
    }
    M2C_FIELD(sp4, s8 *, 0xC) = 1;
block_8:
    temp_r0_8 = M2C_FIELD(arg0, u8 **, 0xB8);
    if (M2C_FIELD(M2C_FIELD(temp_r0_8, u8 **, 0), s32 (**)(u8 *), 0x64)(temp_r0_8) != 0) {
        goto block_13;
    }
    goto block_11;
block_10:
    M2C_FIELD(sp4, s8 *, 0xC) = 0;
    goto block_8;
block_11:
    temp_r0_9 = M2C_FIELD(arg0, u8 **, 0xB8);
    if (!(M2C_FIELD(M2C_FIELD(temp_r0_9, u8 **, 0), s32 (**)(u8 *), 0x168)(temp_r0_9) != 0)) {
        sp4[13] = 2;
    }
block_13:
    {
        s8 *at_15 = &M2C_FIELD(sp4, s8 *, 0x2C);
        *at_15 = 1;
    }
    M2C_FIELD(sp4, s8 *, 0x4) = 1;
    M2C_FIELD(sp4, s8 *, 0x8) = 1;
    s32 ahead = M2C_FIELD(arg0, s32 *, 0x1A4);
    sp4[10] = M2C_FIELD(arg0, s32 *, 0x1A4);
    sp4[2] = (ahead * 4) + 0x1D;
    {
        u8 * c73_0 = M2C_FIELD(arg0, u8 **, 0xB8);
        M2C_FIELD(arg0, s32 *, 0x164) = sub_DllBattle_00000AA8(M2C_FIELD(c73_0, s32 *, 0x8C), temp_r6, M2C_FIELD(arg0, s32 *, 0x168), M2C_FIELD((arg0 + 0x168), s32 *, 4), &sp4[0]);
    }
    M2C_FIELD(arg0, s16 *, 0x170) = sub_DllBattle_00000740(temp_r6);
    M2C_FIELD(arg0, s16 *, 0x172) = sub_DllBattle_000009B8(temp_r6);
    M2C_FIELD(arg0, s8 *, 0x195) = 0;
    return;
}
