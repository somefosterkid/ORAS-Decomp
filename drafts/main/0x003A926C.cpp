//! 0x003A926C sub_main_003A926C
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


extern "C" s32 sub_main_00100078(u8 *, int, s32 *);
extern "C" s32 sub_main_001007A4(s32 *, s32);
extern "C" u32 sub_main_00123FA8(u8 * *, s32 *, int);
extern "C" s32 sub_main_0012403C(...);
extern "C" s32 sub_main_00125140(u32, u32, u32);
extern "C" bool sub_main_0012BB30(...);
extern "C" u32 sub_main_00132C40(...);
extern "C" u32 sub_main_0013E878(u8 * *, s32 *);
extern "C" s32 sub_main_00146078(void);
extern "C" s32 sub_main_002FEC7C(u8 *, u8 *, s32, s32 *);
extern "C" s32 sub_main_003016E0(s32 *, int, s32 *);
extern "C" s32 sub_main_00304C02(s32 *);












extern s32 data_005D4970;

extern "C" s32 sub_main_003A926C(s32 arg0, u8 **arg1, s32 *arg2, s32 arg3) {
    u8 r_;
    s32 *sp338_at;
    s32 sp0[0x80 / 4];
    u8 *sp100;
    u8 *sp104[5];
    s32 twinVec[2];
    s32 sp338[2];
    u8 *var_r5;
    u8 *var_r6;
    s32 temp_r0;
    s32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r0_5;
    u32 temp_r1_2_c;
    u32 temp_r1_3_c;
    u32 temp_r1;
    u32 temp_r2_2;
    u32 temp_r1_c;
    s32 h0 = 0;
    u32 temp_r1_2;
    u32 temp_r2_3;
    u8 **temp_r8;
    s32 * h3 = &sp0[h0];
    u32 temp_r2;
    sub_main_003016E0(h3, 0x80, arg2);
    u32 temp_r1_3;
    sp0[0] = M2C_FIELD("...", s32 *, 0);
    M2C_FIELD(sp0, u16 *, 0x4) = M2C_FIELD("...", u16 *, 4);
    sub_main_001007A4(&sp0[0], arg0);
    sp100 = M2C_FIELD(&data_005D4970, u8 **, 4);
    var_r5 = (u8 *)&twinVec[0];
    s32 h2 = M2C_FIELD(M2C_FIELD(&data_005D4970, u8 **, 4), s32 *, -0x30);
    var_r6 = (u8 *)&sp0[0];
    M2C_FIELD((&sp100 + (u8)h2), s32 *, 0) = M2C_FIELD(&data_005D4970, s32 *, 8);
    sp338[0] = 0;
    sp338[1] = 0;
    sp104[0] = 0;
    sp338_at = sp338;
    sub_main_00304C02(sp338_at);
    for (;;) {
        temp_r0_2 = sub_main_00100078(var_r6, 0x105, sp338_at);
        if (temp_r0_2 != 0 && sub_main_002FEC7C(var_r5, var_r6, temp_r0_2, sp338_at) != 0) {
            var_r5 += 2;
            var_r6 += temp_r0_2;
        } else {
            break;
        }
    }
    {
        s16 *at_2 = &M2C_FIELD(var_r5, s16 *, 0);
        *at_2 = 0;
    }
    M2C_FIELD(sp104, s32 *, 0xC) = 0;
    {
        s32 *at = &M2C_FIELD(sp104, s32 *, 8);
        *at = 0;
    }
    temp_r0_3 = sub_main_00123FA8(&sp104[0], &twinVec[0], 1);
    if ((s32)(temp_r0_3 & 0x80000000) < 0) {
        temp_r1 = __current_pc();
        u32 h1 = temp_r0_3 >> 0x1F;
        temp_r1_c = temp_r1;
        temp_r2 = h1;
        if (temp_r2 != 0) {
            sub_main_00125140(temp_r0_3, temp_r1_c, (s16)temp_r2);
        }
    }
    temp_r8 = &sp104[0] - 4;
    *temp_r8 = M2C_FIELD(&data_005D4970, u8 **, 0);
    s32 h6 = 0;
    {
        s32 h5 = M2C_FIELD(&data_005D4970, s32 *, 0xC);
        s32 *at_4 = &M2C_FIELD((temp_r8 + M2C_FIELD(M2C_FIELD(&data_005D4970, u8 **, 0), s32 *, -0x30)), s32 *, h6);
        *at_4 = h5;
    }
    { u32 rc = sub_main_0013E878(&sp104[0], &twinVec[0]); temp_r0_4 = rc; }
    temp_r1_2 = __current_pc();
    temp_r1_2_c = temp_r1_2;
    temp_r2_2 = temp_r0_4 >> 0x1F;
    if (temp_r2_2 != 0) {
        sub_main_00125140(temp_r0_4, temp_r1_2_c, temp_r2_2);
    }
    r_ = sub_main_0012BB30(arg1, twinVec[0], M2C_FIELD(*arg1, s32 (**)(u8 **), 0x1C)(arg1), 1);
    temp_r0 = r_;
    temp_r0_5 = sub_main_00132C40(r_, &twinVec[1], temp_r0, twinVec[0]);
    temp_r1_3 = __current_pc();
    temp_r1_3_c = temp_r1_3;
    temp_r2_3 = temp_r0_5 >> 0x1F;
    if (temp_r2_3 != 0) {
        sub_main_00125140(temp_r0_5, temp_r1_3_c, temp_r2_3);
    }
    s32 h4 = (s32) sp104[0];
    if ((s32) sp104[0] & ~1) {
        if (h4 & 1) {
            sub_main_00146078();
        }
        sub_main_0012403C((s32) sp104[0] & ~1);
        sp104[0] = 0;
    }
    if (arg2 != 0) {
        *arg2 = twinVec[128];
    }
    if ((s32) sp104[0] & ~1) {
        if ((s32) sp104[0] & 1) {
            sub_main_00146078();
        }
        sub_main_0012403C((s32) sp104[0] & ~1);
        sp104[0] = 0;
    }
    return temp_r0;
}
