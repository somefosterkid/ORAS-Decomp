//! DllUSAreaFriendShip:0x000011E4 sub_DllUSAreaFriendShip_000011E4
#include "types.h"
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


extern "C" s32 sub_DllUSAreaFriendShip_00000188(...);
extern "C" s32 sub_DllUSAreaFriendShip_00000210(s32, u16, u16);
extern "C" s32 sub_DllUSAreaFriendShip_00000218(s32);
extern "C" s32 sub_DllUSAreaFriendShip_00000220(s32);




extern s32 sub_DllUSAreaFriendShip_000002EC;

static __forceinline void Piece1(s32 *sp0) { sub_DllUSAreaFriendShip_00000188(&sp0[0], &sub_DllUSAreaFriendShip_000002EC, 1, 0x10); }
extern "C" s32 sub_DllUSAreaFriendShip_000011E4(u8 *arg0, s32 arg2) {
    s32 sp0[4];
    s32 temp_r0_3;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r6;
    s32 temp_r6_c;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r7;
    u8 *var_r0;
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r5;
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x10);
    if (!(temp_r0 == 0)) {
        temp_r3 = M2C_FIELD(arg0, s32 *, 0x14);
        if (temp_r3 == 0) {
            goto block_3;
        }
    } else {
block_3:
        goto block_18;
    }
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x18);
    if (!(temp_r1 == 0)) {
        if (temp_r1 == 1) {
            goto block_9;
        }
        if (temp_r1 == 2) {
            return 1;
        }
    } else {
        s32 var_r1;
        sub_DllUSAreaFriendShip_00000210(temp_r3, M2C_FIELD(temp_r0, u16 *, 8), M2C_FIELD(temp_r0, u16 *, 0xA));
        M2C_FIELD(arg0, u8 *, 0x18) = (u8) (M2C_FIELD(arg0, u8 *, 0x18) + 1);
        goto block_17;
block_9:
        if (sub_DllUSAreaFriendShip_00000218(temp_r3) == 0) {
            goto block_17;
        }
        temp_r5 = M2C_FIELD(arg0, u8 **, 0xC);
        temp_r6 = *M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x28), u8 **, 0x60), s32 **, 0x1C) + 0x1BC00 + 0x2B4;
        temp_r6_c = temp_r6;
        sub_DllUSAreaFriendShip_00000220(temp_r6_c);
        var_r0 = (u8 *) (temp_r6_c + 0x3D4);
        temp_r7 = var_r0;
        s32 one = 1;
        if (!(temp_r7 == 0)) {
            var_r1 = 0;
        } else {
            goto block_16;
        }
loop_13:
        if (!(*var_r0 == 0)) {
            M2C_FIELD(temp_r5, s32 *, 0x34) = one;
        } else {
            var_r1 += 1;
            var_r0 += 1;
            if (var_r1 < 0x10) {
                goto loop_13;
            }
        }
block_16:
        sub_DllUSAreaFriendShip_00000220(temp_r6_c);
        M2C_FIELD(temp_r5, u8 **, 0x30) = temp_r7;
        Piece1(sp0);
        temp_r0_2 = M2C_FIELD(temp_r5, u8 **, 0x30);
        temp_r1_2 = M2C_FIELD(temp_r0_2, s32 *, 0);
        temp_r3_2 = M2C_FIELD(temp_r0_2, s32 *, 8);
        temp_r0_3 = M2C_FIELD(temp_r0_2, s32 *, 0xC);
        sp0[3] = temp_r0_3;
        sp0[0] = temp_r1_2;
        temp_r2 = M2C_FIELD(temp_r0_2, s32 *, 4);
        sp0[1] = temp_r2;
        u8 * ahead = M2C_FIELD(temp_r5, u8 **, 0x30);
        sp0[2] = temp_r3_2;
        temp_r0_4 = ahead;
        M2C_FIELD(temp_r0_4, s32 *, 0) = temp_r1_2;
        M2C_FIELD(temp_r0_4, s32 *, 4) = temp_r2;
        M2C_FIELD(temp_r0_4, s32 *, 8) = temp_r3_2;
        M2C_FIELD(temp_r0_4, s32 *, 0xC) = temp_r0_3;
        M2C_FIELD(arg0, u8 *, 0x18) = (u8) (M2C_FIELD(arg0, u8 *, 0x18) + 1);
    }
block_17:
    return 0;
block_18:
    return 1;
}
