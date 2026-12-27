//! DllBattle:0x0001CC04 sub_DllBattle_0001CC04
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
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


extern "C" s32 sub_DllBattle_0006CF04(u8 *, u8 *, s32);
extern "C" s32 sub_DllBattle_00070FD0(u8 *);
extern "C" s32 sub_DllBattle_0007126C(int, s32);
extern "C" s32 sub_DllBattle_000715CC(void);
extern "C" s32 sub_DllBattle_00071668(int);
extern "C" s32 sub_DllBattle_000716F0(u8 *, int);
extern "C" s32 sub_DllBattle_00071748(int, int);
extern "C" s32 sub_DllBattle_0007180C(int, u8);
extern "C" s32 sub_DllBattle_000718D0(void);
extern "C" s32 sub_DllBattle_00071F78(s32, int, s32, int);
extern "C" s32 sub_DllBattle_00072018(u8 *, u8);











extern "C" void sub_DllBattle_0001CC04(u8 *arg0, u8 *arg1, u8 arg2, s32 arg3) {
    u8 * h0;
    s32 var_r3;
    s32 var_sl;
    s16 var_r1;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s16 val_2;
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r2;
    u16 temp_r0_6;
    u16 temp_r0_6_c;
    u16 temp_r1;
    u8 *temp_r0;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *blk = arg0 + 0x4000 + 0x37C;
    temp_r8 = sub_DllBattle_00070FD0(blk);
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(2, M2C_FIELD(arg1, u8 *, 0x19));
    sub_DllBattle_0007180C(0x1E, arg2);
    sub_DllBattle_0007126C(0x33, arg3);
    sub_DllBattle_000716F0(arg0, 0x74);
    temp_r7 = sub_DllBattle_00071668(0x33);
    sub_DllBattle_000715CC();
    if (temp_r7 != 0) {
        sub_DllBattle_000718D0();
        h0 = arg1;
        sub_DllBattle_0007180C(4, M2C_FIELD(h0, u8 *, 0x19));
        sub_DllBattle_00071748(0x53, 1);
        sub_DllBattle_000716F0(arg0, 0x89);
        if (!(sub_DllBattle_00071668(0x53) == 0)) {
            sub_DllBattle_000715CC();
            temp_r0 = arg0 + 0x1000 + 0x20C;
            switch (arg2) {
            case 4:
                goto block_10;
            case 5:
                goto block_8;
            case 9:
                goto block_14;
            case 10:
                break;
            default:
                goto block_17;
            }
            goto block_12;
        }
        sub_DllBattle_000715CC();
        goto block_29;
block_8:
        temp_r0_2 = sub_DllBattle_00072018(temp_r0, M2C_FIELD(arg1, u8 *, 0x19));
        if (temp_r0_2 != 0xA) {
            sub_DllBattle_00071F78(M2C_FIELD(arg0, s32 *, 0xC), 0x57, temp_r0_2, 0x298);
            goto block_17;
block_10:
            s32 h4 = 0x297;
            temp_r0_3 = sub_DllBattle_00072018(temp_r0, M2C_FIELD(arg1, u8 *, 0x19));
            if (temp_r0_3 == 0xA) {
                goto block_17;
            }
            s32 h2 = (u16)temp_r0_3;
            var_r2 = h2;
            var_r3 = h4;
            goto block_16;
block_12:
            var_sl = 0x2AE;
            temp_r0_4 = sub_DllBattle_00072018(temp_r0, M2C_FIELD(arg1, u8 *, 0x19));
            var_r2 = temp_r0_4;
            if (temp_r0_4 == 0xA) {
                goto block_17;
block_14:
                var_sl = 0x2AF;
                temp_r0_5 = sub_DllBattle_00072018(temp_r0, M2C_FIELD(arg1, u8 *, 0x19));
                var_r2 = temp_r0_5;
                if (temp_r0_5 == 0xA) {
                    goto block_17;
                }
            }
            var_r3 = var_sl;
block_16:
            sub_DllBattle_00071F78(M2C_FIELD(arg0, s32 *, 0xC), 0x57, var_r2, (u8)var_r3);
        }
block_17:
        temp_r3 = arg0 + 0x4000;
        temp_r3_2 = temp_r3 + 0x33C;
        u8 *temp_r3_s33C = temp_r3 + 0x33C;
        M2C_FIELD(temp_r3_s33C, s32 *, 0x0) = 0;
        M2C_FIELD(temp_r3_2, s32 *, 4) = 0;
        u16 v_2 = M2C_FIELD(temp_r3_2, u16 *, 2);
        M2C_FIELD(temp_r3_2, s32 *, 8) = 0;
        M2C_FIELD(temp_r3_2, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r3_2, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r3_2, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r3_2, s32 *, 0x18) = 0;
        u8 * h6 = temp_r3_2;
        M2C_FIELD(h6, s32 *, 0x1C) = 0;
        M2C_FIELD(h6, s32 *, 0x20) = 0;
        temp_r0_6 = v_2 & ~0x7F;
        temp_r0_6_c = temp_r0_6;
        M2C_FIELD(h6, u16 *, 2) = temp_r0_6_c;
        if (!(arg2 != 4)) {
            var_r1 = 0x105;
        } else {
            if (!(arg2 != 5)) {
                var_r1 = 0xF3;
                goto block_26;
            }
            if (!(arg2 != 9)) {
                var_r1 = 0x144;
                goto block_26;
            }
            if (!(arg2 != 0xA)) {
                var_r1 = 0x435;
                goto block_26;
            }
            goto block_28;
        }
block_26:
        u8 * temp_r3_s33C_in = temp_r3_s33C;
        M2C_FIELD(temp_r3_s33C_in, s32 *, 0x0) = (u16)var_r1;
        val_2 = (u16) (((s8)temp_r0_6_c & ~0x7F) | 2);
        temp_r1 = val_2 & ~0x3F80;
        M2C_FIELD(h6, u16 *, 2) = temp_r1;
        u8 * h3 = h6;
        {
            u16 temp_r1_in = temp_r1;
            u32 h5 = temp_r1_in << 0x12;
            if (!((u32) ((u32) (h5) >> 0x19) >= 8U)) {
                s32 val = 0x12;
                u8 ahead = M2C_FIELD(arg1, u8 *, 0x1b);
                s32 val_3 = 0x02000000;
                s32 h1 = 0x1FC;
                M2C_FIELD(h3, u16 *, 2) = ROTATE_RIGHT(ROTATE_RIGHT(temp_r1_in, 0xE) + val_3, val);
                u8 v_19 = ahead;
                M2C_FIELD(((h1 & (temp_r1_in >> 5)) + h6), s32 *, 4) = (s32) v_19;
            }
        }
block_28:
        sub_DllBattle_0006CF04(arg0, arg1, temp_r7);
    }
block_29:
    M2C_FIELD(blk, s32 *, 0) = temp_r8;
    return;
}
