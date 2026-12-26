//@flags: fpreg
//! DllPuzzle:0x00007F00 sub_DllPuzzle_00007F00
#include "types.h"
struct Unk_DllBattle_Obj8;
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


extern "C" s32 sub_DllPuzzle_00000388(u8 *, s32, int);
extern "C" s32 sub_DllPuzzle_00000390(u8 *, s32, int, s32, s32);
extern "C" s32 sub_DllPuzzle_000003B0(Unk_DllBattle_Obj8* pane, u32 id);
extern "C" s32 sub_DllPuzzle_000003B8(u8 *, s32, int);
extern "C" s32 sub_DllPuzzle_000003C0(u8 *, s32, int, int);
extern "C" s32 sub_DllPuzzle_000003D0(u8 *, s32, int);
extern "C" s32 sub_DllPuzzle_000003F0(u8 *, s32, int, M2C_UNK32 *);
extern "C" s32 sub_DllPuzzle_000005A8(s32);
extern "C" s32 sub_DllPuzzle_00000680(s32);
extern "C" s32 sub_DllPuzzle_000006B0(s32, s32, f32);
extern "C" s32 sub_DllPuzzle_000006E8(s32);
extern "C" s32 sub_DllPuzzle_000006F0(s32);
extern "C" s32 sub_DllPuzzle_00000700(s32);
extern "C" s32 sub_DllPuzzle_00000708(s32);
extern "C" s32 sub_DllPuzzle_00000710(s32, int, int);
extern "C" s32 sub_DllPuzzle_00000718(s32);
extern "C" s32 sub_DllPuzzle_000007E8(s32, f32);
extern "C" s32 sub_DllPuzzle_000007F0(int, s32, s32);
extern "C" s32 sub_DllPuzzle_000007F8(int, int);
extern "C" s32 sub_DllPuzzle_00000800(int, int, int, int);
extern "C" s32 sub_DllPuzzle_00004B30(u8 *);
extern "C" s32 sub_DllPuzzle_00004F44(u8 *);
extern "C" s32 sub_DllPuzzle_0000615C(u8 *);
extern "C" s32 sub_DllPuzzle_00006264(u8 *, int);
extern "C" s32 sub_DllPuzzle_00007434(u8 *);
extern "C" s32 sub_DllPuzzle_000078AC(u8 *);
extern "C" s32 sub_DllPuzzle_00007A0C(u8 *);
extern "C" s32 sub_DllPuzzle_00007E08(u8 *);




























static __forceinline void Piece1(u8 * arg0, int kHeld5F, const s32 &v1_1, s32 v2_1) { sub_DllPuzzle_00000390(arg0 + 4, v1_1 , 0x14B, v2_1 , kHeld5F); }
extern "C" void sub_DllPuzzle_00007F00(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_3;
    s32 var_r0;
    u8 temp_r0;
    u8 *temp_r0_2;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x18);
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
    case 6:
        goto sw0_6;
    case 8:
        goto sw0_8;
    case 9:
        goto sw0_9;
    case 10:
        goto sw0_10;
    case 11:
        goto sw0_11;
    case 12:
        goto sw0_12;
    default:
        return;
    }
block_2:
    return;
sw0_0:
    sub_DllPuzzle_00004B30(arg0);
    return;
sw0_1:
    sub_DllPuzzle_00004F44(arg0);
    return;
sw0_2:
    temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 0x2C);
    if (M2C_FIELD(temp_r0_2, u8 *, 0x63) != 1) {
        if (M2C_FIELD(temp_r0_2, u8 *, 0x64) == 1) {
            goto block_23;
        }
        goto block_27;
    }
    if (M2C_FIELD(temp_r0_2, u8 *, 0) != 3) {
        return;
    }
    var_r0 = -1;
    M2C_FIELD(arg0, u8 *, 0x18) = 3U;
    goto block_53;
block_23:
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        goto block_25;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = 1;
    M2C_FIELD(arg0, s32 *, 0x44) = 3;
    int kHeld5F = 0x5F;
    {
        M2C_UNK32 sp0[3];
        sp0[0] = 0;
        M2C_FIELD(sp0, f32 *, 4) = 0.0f;
        M2C_FIELD(sp0, f32 *, 8) = 0.0f;
        const s32 &k = 0;
        M2C_UNK32 * h2_1 = &sp0[0];
        sub_DllPuzzle_000003F0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x14), k, h2_1);
        sub_DllPuzzle_000007E8(M2C_FIELD(arg0, s32 *, 0x28), 0.0f);
block_25:
        if (sub_DllPuzzle_00006264(arg0, 0) != 0) {
            var_r0 = -1;
            M2C_FIELD(arg0, u8 *, 0x18) = 4U;
            goto block_53;
        }
block_27:
        if (M2C_FIELD(arg0, s32 *, 0x20) == -1) {
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
        }
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 0x2C), u8 *, 0x64) != 0) {
            return;
        }
        sub_DllPuzzle_0000615C(arg0);
sw0_3:
        sub_DllPuzzle_00007A0C(arg0);
        return;
sw0_4:
        if (sub_DllPuzzle_000003B0(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x14), 0xA) != 0) {
            if (sub_DllPuzzle_000003D0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x14), 0xA) == 0) {
                return;
            }
            sub_DllPuzzle_000003B8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x14), 0xA);
            var_r0 = -1;
            M2C_FIELD(arg0, u8 *, 0x18) = 7U;
            goto block_53;
        }
        sp0[0] = 1;
        sub_DllPuzzle_000003C0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x14), 0xA, 0);
        sub_DllPuzzle_00000388(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x14), 0x14B);
    }
    u8 * h1 = M2C_FIELD(arg0, u8 **, 0xC);
    Piece1(arg0, 0x5F, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(h1, s32 *, 0x20));
block_36:
    return;
sw0_5:
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r0_3 != -1) {
        if (sub_DllPuzzle_000007F0(temp_r0_3, arg1, arg2) == 0) {
            return;
        }
        sub_DllPuzzle_000007F8(1, 0x1E);
        M2C_FIELD(arg0, s32 *, 0x20) = -1;
        M2C_FIELD(arg0, u8 *, 0x18) = 6U;
        return;
    }
    sub_DllPuzzle_00000800(1, 1, 0x1E, 0);
    goto block_46;
sw0_6:
    if (sub_DllPuzzle_000007F0((s32) temp_r0, arg1, arg2) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = -1;
    M2C_FIELD(arg0, u8 *, 0x18) = 7U;
    return;
sw0_8:
    if (M2C_FIELD(arg0, s32 *, 0x20) != -1) {
        M2C_FIELD(arg0, s32 *, 0x20) = -1;
        M2C_FIELD(arg0, u8 *, 0x18) = 9U;
        return;
    }
    sub_DllPuzzle_00000388(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x14), 0);
    sub_DllPuzzle_00007E08(arg0);
block_46:
    var_r0 = 0;
    goto block_53;
sw0_9:
    sub_DllPuzzle_000078AC(arg0);
    return;
sw0_10:
    sub_DllPuzzle_00007434(arg0);
    return;
sw0_11:
    if (M2C_FIELD(arg0, s32 *, 0x20) == -1) {
        goto block_52;
    }
    if (sub_DllPuzzle_00000680(M2C_FIELD(arg0, s32 *, 0x28)) != 0) {
        goto block_55;
block_52:
        M2C_FIELD(arg0, s32 *, 0x44) = 3;
        sub_DllPuzzle_000005A8(M2C_FIELD(arg0, s32 *, 0x34));
        sub_DllPuzzle_00000710(M2C_FIELD(arg0, s32 *, 0x3C), 0, 0xA);
        var_r0 = 0;
block_53:
        M2C_FIELD(arg0, s32 *, 0x20) = var_r0;
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x2C) != 0) {
block_55:
        sub_DllPuzzle_000005A8(M2C_FIELD(arg0, s32 *, 0x34));
        return;
    }
    sub_DllPuzzle_00000718(M2C_FIELD(arg0, s32 *, 0x34));
    sub_DllPuzzle_000006E8(M2C_FIELD(arg0, s32 *, 0x3C));
    sub_DllPuzzle_000006F0(M2C_FIELD(arg0, s32 *, 0x3C));
    if (sub_DllPuzzle_00000700(M2C_FIELD(arg0, s32 *, 0x3C)) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = -1;
    sub_DllPuzzle_000005A8(M2C_FIELD(arg0, s32 *, 0x34));
    if (sub_DllPuzzle_00000708(M2C_FIELD(arg0, s32 *, 0x3C)) != 0) {
        M2C_FIELD(arg0, s32 *, 0x44) = sub_DllPuzzle_00000708(M2C_FIELD(arg0, s32 *, 0x3C));
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x18) = 0xCU;
    sub_DllPuzzle_000006B0(M2C_FIELD(arg0, s32 *, 0x28), 0xA, -320.0f);
    M2C_FIELD(arg0, u8 *, 0x2C) = 1U;
    return;
sw0_12:
    if (M2C_FIELD(arg0, u8 *, 0x2C) != 1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = -1;
    M2C_FIELD(arg0, u8 *, 0x18) = 0xBU;
    return;
}
