//@flags: fpreg
//! DllBattle:0x0001E904 sub_DllBattle_0001E904
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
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
extern "C" s32 sub_DllBattle_00000810(u16);
extern "C" s32 sub_DllBattle_00069B24(s32, int, int, int);
extern "C" s32 sub_DllBattle_0006ABDC(u8 *, int, int, int);
extern "C" s32 sub_DllBattle_0006B6FC(s32, u8, s32, u8, s32);
extern "C" s32 sub_DllBattle_00070DE4(u8 *, u8 *, u16, int);
extern "C" s32 sub_DllBattle_00070FD0(u8 *);
extern "C" s32 sub_DllBattle_0007126C(int, int);
extern "C" s32 sub_DllBattle_000715CC(u8 *);
extern "C" s32 sub_DllBattle_000718D0(u32);
extern "C" s32 sub_DllBattle_00071F78(s32, int, u8, int);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);
extern "C" s32 sub_DllBattle_000AED50(s32);
extern "C" s32 sub_DllBattle_000B521C(u8 *, u16);














extern s32 data_DllBattle_001092B0;

static inline bool Part_sub_DllBattle_0001E904(s32 temp_r0_4) {
    if (!(temp_r0_4 & 0x40000000)) return false;
    if (!(nw::ut::IsFlagBitOn<u32>(temp_r0_4, 0x20000000, 0x1D))) return false;
    return true;
}
extern "C" s32 sub_DllBattle_0001E904(u8 *arg0, u8 *arg1) {
    s32 h0;
    u8 *slot_s;
    s32 sp4;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r0_4;
    s32 temp_r7;
    s32 temp_sb;
    s32 temp_sb_c;
    s32 var_r7;
    u32 temp_r0_3;
    u8 temp_r6;
    u8 *temp_r0_2;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *var_r0;
    temp_r6 = M2C_FIELD(arg1, u8 *, 4);
    temp_r7 = M2C_FIELD(arg0, s32 *, 8);
    if ((u32) temp_r6 >= 0x18U) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    temp_r6_2 = (u8 *) (temp_r7 + (temp_r6 * 4));
    if (M2C_FIELD(temp_r6_2, u8 **, 0x84) == 0) {
        h0 = 0;
        s32 h4 = 0;
        sub_DllBattle_000003A8(h0, h4, 0);
    }
    temp_r6_3 = M2C_FIELD(temp_r6_2, u8 **, 0x84);
    if (sub_DllBattle_0007A934(temp_r6_3, 0xD) != 0) {
        temp_r0 = sub_DllBattle_000B521C(temp_r6_3, M2C_FIELD(arg1, u16 *, 6));
        sp4 = temp_r0;
        if (temp_r0 != 0) {
            s32 sp8_in;
            var_r7 = 0;
            {
                int k0 = 0x49;
                sp8 = (u8)sub_DllBattle_00069B24(M2C_FIELD(arg0, s32 *, 0xC), k0, 0x6E, 0);
            }
            temp_r0_2 = arg0 + 0x4000;
            temp_r6_2 = temp_r0_2 + 0x37C;
            slot_s = temp_r6_2;
            temp_sb = sub_DllBattle_00070FD0(temp_r6_2);
            temp_sb_c = temp_sb;
            temp_r0_3 = M2C_FIELD(arg1, s32 *, 0) << 0x13;
            u32 h2 = temp_r0_3 >> 0x1B;
            u32 sl = temp_r0_3 >> 0x1B;
            sub_DllBattle_000718D0(temp_r0_3);
            sub_DllBattle_0007126C(2, M2C_FIELD(temp_r6_3, u8 *, 0x19));
            sp8_in = sp8;
            sub_DllBattle_0007126C(3, (u8) (h2));
            M2C_FIELD(&data_DllBattle_001092B0, u8 **, 0x68) = (u8 *) (M2C_FIELD(&data_DllBattle_001092B0, u8 **, 0x68) + 1);
            arg0 = arg0;
            {
                int k1 = 0x7C;
                sub_DllBattle_0006ABDC(arg0, k1, 7, 0);
            }
            var_r0 = M2C_FIELD(&data_DllBattle_001092B0, u8 **, 0x68) - 1;
            M2C_FIELD(&data_DllBattle_001092B0, u8 **, 0x68) = var_r0;
            if (var_r0 == 0) {
                var_r0 = M2C_FIELD(&data_DllBattle_001092B0, u8 **, 0x60);
                if (var_r0 != 0) {
                    do {
                        M2C_FIELD(var_r0, s16 *, 0x18) = 0;
                        var_r0 = M2C_FIELD(var_r0, u8 **, 4);
                    } while (var_r0 != 0);
                }
            }
            sub_DllBattle_000715CC(var_r0);
            temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x437C);
            if (Part_sub_DllBattle_0001E904(temp_r0_4)) {
                var_r7 = 1;
                sub_DllBattle_0006B6FC(M2C_FIELD(arg0, s32 *, 0xC), sp8_in, 0x49, M2C_FIELD(arg1, u8 *, 4), sub_DllBattle_00000810(M2C_FIELD(arg1, u16 *, 6)));
            }
            {
                s32 *at_3 = &M2C_FIELD(slot_s, s32 *, 0);
                *at_3 = temp_sb_c;
            }
            sub_DllBattle_000AED50(sp4);
            if ((M2C_FIELD(arg1, u8 *, 5) != 0) && (sub_DllBattle_00000810(M2C_FIELD(arg1, u16 *, 6)) != 0)) {
                s32 h3 = 0;
                {
                    u8 *at_4 = &M2C_FIELD(temp_r6_3, u8 *, 0x16C);
                    *at_4 = (u8) (M2C_FIELD(temp_r6_3, u8 *, 0x16C) | 1);
                }
                s32 arg0_177 = M2C_FIELD(arg0, s32 *, 0xC);
                sub_DllBattle_00071F78(arg0_177, 0x1F, M2C_FIELD(temp_r6_3, u8 *, 0x19), h3);
            }
            if (var_r7 != 0) {
                sub_DllBattle_00070DE4(arg0, temp_r6_3, M2C_FIELD(arg1, u16 *, 6), 1);
            }
            return 1;
        }
    }
    return 0;
}
