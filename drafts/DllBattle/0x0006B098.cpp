//! DllBattle:0x0006B098 sub_DllBattle_0006B098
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


extern "C" s32 sub_DllBattle_0006A408(s32, u8 *, int, int);
extern "C" s32 sub_DllBattle_0006B990(s32);
extern "C" s32 sub_DllBattle_0006C034(s32);
extern "C" s32 sub_DllBattle_00070FD0(u8 *);
extern "C" s32 sub_DllBattle_000715CC(...);
extern "C" s32 sub_DllBattle_000716F0(s32, s32);
extern "C" s32 sub_DllBattle_0007180C(int, int);
extern "C" s32 sub_DllBattle_000718D0(s32);








extern "C" s32 sub_DllBattle_0006B098(s32 arg2, u8 * arg1, s32 arg0) {
    u8 *temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_5;
    u8 temp_r0_4;
    u8 temp_sb;
    u8 *temp_r0;
    u8 *var_r4;
    {
        u8 * h0 = arg1;
        u8 * arg1_in = h0;
        M2C_FIELD(arg1_in, u8 *, 0x70) = 0U;
    }
    temp_r0 = (u8 *) (arg0 + 0x4000);
    temp_r0_2 = temp_r0 + 0x37C;
    {
        s32 rc = sub_DllBattle_00070FD0(temp_r0_2);
        temp_r0_3 = rc;
    }
    sub_DllBattle_000718D0((u16)temp_r0_3);
    {
        bool arg3_1 = 0x1FU;
        sub_DllBattle_0007180C(2, arg3_1);
    }
    sub_DllBattle_000715CC(sub_DllBattle_000716F0(arg0, arg2));
    {
        s32 *at_1 = &M2C_FIELD(temp_r0, s32 *, 0x37C);
        *at_1 = temp_r0_3;
    }
    if (sub_DllBattle_0006B990(arg0) == 0) {
        u8 temp_r0_6;
        u8 lim_a = M2C_FIELD(arg1, u8 *, 0x6E);
        temp_r0_4 = M2C_FIELD(arg1, u8 *, 0x70);
        if ((u32) temp_r0_4 >= (u32) lim_a) {
            goto block_6;
        }
        u8 *e_p1 = arg1 + (temp_r0_4 * 4);
        M2C_FIELD(arg1, u8 *, 0x70) = (u8) (temp_r0_4 + 1);
        {
            u8 * rc = M2C_FIELD(e_p1, u8 **, 0);
            var_r4 = rc;
        }
        if (var_r4 == 0) {
            goto block_6;
        }
loop_3:
        {
            temp_r0_5 = sub_DllBattle_00070FD0(temp_r0_2);
        }
        temp_sb = M2C_FIELD(var_r4, u8 *, 0x19);
        sub_DllBattle_000718D0(temp_r0_5);
        sub_DllBattle_0007180C(2, temp_sb);
        sub_DllBattle_000715CC(sub_DllBattle_000716F0(arg0, arg0));
        {
            s32 *at_3 = (s32 *) temp_r0_2;
            *at_3 = temp_r0_5;
        }
        sub_DllBattle_0006A408(arg0, var_r4, 0, 0);
        if (!(sub_DllBattle_0006B990(arg0) != 0)) {
            u8 lim_b = M2C_FIELD(arg1, u8 *, 0x6E);
            {
                u8 rc = M2C_FIELD(arg1, u8 *, 0x70);
                temp_r0_6 = rc;
            }
            if ((u32) temp_r0_6 >= (u32) lim_b) {
                goto block_6;
            }
            M2C_FIELD(arg1, u8 *, 0x70) = (u8) (temp_r0_6 + 1);
            u8 *e_p2 = arg1 + (temp_r0_6 * 4);
            u8 * h1 = e_p2;
            {
                var_r4 = M2C_FIELD(h1, u8 **, 0);
            }
            if (var_r4 != 0) {
                goto loop_3;
            }
        }
    }
block_6:
    return sub_DllBattle_0006C034(arg0);
}
