//! DllBattle:0x0006F604 sub_DllBattle_0006F604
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


extern "C" s32 sub_DllBattle_0001F23C(u8 *, u8 *);
extern "C" s32 sub_DllBattle_000657BC(int);
extern "C" s32 sub_DllBattle_00069E1C(void);
extern "C" s32 sub_DllBattle_0006A408(u8 *, u8 *, int, int);
extern "C" s32 sub_DllBattle_0006AE5C(u8 *, u8 *, int, s32);
extern "C" s32 sub_DllBattle_0006B990(u8 *);
extern "C" s32 sub_DllBattle_00070FD0(u8 *);
extern "C" s32 sub_DllBattle_000715CC(...);
extern "C" s32 sub_DllBattle_000716F0(u8 *, int);
extern "C" s32 sub_DllBattle_0007180C(int, u8);
extern "C" s32 sub_DllBattle_000718D0(s32);
extern "C" s32 sub_DllBattle_00071F78(s32, int, u8, int);
extern "C" u8 sub_DllBattle_00072018(u8 *, u8);
extern "C" void sub_DllBattle_0006F604(u8 *arg0, u8 *arg1, u8 arg2, u8 arg3) {
    u8 * h4 = arg1;
    u8 * h1 = arg1;
    u8 arg3_c = arg3;
    s32 var_sb;
    s32 temp_r0_6;
    s32 temp_r8;
    u8 *temp_r8_p;
    s32 temp_sb;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_4;
    u8 var_r2;
    u8 var_r2_2;
    u8 *temp_r0_5;
    if (arg3_c == 5) {
        goto block_6;
    }
    sub_DllBattle_00069E1C();
    temp_r8_p = arg0 + 0x1000 + 0x20C;
    switch (arg3_c) {
    case 2:
        {
            goto block_9;
        }
        break;
    case 3:
        {
            goto block_11;
        }
        break;
    case 4:
        {
            goto block_13;
        }
        break;
    case 0x17:
        {
            goto block_15;
        }
        break;
    }
    goto block_17;
block_6:
    sub_DllBattle_0001F23C(arg0, arg1);
    u8 * h0 = arg0;
    if (sub_DllBattle_0006A408(h0, h0, 0, 0) == 0) {
        goto block_17;
    }
    if (sub_DllBattle_0006B990(arg0) == 0) {
        goto block_17;
    }
    return;
block_9:
    temp_r0 = sub_DllBattle_00072018(temp_r8_p, M2C_FIELD(arg1, u8 *, 0x19));
    var_r2 = temp_r0;
    if (temp_r0 == 0xA) {
        goto block_17;
    }
    goto block_16;
block_11:
    var_sb = 0x299;
    temp_r0_2 = sub_DllBattle_00072018(temp_r8_p, M2C_FIELD(arg1, u8 *, 0x19));
    var_r2_2 = temp_r0_2;
    if (temp_r0_2 == 0xA) {
        goto block_17;
    }
    goto block_14;
block_13:
    var_sb = 0x298;
    temp_r0_3 = sub_DllBattle_00072018(temp_r8_p, M2C_FIELD(arg1, u8 *, 0x19));
    var_r2_2 = temp_r0_3;
    if (temp_r0_3 == 0xA) {
        goto block_17;
    }
block_14:
    sub_DllBattle_00071F78(M2C_FIELD(arg0, s32 *, 0xC), 0x57, var_r2_2, var_sb);
    goto block_17;
block_15:
    temp_sb = sub_DllBattle_000657BC(2);
    s32 arg0_168 = M2C_FIELD(arg0, s32 *, 0xC);
    sub_DllBattle_00071F78(arg0_168, 0x38, M2C_FIELD(arg1, u8 *, 0x19), 0);
    sub_DllBattle_0006AE5C(arg0, h1, 2, temp_sb);
    temp_r0_4 = sub_DllBattle_00072018(temp_r8_p, M2C_FIELD(arg1, u8 *, 0x19));
    u8 h3 = temp_r0_4;
    var_r2 = h3;
    if (h3 == 0xA) {
        goto block_17;
    }
block_16:
    sub_DllBattle_00071F78(M2C_FIELD(arg0, s32 *, 0xC), 0x57, var_r2, 0x295);
block_17:
    temp_r0_5 = arg0 + 0x4000 + 0x37C;
    s32 h2 = sub_DllBattle_00070FD0(temp_r0_5);
    temp_r0_6 = h2;
    sub_DllBattle_000718D0(temp_r0_6);
    sub_DllBattle_0007180C(2, M2C_FIELD(h4, u8 *, 0x19));
    sub_DllBattle_0007180C(0x12, arg2);
    sub_DllBattle_0007180C(0x23, arg3_c);
    sub_DllBattle_000715CC(sub_DllBattle_000716F0(arg0, 0x21));
    M2C_FIELD(temp_r0_5, s32 *, 0) = temp_r0_6;
    return;
}
