//! DllBattle:0x0003E708 sub_DllBattle_0003E708
#include "types.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


extern "C" s32 sub_DllBattle_00000240(int, int, int, int);
extern "C" s32 sub_DllBattle_00001040(u32, f32);
extern "C" s32 sub_DllBattle_0005D3F0(s32, u8 *, Vec3 *, Vec3 *, int);
extern "C" s32 sub_DllBattle_0005D48C(u8 *, u32, int, int);




template <class T_> static __forceinline void g6_se0(T_ p_, int id_, int b_, int c_) {
    if (!(M2C_FIELD(M2C_FIELD(p_, u8 **, 0), s32 (**)(u8 *), 0xE0)(p_) != 0)) sub_DllBattle_00000240(id_, 0, b_, c_);
}

extern "C" s32 sub_DllBattle_0003E708(u8 *arg0, u32 arg1, s32 arg2) {
    Vec3 sp4;
    Vec3 sp10;
    u32 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r4;
    temp_r4 = arg0 + (arg1 * 4);
    { u32 rc = M2C_FIELD(temp_r4, u32 *, 0x70C); temp_r0 = rc; }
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
        goto block_2;
    }
block_2:
    goto block_25;
sw0_0:
    if (arg2 < 0) {
        return 0;
    }
    temp_r0_2 = M2C_FIELD(temp_r4, u8 **, 0x100);
    M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(u8 *, s32), 0xE0)(temp_r0_2, 0x11);
    temp_r0_3 = M2C_FIELD(temp_r4, u8 **, 0x100);
    M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 (**)(u8 *, s32), 0xDC)(temp_r0_3, 0);
    temp_r0_4 = M2C_FIELD(temp_r4, u8 **, 0x100);
    M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), s32 (**)(u8 *, f32), 0x10C)(temp_r0_4, 1.0f);
    if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0xE0)(arg0) != 0)) {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, u32), 0x40)(arg0, arg1);
        if (!(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x100), u16 *, 0x170) == 0x19)) {
            sub_DllBattle_0005D48C(arg0, arg1, 1, 1);
            sub_DllBattle_00001040(arg1 >> 1, 0.83f);
            goto block_17;
        }
        sub_DllBattle_0005D48C(arg0, arg1, 1, 2);
        goto block_17;
sw0_1:
        temp_r0_5 = M2C_FIELD(temp_r4, u8 **, 0x100);
        if (!((M2C_FIELD(M2C_FIELD(temp_r0_5, u8 **, 0), f32 (**)(u8 *), 0x108)(temp_r0_5) - 16.0f) >= (f32) arg2)) {
        } else {
            goto block_25;
        }
        M2C_FIELD(&sp4, Vec3 *, 0).Set(1.0f, 1.0f, 1.0f);
        M2C_FIELD(&sp10, Vec3 *, 0).Set(0.01f, 0.01f, 0.01f);
        sub_DllBattle_0005D3F0(M2C_FIELD(arg0, s32 *, 0x194), M2C_FIELD(temp_r4, u8 **, 0x100), &sp4, &sp10, 0x10);
        {
            int k1 = 0xD0019;
            u8 * arg0_in = arg0;
            int k3 = 0;
            s32 kept = -1;
g6_se0(arg0_in, k1, ((int) (kept)), k3);
        }
    }
block_17:
    M2C_FIELD((temp_r4 + 0x400), s32 *, 0x30C) = (s32) (M2C_FIELD(temp_r4, u32 *, 0x70C) + 1);
    goto block_25;
sw0_2:
    temp_r0_6 = M2C_FIELD(temp_r4, u8 **, 0x100);
    if (!((M2C_FIELD(M2C_FIELD(temp_r0_6, u8 **, 0), f32 (**)(u8 *), 0x108)(temp_r0_6) - 2.0f) >= (f32) arg2)) {
        temp_r0_7 = M2C_FIELD(temp_r4, u8 **, 0x100);
        M2C_FIELD(M2C_FIELD(temp_r0_7, u8 **, 0), void (**)(u8 *, s32, s32), 0x110)(temp_r0_7, 0, 0);
        goto block_17;
sw0_3:
        temp_r0_7 = M2C_FIELD(temp_r4, u8 **, 0x100);
        M2C_FIELD(M2C_FIELD(temp_r0_7, u8 **, 0), void (**)(u8 *), 0xD4)(temp_r0_7);
        goto block_17;
sw0_4:
        if (M2C_FIELD(arg0, u8 *, 0x94) == 0) {
            goto block_25;
        }
        temp_r0_7 = M2C_FIELD(temp_r4, u8 **, 0x100);
        M2C_FIELD(M2C_FIELD(temp_r0_7, u8 **, 0), void (**)(u8 *), 0xC4)(temp_r0_7);
        goto block_17;
sw0_5:
        return 1;
    }
block_25:
    return 0;
}
