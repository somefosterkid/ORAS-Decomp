//! DllBattle:0x000A2D60 sub_DllBattle_000A2D60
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000828(...);
extern "C" s32 sub_DllBattle_000015E8(u8* a0, s32, s32);
extern "C" s32 sub_DllBattle_00001D70(u8 *, s32, u8);
extern "C" s32 sub_DllBattle_00052EC4(u8 *, u8);
extern "C" s32 sub_DllBattle_00053140(u8 *, int, int);
extern "C" s32 sub_DllBattle_000531AC(u8 *, int);
extern "C" s32 sub_DllBattle_0005BB9C(int);
extern "C" s32 sub_DllBattle_000A34B8(u8 *);
extern "C" s32 sub_DllBattle_000A36DC(u8 *);










extern "C" void sub_DllBattle_000A2D60(u8 *arg0) {
    u8 * h10 = arg0;
    u8 * h4 = arg0;
    u8 * arg0_self = arg0;
    u8 temp_r0;
    u8 temp_r1;
    u8 temp_r2;
    u8 temp_r3;
    u8 temp_r5;
    u8 temp_r5_2;
    s32 temp_r5_3;
    u8 temp_r5_4;
    u8 **temp_r0_3;
    u8 *temp_r0_2;
    u8 h8 = M2C_FIELD(arg0, u8 *, 0x12C);
    u8 *temp_r2_2;
    u8 *count = &M2C_FIELD(temp_r2_2, u8 *, 0x134);
    temp_r0 = h8;
    switch (temp_r0) {
    default:
        return;
    case 0:
        sub_DllBattle_000A34B8(arg0);
        return;
    case 1:
        temp_r2 = M2C_FIELD(arg0, u8 *, 0x12E);
        if (((u32) temp_r2 >= 0x31U) || (sub_DllBattle_00001D70(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x118), temp_r2) != 0)) {
            sub_DllBattle_00053140(arg0, M2C_FIELD(arg0, u8 *, 0x12D), 0xAU);
            return;
        }
        break;
    case 2:
        sub_DllBattle_00053140(arg0, 3U, M2C_FIELD(arg0, u8 *, 0x12D));
        return;
    case 3:
        temp_r5 = M2C_FIELD(arg0, u8 *, 0x130);
        s32 h2 = (u32) temp_r5;
        if (h2 >= 6U) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        temp_r5_2 = M2C_FIELD(arg0, u8 *, 0x131);
        u8 * h5 = arg0 + (M2C_FIELD((arg0 + (temp_r5 * 0x44)), u8 *, 0x134) * 8);
        if ((u32) temp_r5_2 >= 6U) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        bool h6 = (s8)M2C_FIELD((arg0 + (temp_r5_2 * 0x44)), u8 *, 0x134);
        u8 h12 = *count;
        u8 h9 = (u8) (h12);
        if (M2C_FIELD((h5), s8 *, 0xE1) == M2C_FIELD((h10 + (h6 * 8)), u8 *, 0xE1)) {
            u8 h13 = M2C_FIELD(h10, u8 *, 0x131);
            s32 h3 = M2C_FIELD(h10, u8 *, 0x130);
            temp_r1 = h3;
            temp_r5_3 = h13;
            temp_r0_2 = h10 + (temp_r1 * 0x44);
            s32 h7 = temp_r5_3 * 0x44;
            u8 * temp_r0_2_in = temp_r0_2;
            s8 h0 = M2C_FIELD(temp_r0_2_in, u8 *, 0x134);
            temp_r2_2 = h10 + (h7);
            temp_r3 = h0;
            M2C_FIELD(temp_r0_2_in, u8 *, 0x134) = h9;
            M2C_FIELD(temp_r2_2, u8 *, 0x134) = temp_r3;
            sub_DllBattle_00052EC4(h10, temp_r1);
            sub_DllBattle_00052EC4(h10, temp_r5_3);
        }
        sub_DllBattle_00053140(arg0, 4U, M2C_FIELD(arg0, u8 *, 0x12D));
        return;
    case 4:
        sub_DllBattle_00053140(arg0, 5U, M2C_FIELD(arg0, u8 *, 0x12D));
        return;
    case 5:
        M2C_FIELD(arg0_self, s8 *, 0x114) = 4;
        sub_DllBattle_00053140(arg0, M2C_FIELD(arg0, u8 *, 0x12D), 0xAU);
        return;
    case 6:
        sub_DllBattle_000A36DC(arg0);
        return;
    case 7:
        u8 * h11 = arg0;
        temp_r5_4 = M2C_FIELD(h11, u8 *, 0x12F);
        if ((u32) temp_r5_4 >= 6U) {
            s32 h1 = 0;
            sub_DllBattle_000003A8(h1, 0, 0);
        }
        if (sub_DllBattle_00000828(*M2C_FIELD((arg0 + (M2C_FIELD((arg0 + (temp_r5_4 * 0x44)), u8 *, 0x134) * 8)), s32 **, 0xE4), 2) != 0) {
            sub_DllBattle_000531AC(arg0, 0x41);
            sub_DllBattle_00053140(arg0, 8U, 6U);
            return;
        }
        h10 = arg0;
        if (M2C_FIELD((M2C_FIELD(h10, s32 *, 0x110) + M2C_FIELD(h10, u8 *, 0x12F)), u8 *, 0) != 0) {
            sub_DllBattle_0005BB9C(0);
            M2C_FIELD(h10, s8 *, 0x114) = 3;
            sub_DllBattle_000531AC(h10, 0x36);
            sub_DllBattle_00053140(h10, 8U, 9U);
            return;
        }
        M2C_FIELD(arg0, s8 *, 0x114) = 1;
        sub_DllBattle_00053140(arg0, 9U, 0xAU);
        return;
    case 8:
        temp_r0_3 = M2C_FIELD(h4, u8 ***, 0x128);
        if (M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 0x14)(temp_r0_3) == 4) {
            sub_DllBattle_000015E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x118), 0x104);
            /* Duplicate return node #15. Try simplifying control flow for better match */
            sub_DllBattle_00053140(arg0, M2C_FIELD(arg0, u8 *, 0x12D), 0xAU);
            return;
        }
        break;
    }
}
