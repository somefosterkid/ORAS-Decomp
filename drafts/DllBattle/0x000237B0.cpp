//! DllBattle:0x000237B0 sub_DllBattle_000237B0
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
extern "C" s32 sub_DllBattle_00000478(s32, u8);
extern "C" s32 sub_DllBattle_0006D528(u8 *, u8 *, u8, u8);
extern "C" s32 sub_DllBattle_0006D63C(u8 *);
extern "C" s32 sub_DllBattle_0006D6F0(u8 *);
extern "C" s32 sub_DllBattle_00070FD0(u8 *);
extern "C" s32 sub_DllBattle_000715CC(...);
extern "C" s32 sub_DllBattle_000716F0(u8 *, int);
extern "C" s32 sub_DllBattle_0007180C(int, u8);
extern "C" s32 sub_DllBattle_000718D0(s32);
extern "C" s32 sub_DllBattle_00071934(u8 *, u8 *);
extern "C" s32 sub_DllBattle_00071F78(...);
extern "C" s32 sub_DllBattle_0007262C(s32, u8 *);
extern "C" s32 sub_DllBattle_000763F4(u8 *, u8);
extern "C" s32 sub_DllBattle_00076C38(u8 *, int);
extern "C" s32 sub_DllBattle_0007A234(u8 *, s32, int, int);
extern "C" u32 sub_DllBattle_0007A934(u8 *, int);

















static __forceinline void Piece1(s32 v1_1, u8 v2_1, u8 v3_1) { sub_DllBattle_00071F78( v1_1 , 0x5B, v2_1 , v3_1 ); }
extern "C" s32 sub_DllBattle_000237B0(u8 *arg0, u8 *arg1) {
    u8 *val;
    s32 temp_r0_3;
    s32 temp_r0_3_c;
    s32 temp_r7;
    u16 temp_r0;
    u8 temp_r5;
    u8 temp_r7_3;
    u8 temp_r8;
    u8 temp_sb;
    u8 temp_sl;
    u8 *temp_r0_2;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_3_c;
    temp_r5 = M2C_FIELD(arg1, u8 *, 4);
    temp_r7 = M2C_FIELD(arg0, s32 *, 8);
    if (!((u32) temp_r5 < 0x18U)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    temp_r5_2 = (u8 *) (temp_r7 + (temp_r5 * 4));
    if (!(M2C_FIELD(temp_r5_2, u8 **, 0x84) != 0)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    temp_r5_3 = M2C_FIELD(temp_r5_2, u8 **, 0x84);
    temp_r5_3_c = temp_r5_3;
    if (sub_DllBattle_0007A934(temp_r5_3_c, 0xD) == 0) {
        return 0;
    }
    u32 on = (M2C_FIELD(temp_r5_3_c, u8 *, 0x1B) & 0x20) >> 5;
    if (on != 0) {
        return 0;
    }
    temp_r0 = M2C_FIELD(temp_r5_3_c, u16 *, 0xC);
    if (((temp_r0 - 0x100) - 0x7E) == 0 || ((temp_r0 - 0x100) - 0x7F) == 0) {
        temp_sl = (u8)sub_DllBattle_0007A934(temp_r5_3_c, 0x10);
        sub_DllBattle_0006D6F0(temp_r5_3_c);
        u8 h0 = M2C_FIELD(arg1, u8 *, 5);
        sub_DllBattle_00076C38(temp_r5_3_c, 0);
        s32 temp_r7_2 = M2C_FIELD(temp_r5_3_c, s32 *, 0);
        temp_r8 = h0;
        sub_DllBattle_00000478(temp_r7_2, temp_r8);
        sub_DllBattle_0007A234(temp_r5_3_c, temp_r7_2, 1, 1);
        sub_DllBattle_0006D63C(temp_r5_3_c);
        Piece1(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg1, u8 *, 4), M2C_FIELD(arg1, u8 *, 5));
        sub_DllBattle_00071934(arg0, arg1 + 8);
        temp_sb = (u8)sub_DllBattle_0007A934(temp_r5_3_c, 0x10);
        temp_r7_3 = M2C_FIELD(temp_r5_3_c, u8 *, 0x19);
        {
            s32 *slot = &M2C_FIELD(arg0, s32 *, 0x437C);
            s32 saved = sub_DllBattle_00070FD0((u8 *)slot);
            sub_DllBattle_000718D0(saved);
            sub_DllBattle_0007180C(2, temp_r7_3);
            sub_DllBattle_000715CC(sub_DllBattle_000716F0(arg0, 0x94));
            *slot = saved;
        }
        sub_DllBattle_0006D528(arg0, temp_r5_3_c, temp_sl, temp_sb);
        sub_DllBattle_0007262C(M2C_FIELD(arg0, s32 *, 4), temp_r5_3_c);
        return 0;
    }
    if (!(M2C_FIELD(arg1, u8 *, 5) == M2C_FIELD(temp_r5_3_c, u8 *, 0x153))) {
        if (!(!(M2C_FIELD(arg1, s32 *, 0) & 0x800000))) {
            s32 arg2_0 = M2C_FIELD(arg0, s32 *, 0xC);
            sub_DllBattle_00071F78(arg2_0, 0x66, M2C_FIELD(temp_r5_3_c, u8 *, 0x19));
        }
        sub_DllBattle_000763F4(temp_r5_3_c, M2C_FIELD(arg1, u8 *, 5));
        {
            s32 ld0 = M2C_FIELD(arg0, s32 *, 0xC);
            u8 ld1 = M2C_FIELD(arg1, u8 *, 4);
            u8 ld2 = M2C_FIELD(arg1, u8 *, 5);
            sub_DllBattle_00071F78(ld0, 0x5B, ld1, ld2);
        }
        sub_DllBattle_00071934(arg0, arg1 + 8);
        if (!(M2C_FIELD(arg1, s32 *, 0) & 0x800000)) {
            return 1;
        }
        u8 * arg0_in = arg0;
        sub_DllBattle_00071F78(M2C_FIELD(arg0_in, s32 *, 0xC), 0x67, M2C_FIELD(temp_r5_3_c, u8 *, 0x19));
    }
    return 1;
}
