//! DllUSSecretBase:0x0000CEF8 sub_DllUSSecretBase_0000CEF8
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


#include "MathTypes.h"
#include "Vec3.h"

// whether entry i of n exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

extern "C" s32 sub_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllUSSecretBase_000002C0(u8 *);
extern "C" s32 sub_DllUSSecretBase_000002E8(s32 *, s32, u8 *, s16 *);
extern "C" s32 sub_DllUSSecretBase_000002F0(s32, s32 *);
extern "C" s32 sub_DllUSSecretBase_000002F8(s32);
extern "C" s32 sub_DllUSSecretBase_000006C0(s32);
extern "C" s32 sub_DllUSSecretBase_00000700(s32, u8);
extern "C" s32 sub_DllUSSecretBase_00000758(s32);
extern "C" s32 sub_DllUSSecretBase_00000780(...);
extern "C" s32 sub_DllUSSecretBase_00000790(u8);
extern "C" s32 sub_DllUSSecretBase_00000798(u8);
extern "C" s32 sub_DllUSSecretBase_000007A0(Vec4 *);
extern "C" s32 sub_DllUSSecretBase_000007F8(s32, u8, Vec4 *);
extern "C" s32 sub_DllUSSecretBase_00000800(Vec4 *, Vec4 *);
extern "C" s32 sub_DllUSSecretBase_00000808(Vec4 *);
extern "C" u8 *sub_DllUSSecretBase_00008FEC(u8 *, Vec3 *);
















extern "C" void sub_DllUSSecretBase_0000CEF8(u8 *arg0) {
    s32 temp_r2;
    u8 *temp_r8;
    u8 *temp_r6_3;
    u8 *temp_r6_2;
    u8 *temp_r6;
    u8 *temp_r3;
    u8 *temp_r0_3;
    u8 var_r4;
    u32 var_r1;
    u32 temp_ip;
    s32 temp_sb;
    u8 *var_r0;
    s32 temp_r0_2;
    s32 twinVec[2];
    s32 temp_fp;
    Vec4 spA8;
    Vec3 sp98;
    Vec4 sp50;
    s16 sp14[22];
    s32 temp_r0;
    temp_r8 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C4), u8 **, 0x10C);
    temp_fp = *M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C0), s32 **, 0x1C) + 0x20400;
    { s32 rc = M2C_FIELD(temp_r8, s32 *, 0x7C); temp_sb = rc; }
    sub_DllUSSecretBase_000006C0(temp_fp);
    if (!(sub_DllUSSecretBase_00000758(temp_fp) == 0)) {
        var_r4 = 0;
        do {
            if (sub_DllUSSecretBase_000007F8(temp_fp, var_r4, &spA8) != 0) {
                sub_DllUSSecretBase_00000800(&sp50, &spA8);
                if (sub_DllUSSecretBase_00000808(&sp50) != 0) {
                    { u8 * rc = M2C_FIELD(arg0, u8 **, 0x2C); temp_r6 = rc; }
                    temp_r2 = sub_DllUSSecretBase_00000798(var_r4);
                    var_r1 = 0;
                    {
                        s32 arg1_2 = 4;
                        var_r0 = M2C_FIELD(temp_r6, u8 **, arg1_2);
                    }
                    temp_ip = M2C_FIELD((temp_r6 + 4), u32 *, 4);
                    if (!IsIndexValid(0, temp_ip)) {
                        goto block_11;
                    }
loop_5:
                    temp_r3 = M2C_FIELD(var_r0, u8 **, 4);
                    if (temp_r3 == 0) {
                        goto block_10;
                    }
                    if (M2C_FIELD(M2C_FIELD(temp_r3, u8 **, 4), u16 *, 4) != temp_r2) {
                        goto block_10;
                    }
                    temp_r6_2 = M2C_FIELD(var_r0, u8 **, 4);
                    temp_r0 = sub_DllUSSecretBase_000002C0(M2C_FIELD(arg0, u8 **, 0x1C4));
                    twinVec[1] = temp_r0;
                    temp_r0_2 = sub_DllUSSecretBase_00000780(temp_r0, sub_DllUSSecretBase_00000790(var_r4), 0);
                    if (temp_r0_2 == 0) {
                        goto block_11;
                    }
                    temp_r6_3 = M2C_FIELD(temp_r6_2, u8 **, 4);
                    f32 lit0 = 1.0f;
                    f32 lit1 = 0.0f;
                    sp98.x = lit1;
                    sp98.y = lit1;
                    sp98.z = lit1;
                    temp_r0_3 = sub_DllUSSecretBase_00008FEC(temp_r6_3, &sp98);
                    sp14[0] = 0;
                    M2C_FIELD(sp14, s32 *, 0x4) = M2C_FIELD(temp_r0_3, s32 *, 0);
                    M2C_FIELD(sp14, s32 *, 0x8) = M2C_FIELD(temp_r0_3, s32 *, 4);
                    M2C_FIELD(sp14, s32 *, 0xC) = M2C_FIELD(temp_r0_3, s32 *, 8);
                    M2C_FIELD(sp14, f32 *, 0x14) = lit1;
                    M2C_FIELD(sp14, f32 *, 0x18) = lit1;
                    M2C_FIELD(sp14, f32 *, 0x1C) = lit0;
                    M2C_FIELD(sp14, f32 *, 0x20) = lit1;
                    M2C_FIELD(sp14, f32 *, 0x24) = lit0;
                    M2C_FIELD(sp14, f32 *, 0x28) = lit1;
                    sub_DllUSSecretBase_000002E8(&twinVec[0], temp_sb, temp_r8, &sp14[0]);
                    sub_DllUSSecretBase_00000700(temp_r0_2, M2C_FIELD(temp_r6_3, u8 *, 0x18));
                    sub_DllUSSecretBase_000002F0(temp_r0_2, &twinVec[0]);
                    sub_DllUSSecretBase_000002F8(temp_r0_2);
                    sub_DllUSSecretBase_000007A0(&sp50);
                    goto block_13;
                }
                sub_DllUSSecretBase_000007A0(&sp50);
                goto block_13;
block_10:
                var_r1 += 1;
                var_r0 += 8;
                if (temp_ip > var_r1) {
                    goto loop_5;
                }
block_11:
                sub_DllUSSecretBase_000001B0(0, 0, 0);
                sub_DllUSSecretBase_000007A0(&sp50);
            } else {
                sub_DllUSSecretBase_000001B0(0, 0, 0);
            }
block_13:
            var_r4 += 1;
        } while ((u32) var_r4 < 5U);
    }
    return;
}
