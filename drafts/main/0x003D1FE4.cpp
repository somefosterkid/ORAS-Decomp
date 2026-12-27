//! 0x003D1FE4 sub_main_003D1FE4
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


extern "C" s32 sub_main_0019C3A8(u8 *, int);
extern "C" s32 sub_main_0019C3B0(u8 *);
extern "C" s32 sub_main_0019C3B8(u8 *, int, int);
extern "C" s32 sub_main_003D1534(u8 *, s32 *);




extern s32 data_00581DD0;

extern "C" s32 sub_main_003D1FE4(u8 *arg0, s32 arg1) {
    s32 twinVec[4];
    u8 *sp4;
    s32 (*var_r1_2)(s32 *);
    s32 var_r1;
    s32 var_r1_3;
    u8 var_r2;
    s32 *temp_ip;
    s32 *temp_r2;
    u8 *temp_r4;
    twinVec[0] = arg1;
    {
        u8 * rc = M2C_FIELD(arg0, u8 **, 0x48);
        sp4 = rc;
    }
    twinVec[1] = M2C_FIELD(arg0, s32 *, 0x48);
    twinVec[2] = M2C_FIELD(arg0, s32 *, 0x18);
    twinVec[3] = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), s32 *, 0x28);
    sub_main_003D1534(sp4, &twinVec[4]);
    temp_r4 = M2C_FIELD(sp4, u8 **, 0x174);
    if (temp_r4 != 0) {
        if (M2C_FIELD(temp_r4, u8 *, 0x9D) != 0) {
            sub_main_0019C3A8(temp_r4, 0);
        }
        if (sub_main_0019C3B0(temp_r4) == 0) {
            sub_main_0019C3B8(temp_r4, 1, 0);
        }
    }
    if (M2C_FIELD(&data_00581DD0, s32 *, 4) == arg1) {
        var_r2 = M2C_FIELD(&data_00581DD0, u8 *, 0);
    } else {
        var_r1 = 1;
loop_9:
        temp_r2 = (s32 *)((u8 *)(&data_00581DD0) + (var_r1 * 0x10));
        s32 h1 = arg1;
        if (M2C_FIELD(temp_r2, s32 *, 4) == h1) {
            var_r2 = M2C_FIELD(((s32 *)((u8 *)(&data_00581DD0) + (var_r1 * 0x10))), u8 *, 0);
        } else if (M2C_FIELD(temp_r2, s32 *, 0x14) == h1) {
            s32 h2 = var_r1;
            {
                u8 rc = M2C_FIELD(((s32 *)((u8 *)(&data_00581DD0) + (h2 * 0x10))), u8 *, 0x10);
                var_r2 = rc;
            }
        } else {
            var_r1 += 2;
            if (var_r1 >= 0xF) {
                var_r2 = 0xA;
            } else {
                goto loop_9;
            }
        }
    }
    u8 h0 = var_r2;
    if (M2C_FIELD(&data_00581DD0, u8 *, 0) == h0) {
        var_r1_2 = M2C_FIELD(&data_00581DD0, s32 (**)(s32 *), 8);
        goto block_23;
    }
    var_r1_3 = 1;
loop_19:
    temp_ip = (s32 *)((u8 *)(&data_00581DD0) + (var_r1_3 * 0x10));
    if (M2C_FIELD(temp_ip, u8 *, 0) == h0) {
        var_r1_2 = M2C_FIELD(((s32 *)((u8 *)(&data_00581DD0) + (var_r1_3 * 0x10))), s32 (**)(s32 *), 8);
        goto block_23;
    }
    if (M2C_FIELD(temp_ip, u8 *, 0x10) == h0) {
        var_r1_2 = M2C_FIELD(((s32 *)((u8 *)(&data_00581DD0) + (var_r1_3 * 0x10))), s32 (**)(s32 *), 0x18);
block_23:
        if (var_r1_2 != 0) {
            var_r1_2(&twinVec[0]);
            return 1;
        }
        /* Duplicate return node #26. Try simplifying control flow for better match */
        return 0;
    }
    var_r1_3 += 2;
    if (var_r1_3 >= 0xF) {
        return 0;
    }
    goto loop_19;
}
