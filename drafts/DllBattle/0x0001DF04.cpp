//@flags: fpreg
//! DllBattle:0x0001DF04 sub_DllBattle_0001DF04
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000004A8(u8, int);
extern "C" s32 sub_DllBattle_00069DB4(u8 *, u8);
extern "C" s32 sub_DllBattle_00069E1C(u8 *, u8 *, u8, int);
extern "C" s32 sub_DllBattle_0006E3E0(u8 *, u8 *, s32, s32);
extern "C" s32 sub_DllBattle_0006F7CC(...);
extern "C" s32 sub_DllBattle_0006F9A0(u8 *, u8, u8 *, s32);
extern "C" s32 sub_DllBattle_0006FB18(...);
extern "C" s32 sub_DllBattle_00070FD0(u8 *);
extern "C" s32 sub_DllBattle_000715CC(...);
extern "C" s32 sub_DllBattle_000716F0(u8 *, int);
extern "C" s32 sub_DllBattle_0007180C(int, u8);
extern "C" s32 sub_DllBattle_000718D0(s32);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);














extern "C" void sub_DllBattle_0001DF04(u8 *arg0, u8 *arg1, u8 arg2) {
    u8 arg2_c = arg2;
    s32 temp_r0_3;
    s32 temp_r6;
    u8 temp_r5;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    temp_r0 = M2C_FIELD(arg0, u8 **, 0xDBC);
    if (M2C_FIELD(temp_r0, u8 *, 0) != 0) {
        temp_r5 = M2C_FIELD(temp_r0, u8 *, 1);
        temp_r6 = M2C_FIELD(arg0, s32 *, 8);
        if ((u32) temp_r5 >= 0x18U) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        temp_r5_2 = (u8 *) (temp_r6 + (temp_r5 * 4));
        if (M2C_FIELD(temp_r5_2, u8 **, 0x84) == 0) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        temp_r0_2 = arg0 + 0x4000;
        temp_r5_3 = M2C_FIELD(temp_r5_2, u8 **, 0x84);
        
        u8 * val = temp_r0_2 + 0x37C;
    u8 *val_s = val;
        temp_r0_3 = sub_DllBattle_00070FD0(val);
        sub_DllBattle_000718D0(temp_r0_3);
        sub_DllBattle_0007180C(2, M2C_FIELD(temp_r5_3, u8 *, 0x19));
        sub_DllBattle_0007180C(3, M2C_FIELD(arg1, u8 *, 0x19));
        sub_DllBattle_0007180C(0x12, arg2_c);
        sub_DllBattle_000715CC(sub_DllBattle_000716F0(arg0, 8));
        M2C_FIELD(val_s, s32 *, 0x0) = temp_r0_3;
        sub_DllBattle_0006F9A0(arg0, arg2_c, temp_r5_3, M2C_FIELD(arg0, s32 *, 0x40FC));
        sub_DllBattle_0006F7CC(arg0 + 0x4000 + 0x328, arg0, temp_r5_3, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xDBC), u8 *, 0xB), M2C_FIELD(arg0, s32 *, 0x40FC), M2C_FIELD(arg0, s32 *, 0x1264));
        if ((M2C_FIELD(temp_r5_3, s32 *, 0x58) & 7) && (sub_DllBattle_000004A8(arg2_c, 0xC) != 0)) {
            sub_DllBattle_00069E1C(arg0, temp_r5_3, arg2_c, 0xD);
            return;
        }
        sub_DllBattle_0006FB18(temp_r5_3, arg2_c, sub_DllBattle_0007A934(temp_r5_3, 0xC));
        sub_DllBattle_0006E3E0(arg0, temp_r5_3, M2C_FIELD(arg0, s32 *, 0x40FC), M2C_FIELD(arg0, s32 *, 0x1264));
        sub_DllBattle_00069DB4(temp_r5_3, arg2_c);
    }
}
