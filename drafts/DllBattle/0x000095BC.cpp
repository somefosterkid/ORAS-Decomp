//@flags: fpreg
//! DllBattle:0x000095BC sub_DllBattle_000095BC
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 sub_DllBattle_00045DC8(s32);
extern "C" s32 sub_DllBattle_00046AA4(s32, u8, u8, u8);
extern "C" s32 sub_DllBattle_000777A0(s32);
extern "C" u32 sub_DllBattle_00077DCC(u8 *, u8 *);
extern "C" s32 sub_DllBattle_0007A4E8(u8 *, u8);
extern "C" s32 sub_DllBattle_0007A520(u8 *, int, int);
extern "C" s32 sub_DllBattle_0007A56C(s32, u8 *);
extern "C" s16 sub_DllBattle_0007A934(s32, int);
extern "C" s32 sub_DllBattle_0007B274(s32);









extern "C" s32 sub_DllBattle_000095BC(u8 *arg0, s32 *arg1, u8 *arg2) {
  s32 * arg1_l = arg1;
  u8 * arg0_l = arg0;
    u8 * h2 = arg0_l;
    u8 * h8 = arg0_l;
    u8 * h0 = arg0_l;
    s32 var_r5;
    s32 temp_r0_4;
    s32 temp_r0_7;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r0;
    u8 temp_r0_2;
    u8 temp_r5;
    u8 temp_r5_c;
    u8 temp_r7;
    u8 temp_sb;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 var_r0_2;
    u8 var_r1;
    u8 *temp_r0;
    u8 *temp_r0_6;
    u8 *var_r8;
    temp_r1 = *arg1_l;
    u8 *arg2_s4 = arg0 + 0x4;
    u8 h14 = (u8) M2C_FIELD(arg2_s4, s32 *, 0x0);
    temp_r7 = h14;
    s8 h5 = (u8) M2C_FIELD(arg2, s32 *, 0);
    temp_r5 = h5;
    temp_r5_c = temp_r5;
    s32 h1 = M2C_FIELD(arg2, s32 *, 0xC);
    u32 h18 = 0U;
    switch (temp_r1) {
    case 0:
        if (h1 == 0) {
            goto block_30;
        }
        { s32 rc = M2C_FIELD(arg0_l, s32 *, 8); temp_r1_2 = rc; }
        temp_r0 = (u8 *) (temp_r1_2 + (temp_r5_c * 0x1C) + 4);
        if (!((u32) M2C_FIELD(temp_r0, u8 *, 0x18) <= (u32) temp_r7)) {
            temp_r0 = temp_r0;
            var_r8 = ((u8 **) temp_r0)[temp_r7];
            goto block_8;
        }
        var_r8 = 0;
block_8:
        temp_r0_2 = M2C_FIELD(arg0_l, u8 *, 0x90);
        temp_sb = M2C_FIELD(var_r8, u8 *, 0x19);
        if ((temp_r0_2 & 1) != (temp_r5_c & 1)) {
            goto block_27;
        }
        if (temp_r0_2 != temp_r5_c) {
            goto block_28;
        }
        var_r5 = 0xC;
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0), u8 **, 0x10), u8 *, 1) != 0) {
            goto block_24;
        }
        u32 h11 = temp_r0_2 & 1;
        temp_r0_3 = (u8 *) (temp_r1_2 + (((h11) ^ 1) * 0x1C));
        u8 *temp_r0_3_s4 = temp_r0_3 + 0x4;
        if (!(!IsIndexValid(0, (u32) M2C_FIELD(temp_r0_3_s4, u8 *, 0x18)))) {
            var_r0 = M2C_FIELD(temp_r0_3_s4, s32 *, 0x0);
            goto block_14;
        }
        var_r0 = 0;
block_14:
        if (sub_DllBattle_0007A934(var_r0, 0xD) == 0) {
            goto block_24;
        }
        h1 = var_r0;
        temp_r0_4 = sub_DllBattle_000777A0(h1);
        if (temp_r0_4 >= 0x4D800) {
            goto block_24;
        }
        if (!(temp_r0_4 < 0x37000)) {
            s32 h3 = 0x16;
            var_r5 = h3;
            goto block_26;
        }
        if (!(temp_r0_4 < 0x20800)) {
            var_r5 = 0x17;
            goto block_26;
        }
        if (!(temp_r0_4 < 0xA000)) {
            var_r5 = 0x18;
            goto block_23;
        }
        var_r5 = 0x19;
block_23:
        goto block_26;
block_24:
        if (!(sub_DllBattle_00077DCC(M2C_FIELD(h0, u8 **, 0), var_r8) < 0x64U)) {
            var_r5 = 0xF4;
        }
block_26:
        sub_DllBattle_0007A520(arg0_l + 0x1F8, 1, var_r5);
        u8 h13 = temp_sb;
        u16 h6 = h13;
        sub_DllBattle_0007A4E8(arg0_l + 0x1F8, h6);
        goto block_29;
block_27:
        u8 * h4 = M2C_FIELD(arg0_l, u8 **, 0) + (temp_r5_c * 0x38);
        if (M2C_FIELD((h4), s32 *, 0x838) == 0) {
            goto block_31;
        }
block_28:
        sub_DllBattle_0007A520(arg2 + 0x1F8, 1, 0x12);
        sub_DllBattle_0007A4E8(arg0_l + 0x1F8, temp_r5_c);
        sub_DllBattle_0007A4E8(arg0_l + 0x1F8, temp_sb);
block_29:
        u8 * h7 = h8;
        sub_DllBattle_0007A56C(M2C_FIELD(h7, s32 *, 0xC8), h7 + 0x1F8);
block_30:
        *arg1_l += 1;
        goto block_50;
block_31:
        sub_DllBattle_0007A520(arg0_l + 0x1F8, 1, 0xF);
        sub_DllBattle_0007A4E8(arg0_l + 0x1F8, temp_r5_c);
        sub_DllBattle_0007A4E8(h2 + 0x1F8, temp_sb);
        goto block_29;
    case 1:
        if (sub_DllBattle_0007B274(M2C_FIELD(arg0_l, s32 *, 0xC8)) == 0) {
            return 0;
        }
        var_r0_2 = temp_r7;
        var_r1 = 0;
        do {
            if (!(M2C_FIELD((M2C_FIELD(arg0_l, u8 **, 0) + (s8)var_r1), u8 *, 0x7EC) != temp_r5_c)) {
                if (!(var_r0_2 == 0)) {
                    var_r0_2 -= 1;
                    goto block_38;
                }
                goto block_40;
            }
block_38:
            var_r1 += 1;
        } while ((u32) var_r1 < 0xAU);
        var_r1 = 0xA;
block_40:
        s32 h17 = M2C_FIELD(arg0_l, s32 *, 0xC8);
        sub_DllBattle_00046AA4(h17, var_r1, temp_r5_c, temp_r7);
        goto block_30;
    case 2:
        u8 * h16 = arg0_l;
        s32 h15 = sub_DllBattle_00045DC8(M2C_FIELD(h16, s32 *, 0xC8));
        if (h15 == 0) {
            goto block_50;
        }
        temp_r0_5 = M2C_FIELD(M2C_FIELD(h16, u8 **, 0), u8 **, 0x10);
        s32 h12 = 1;
        if (!(M2C_FIELD(temp_r0_5, u8 *, 1) != 0)) {
            arg2_s4 = h16;
            if (M2C_FIELD(temp_r0_5, u8 *, 0x48) == 0) {
                u32 h10 = (M2C_FIELD(h16, u8 *, 0x90) & 1) ^ h12;
                { u8 * rc = M2C_FIELD(arg2_s4, u8 * *, 8) + ((h10) * 0x1C); temp_r0_6 = rc; }
                u8 *temp_r0_6_s4 = temp_r0_6 + 0x4;
                if (!((u32) M2C_FIELD(temp_r0_6_s4, u8 *, 0x18) <= h18)) {
                    temp_r0_7 = M2C_FIELD(temp_r0_6_s4, s32 *, 0x0);
                    if (temp_r0_7 != 0) {
                        return 1;
                    }
                    M2C_FIELD(h16, s16 *, 0x7A) = sub_DllBattle_0007A934(temp_r0_7, 0xD);
                }
                return 1;
            }
        }
        return 1;
        temp_r0_6 = M2C_FIELD(h16, u8 * *, 8) + (((M2C_FIELD(h16, u8 *, 0x90) & 1) ^ 1) * 0x1C);
        u8 *temp_r0_6_s4 = temp_r0_6 + 0x4;
        if (!((u32) M2C_FIELD(temp_r0_6_s4, u8 *, 0x18) <= 0U)) {
            temp_r0_7 = M2C_FIELD(temp_r0_6_s4, s32 *, 0x0);
            if (temp_r0_7 == 0) {
                return 1;
            }
            M2C_FIELD(h16, s16 *, 0x7A) = sub_DllBattle_0007A934(temp_r0_7, 0xD);
        }
        return 1;
    default:
block_50:
        return 0;
    }
}
