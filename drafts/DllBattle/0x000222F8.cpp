//@flags: fpreg
//! DllBattle:0x000222F8 sub_DllBattle_000222F8
#include "types.h"
#include "nw_ut_Flag_g6t897.h"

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


extern "C" s32 sub_DllBattle_00021EDC(u8 *, u8 *);
extern "C" s32 sub_DllBattle_00027520(u8 *, u8 *, u8 *);
extern "C" s32 sub_DllBattle_000697D0(u8 *, u8 *, u16 *);
extern "C" s32 sub_DllBattle_00070FD0(void);
extern "C" s32 sub_DllBattle_0007132C(s32, int, int, int);
extern "C" s32 sub_DllBattle_000715CC(void);
extern "C" u8 sub_DllBattle_00071668(int);
extern "C" s32 sub_DllBattle_000716F0(u8 *, int);
extern "C" s32 sub_DllBattle_00071748(int, int);
extern "C" s32 sub_DllBattle_0007180C(int, int);
extern "C" s32 sub_DllBattle_000718D0(u32);











extern "C" void sub_DllBattle_000222F8(u8 *arg0, u16 *arg1, u8 *arg2, u8 *arg3) {
    s32 h3 = 0x1D;
    u16 *arg1_c = arg1;
    u8 *arg2_c = arg2;
    u16 sp0;
    s32 *sp4;
    u8 sp8;
    u8 *spC;
    s32 var_r8;
    u16 temp_r0;
    u32 var_r0;
    u32 var_r4;
    u8 temp_fp;
    s32 temp_r1;
    u8 *temp_r0_4;
    u8 temp_r6;
    u8 var_r0_3;
    u8 *temp_r0_2;
    u8 *var_r0_2;
    if (sub_DllBattle_000697D0(arg0, arg2_c, arg1_c) != 0) {
        goto block_19;
    }
    temp_r0 = *arg1_c;
    if (temp_r0 == 0xA4) {
        goto block_16;
    }
    u16 h6 = temp_r0;
    u32 h1 = (h6 - 0x100) - h3;
    if ((h1) == 0) {
        goto block_15;
    }
    sp4 = (s32 *)(arg0 + 0x4000 + 0x37C);
    sp0 = sub_DllBattle_00070FD0();
    spC = arg0 + 0x4000;
    var_r0 = M2C_FIELD(spC, u32 *, 0x37C);
    if (!(var_r0 & 0x40000000)) {
        var_r8 = 0;
        goto block_8;
    }
    var_r0 = (u32) (var_r0 & 0x20000000) >> 0x1D;
    if (!(var_r0 == 0)) {
        var_r8 = 2;
        goto block_8;
    }
    var_r8 = 1;
block_8:
    sub_DllBattle_000718D0(var_r0);
    sub_DllBattle_0007180C(3U, M2C_FIELD(arg2_c, u8 *, 0x19));
    temp_r6 = M2C_FIELD(arg3, u8 *, 0x6E);
    temp_fp = M2C_FIELD(arg3, u8 *, 0x6F);
    sub_DllBattle_0007180C(5U, temp_r6);
    u32 h2 = (u32) temp_r6;
    sub_DllBattle_00071748(0x53, 1);
    sub_DllBattle_00071748(0x41, 1);
    var_r4 = 0;
    if (!(!IsIndexValid(0, h2))) {
        do {
            u32 h0 = var_r4;
            if (!((u32) M2C_FIELD(arg3, u8 *, 0x6E) <= var_r4)) {
                var_r0_2 = *(u8 **) (arg3 + (h0 * 4));
                goto block_12;
            }
            var_r0_2 = 0;
block_12:
            {
                u8 ld0 = M2C_FIELD(var_r0_2, u8 *, 0x19);
                sub_DllBattle_0007180C((u8) (var_r4 + 6), ld0);
            }
            var_r4 = (u32) (u8) (var_r4 + 1);
        } while (var_r4 < h2);
    }
    sub_DllBattle_0007180C(0x12U, *arg1_c);
    if (temp_fp == 0) {
        goto block_20;
    }
    sub_DllBattle_000716F0(arg0, 0xAC);
    goto block_21;
block_15:
    u8 * arg4_0 = arg0;
    u8 * h4 = arg4_0;
    sub_DllBattle_00027520(h4, arg2_c, arg3);
    return;
block_16:
    if (!(sub_DllBattle_00021EDC(arg0, arg2_c) == 0)) {
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 0xDB4);
        temp_r1 = M2C_FIELD(temp_r0_2, s8 *, 5);
        temp_r6 = (u8) (temp_r1 | 3);
        if (temp_r1 & 1) {
            goto block_19;
        }
        u8 * h7 = temp_r0_2;
        M2C_FIELD(h7, u8 *, 5) = temp_r6;
    }
block_19:
    return;
block_20:
    sub_DllBattle_000716F0(arg0, 0xAD);
block_21:
    u8 h9 = sub_DllBattle_00071668(0x53);
    var_r0_3 = h9;
    if (!(var_r0_3 == 0)) {
        var_r0_3 = 1;
    }
    u8 h8 = var_r0_3;
    sp8 = h8;
    sub_DllBattle_000715CC();
    if (!(!(M2C_FIELD(arg0, u32 *, 0x437C) & 0x40000000))) {
        s32 temp_r0_3;
        temp_r0_3 = M2C_FIELD(spC, s32 *, 0x37C);
        if (!(temp_r0_3 & 0x40000000)) {
            goto block_29;
        }
        if (!nw::ut::IsFlagBitOn<u32>(temp_r0_3, 0x20000000, 0x1D)) {
            goto block_29;
        }
        temp_r0_4 = M2C_FIELD(arg0, u8 **, 0xDB4);
        u8 *count = &M2C_FIELD(temp_r0_4, u8 *, 5);
        (*count) = (u8) ((*count) | 1);
        goto block_32;
    }
    if (!(var_r8 == 0)) {
        if (var_r8 != 1) {
            goto block_32;
        }
    }
block_29:
    if (!(sp8 == 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x1093) & 0x10) {
            goto block_32;
        }
        sub_DllBattle_0007132C(M2C_FIELD(arg0, s32 *, 0xC), 0x69, 0x4A, 0xFFFF0000);
    }
block_32:
    *sp4 = sp0;
    return;
}
