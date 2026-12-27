//@flags: fpreg
//! DllBattle:0x0000A984 sub_DllBattle_0000A984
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u8 sub_DllBattle_00000448(...);
extern "C" s32 sub_DllBattle_00000450(s32);
extern "C" s32 sub_DllBattle_00000458(...);
extern "C" s32 sub_DllBattle_0003B458(s32, s32);
extern "C" s32 sub_DllBattle_0003BF18(s32, s32, s32);
extern "C" s32 sub_DllBattle_00076C38(u8 *, int);
extern "C" s32 sub_DllBattle_00078E88(u8 *, s32);
extern "C" s32 sub_DllBattle_0007969C(u8 *, s32, int);
extern "C" s32 sub_DllBattle_0007A234(u8 *, s32, int, s32);
extern "C" s32 sub_DllBattle_0007A4E8(...);
extern "C" s32 sub_DllBattle_0007A520(u8 *, int, int);
extern "C" s32 sub_DllBattle_0007A56C(s32, u8 *);
extern "C" u32 sub_DllBattle_0007A770(int);
extern "C" s32 sub_DllBattle_0007B274(s32);
extern "C" s32 sub_DllBattle_000D1E9C(u8 *, u8 *);
















extern s32 data_DllBattle_00109300;

extern "C" s32 sub_DllBattle_0000A984(u8 *arg0, s32 *arg1, s32 *arg2) {
    s32 var_r8;
    s32 temp_fp;
    u8 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r7;
    s32 temp_r7_4;
    s32 temp_r7_7;
    s32 temp_sb;
    u32 temp_r0_5;
    u32 temp_r0_6;
    u8 *temp_r0_4;
    u8 *temp_r6;
    u8 *temp_r7_2;
    u8 *temp_r7_3;
    u8 *temp_r7_3_c;
    u8 *temp_r7_5;
    u8 *temp_r7_6;
    u8 *temp_r7_8;
    u8 *temp_sb_2;
    s32 kept;
    temp_r0 = *arg2;
    u8 temp_r0_s = temp_r0;
    s32 h7 = sub_DllBattle_0007969C(M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, s32 *, 8), (u8) temp_r0);
    temp_r0_2 = h7;
    temp_fp = sub_DllBattle_00078E88(M2C_FIELD(arg0, u8 **, 0), temp_r0_2);
    temp_r0_3 = *arg1;
    switch (temp_r0_3) {
    case 0:
        temp_r7 = M2C_FIELD(arg0, s32 *, 8);
        if (!((u32) (u8) temp_r0 < 0x18U)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        temp_r7_2 = (u8 *) (temp_r7 + ((u8) temp_r0 * 4));
        if (!(M2C_FIELD(temp_r7_2, u8 **, 0x84) != 0)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        temp_r0_4 = M2C_FIELD(arg0, u8 **, 0);
        s32 h0 = M2C_FIELD(temp_r0_4, u8 *, 0x815) & 1;
        temp_r7_3 = M2C_FIELD(temp_r7_2, u8 **, 0x84);
        temp_r7_3_c = temp_r7_3;
        u32 h6 = temp_r0_2 & 1;
        if (!((h0) != (h6))) {
            {
                s16 h1 = M2C_FIELD(temp_r7_3_c, u16 *, 0xC);
                u8 * c42_0 = M2C_FIELD(temp_r0_4, u8 **, 0x10);
                M2C_FIELD(c42_0, u16 *, 0x20A) = (u16) h1;
            }
        }
        sub_DllBattle_000D1E9C(M2C_FIELD(arg0, u8 **, 0), temp_r7_3_c);
        temp_r0_5 = sub_DllBattle_0007A770((u8) temp_r0);
        u32 temp_r0_5_in = temp_r0_5;
        u32 h5 = temp_r0_5_in;
        if (!(temp_r0_5_in >= 4U)) {
            *((u8 *)&data_DllBattle_00109300 + h5) = 1;
        } else {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        if (M2C_FIELD(temp_r7_3_c, u16 *, 0xC) == 0x180) {
            sub_DllBattle_0007A520(arg0 + 0x1F8, 2, 0x4DF);
            sub_DllBattle_0007A4E8(arg0 + 0x1F8, (u8) temp_r0_s);
            sub_DllBattle_0007A4E8(arg0 + 0x1F8, temp_r0_5);
        } else {
            sub_DllBattle_0007A520(arg0 + 0x1F8, 2, 0x48D);
            sub_DllBattle_0007A4E8(arg0 + 0x1F8, (u8) temp_r0_s);
            sub_DllBattle_0007A4E8(arg0 + 0x1F8, temp_r0_5);
            sub_DllBattle_0007A4E8(arg0 + 0x1F8, M2C_FIELD(temp_r7_3_c, u16 *, 0x12));
        }
        u8 * h2 = M2C_FIELD(arg0, u8 **, 0) + (temp_r0_5 * 0x38);
        sub_DllBattle_0007A4E8(arg0 + 0x1F8, sub_DllBattle_00000448((s16)M2C_FIELD((h2 + 0x800 + 0x38), u16 *, 0x16), (s16)temp_r0_5));
        goto block_35;
    case 1:
        if (sub_DllBattle_0007B274(M2C_FIELD(arg0, s32 *, 0xC8)) == 0) {
            goto block_39;
        }
        temp_r7_4 = M2C_FIELD(arg0, s32 *, 8);
        if (!((u32) (u8) temp_r0_s < 0x18U)) {
            kept = 0;
            sub_DllBattle_000003A8(kept, kept, kept);
        }
        temp_r7_5 = (u8 *) (temp_r7_4 + ((u8) temp_r0_s * 4));
        if (!(M2C_FIELD(temp_r7_5, u8 **, 0x84) != 0)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        temp_r7_6 = M2C_FIELD(temp_r7_5, u8 **, 0x84);
        var_r8 = 0;
        sub_DllBattle_00076C38(temp_r7_6, 0);
        temp_sb = M2C_FIELD(temp_r7_6, s32 *, 0);
        sub_DllBattle_00000450(temp_sb);
        sub_DllBattle_0007A234(temp_r7_6, temp_sb, 1, 1);
        u8 * h3 = M2C_FIELD(arg0, u8 **, 0);
        temp_sb_2 = h3;
        temp_r0_6 = sub_DllBattle_0007A770((u8) temp_r0_s);
        if (!(temp_r0_6 >= 4U)) {
            M2C_FIELD((temp_r0_6 + temp_sb_2), s8 *, 0x84) = 1;
        }
        if (!(sub_DllBattle_000D1E9C(M2C_FIELD(arg0, u8 **, 0), temp_r7_6) == 0)) {
            temp_r6 = M2C_FIELD(arg0, u8 **, 0);
            sub_DllBattle_00000458(M2C_FIELD(temp_r6, u8 **, 0x10) + 0x8E, M2C_FIELD(temp_r7_6, u16 *, 0xC), M2C_FIELD(temp_r7_6, u16 *, 0x12));
            var_r8 = 1;
            M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x10), s8 *, 0x8D) = 1;
        }
        s32 h8 = var_r8;
        sub_DllBattle_0003BF18(M2C_FIELD(arg0, s32 *, 0xC8), temp_fp, h8);
        *arg1 += 1;
        goto block_39;
    case 2:
        if (sub_DllBattle_0003B458(M2C_FIELD(arg0, s32 *, 0xC8), temp_fp) == 0) {
            goto block_39;
        }
        temp_r7_7 = M2C_FIELD(arg0, s32 *, 8);
        if (!((u32) (u8) temp_r0_s < 0x18U)) {
            temp_r7_4 = 0;
            sub_DllBattle_000003A8(temp_r7_4, temp_r7_4, (u8)temp_r7_4);
        }
        temp_r7_8 = (u8 *) (temp_r7_7 + ((u8) temp_r0_s * 4));
        if (!(M2C_FIELD(temp_r7_8, u8 **, 0x84) != 0)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        if (M2C_FIELD(M2C_FIELD(temp_r7_8, u8 **, 0x84), u16 *, 0xC) == 0x180) {
            s32 h4 = 0x4E2;
            sub_DllBattle_0007A520(arg0 + 0x1F8, 2, h4);
            sub_DllBattle_0007A4E8(arg0 + 0x1F8, (u8) temp_r0_s);
            sub_DllBattle_0007A4E8(arg0 + 0x1F8, (u8) temp_r0_s);
        } else {
            sub_DllBattle_0007A520(arg0 + 0x1F8, 2, 0x490);
            sub_DllBattle_0007A4E8(arg0 + 0x1F8, (u8) temp_r0_s);
            sub_DllBattle_0007A4E8(arg0 + 0x1F8, (u8) temp_r0_s);
        }
block_35:
        sub_DllBattle_0007A56C(M2C_FIELD(arg0, s32 *, 0xC8), arg0 + 0x1F8);
        *arg1 += 1;
        goto block_39;
    case 3:
        if (!(sub_DllBattle_0007B274(M2C_FIELD(arg0, s32 *, 0xC8)) == 0)) {
            return 1;
        }
    default:
block_39:
        return 0;
    }
}
