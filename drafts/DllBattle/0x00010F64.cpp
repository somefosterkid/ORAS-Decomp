//! DllBattle:0x00010F64 sub_DllBattle_00010F64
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" s32 sub_DllBattle_000003A8(u32 a, s32 b, u32 c);
extern "C" s32 sub_DllBattle_000759D8(u8 *, s32);
extern "C" s8 sub_DllBattle_000A764C(u8 *, u8 *, int);



extern s32 data_DllBattle_000DB258;
extern s32 data_DllBattle_000DB263;
extern s32 data_DllBattle_000DB74C;

//! DllBattle:0x00010F64 sub_DllBattle_00010F64
static inline void TwinHeld(u8 * temp_r6_s, int kHeld)
{
        M2C_FIELD(temp_r6_s, u8 *, 0x98) = kHeld;
        M2C_FIELD(temp_r6_s, s32 *, 0x58) = kHeld;
        M2C_FIELD(temp_r6_s, s32 *, 0x5C) = kHeld;
        M2C_FIELD(temp_r6_s, s32 *, 0x60) = kHeld;
        M2C_FIELD(temp_r6_s, s32 *, 0x64) = kHeld;
        M2C_FIELD(temp_r6_s, s32 *, 0x68) = kHeld;
        M2C_FIELD(temp_r6_s, s32 *, 0x6C) = kHeld;
        M2C_FIELD(temp_r6_s, s32 *, 0x70) = kHeld;
        M2C_FIELD(temp_r6_s, s32 *, 0x74) = kHeld;
        M2C_FIELD(temp_r6_s, s32 *, 0x78) = kHeld;
        M2C_FIELD(temp_r6_s, s32 *, 0x7C) = kHeld;
        M2C_FIELD(temp_r6_s, s32 *, 0x80) = kHeld;
        M2C_FIELD(temp_r6_s, s32 *, 0x84) = kHeld;
        M2C_FIELD(temp_r6_s, s32 *, 0x88) = kHeld;
        M2C_FIELD(temp_r6_s, s32 *, 0x8C) = kHeld;
        M2C_FIELD(temp_r6_s, s32 *, 0x90) = kHeld;
        u8 *temp_r6_s58 = temp_r6_s + 0x58;
        M2C_FIELD(temp_r6_s58, s32 *, 0x3C) = kHeld;
}

extern "C" void sub_DllBattle_00010F64(u8 *arg0, u32 *arg1) {
    s32 kept_2;
    u8 *arg0_c = arg0;
    u8 *temp_r6_s;
    u8 *temp_r6_58;
    u8*a_53;
    s32 temp_ip;
    f32 temp_s16;
    s32 temp_sl;
    s32 var_r0_2;
    s32 var_r1;
    s32 var_r1_3;
    s32 var_r8;
    s8 temp_r4;
    u32 var_r0;
    u32 var_r1_2;
    u32 var_r7;
    u32 var_r0_3;
    u8 *temp_r0;
    s32 *temp_r0_2;
    s32 *temp_r0_3;
    u8 *temp_r6;
    u32 * arg1_l = arg1;
    var_r7 = 0;
    var_r8 = -1;
    temp_s16 = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x11C), f32 *, 4);
    for (;;) {
        temp_r0 = M2C_FIELD(arg0_c, u8 **, 0x11C);
        s32 h0 = (temp_sl = M2C_FIELD(temp_r0, s32 *, 4)) == M2C_FIELD(temp_r0, s32 *, 0);
        if (h0) {
            *arg1_l = var_r7;
            M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x11C), f32 *, 4) = temp_s16;
            return;
        }
        temp_r6 = (u8 *)((u32 *)((u8 *)(arg1_l) + (var_r7 * 0x98)));
        temp_r6_s = temp_r6;
        temp_r4 = sub_DllBattle_000A764C(temp_r0, temp_r6 + 0x10, 0x10);
        if (!(var_r8 != -1)) {
            TwinHeld(temp_r6_s, 0);
        }
        if (temp_r4 == 0x70) {
            sub_DllBattle_000759D8(M2C_FIELD(arg0_c, u8 **, 0x11C), temp_sl);
            break;
        }
        if (temp_r4 != 0x6D) {
            if (temp_r4 == 0x6F) {
                var_r8 = temp_sl;
                {
                    u32 rc = (u8) M2C_FIELD(temp_r6_s, s32 *, 0x10);
                    var_r0_3 = rc;
                }
                temp_r6_58 = temp_r6_s + 0x10;
                M2C_FIELD(temp_r6_58, u8 *, 0x40) = (u8) var_r0_3;
                if (var_r0_3 < 0x10U) {
                    u8 * h1 = temp_r6_s + 0x10;
                    if (var_r0_3 != 0) {
                        var_r1_3 = 0;
                        s32 * var_r2 = (s32 *)(h1 + 4);
                        for (;;) {
                            temp_ip = *var_r2;
                            var_r2 = (s32 *)((u8 *)(var_r2) + 4);
                            var_r0_3 -= 1;
                            ((s32 *)(temp_r6_58))[var_r1_3] = temp_ip;
                            var_r1_3 += 1;
                            if (var_r0_3 == 0) {
                                break;
                            }
                        }
                    }
                } else {
                    sub_DllBattle_000003A8(0, 0, 0);
                }
            } else {
                var_r0 = 0;
                do {
                    if (*((u8 *)&data_DllBattle_000DB263 + var_r0) == temp_r4) {
                        if (!(var_r8 == -1)) {
                            sub_DllBattle_000759D8(M2C_FIELD(arg0_c, u8 **, 0x11C), var_r8);
                        }
                        sub_DllBattle_000759D8(M2C_FIELD(arg0_c, u8 **, 0x11C), temp_sl);
                        if (M2C_FIELD(&data_DllBattle_000DB74C, s32 *, 0) == temp_r4) {
                            var_r1 = M2C_FIELD(&data_DllBattle_000DB74C, s32 *, 4);
                            var_r0_2 = M2C_FIELD(&data_DllBattle_000DB74C, s32 *, 8);
                            var_r7 += 1;
                            M2C_FIELD(temp_r6_s, s32 *, 8) = var_r0_2;
                            a_53 = temp_r6_s;
                            M2C_FIELD(a_53, s32 *, 4) = var_r1;
                            M2C_FIELD(temp_r6_s, s8 *, 0xC) = temp_r4;
                            M2C_FIELD(temp_r6_s, s8 *, 0x54) = 0;
                            M2C_FIELD(temp_r6_s, s32 *, 0x50) = 0;
                            break;
                        } else {
                            var_r1_2 = 1;
                            for (;;) {
                                if (*((s32 *)((u8 *)(&data_DllBattle_000DB74C) + (var_r1_2 * 0xC))) == temp_r4) {
                                    temp_r0_2 = (s32 *)((u8 *)(&data_DllBattle_000DB74C) + (var_r1_2 * 0xC));
                                    var_r1 = M2C_FIELD(temp_r0_2, s32 *, 4);
                                    var_r0_2 = M2C_FIELD(temp_r0_2, s32 *, 8);
                                    break;
                                }
                                if (M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000DB74C) + (var_r1_2 * 0xC))), s32 *, 0xC) == temp_r4) {
                                    temp_r0_3 = (s32 *)((u8 *)(&data_DllBattle_000DB74C) + (var_r1_2 * 0xC));
                                    var_r1 = M2C_FIELD(temp_r0_3, s32 *, 0x10);
                                    var_r0_2 = M2C_FIELD(temp_r0_3, s32 *, 0x14);
                                    break;
                                }
                                var_r1_2 += 2;
                                if (var_r1_2 >= 0x6DU) {
                                    var_r1 = M2C_FIELD(&data_DllBattle_000DB258, s32 *, 0x1A8);
                                    var_r0_2 = M2C_FIELD(&data_DllBattle_000DB258, s32 *, 0x1AC);
                                    break;
                                }
                            }
                            var_r7 += 1;
                            M2C_FIELD(temp_r6_s, s32 *, 8) = var_r0_2;
                            a_53 = temp_r6_s;
                            M2C_FIELD(a_53, s32 *, 4) = var_r1;
                            M2C_FIELD(temp_r6_s, s8 *, 0xC) = temp_r4;
                            M2C_FIELD(temp_r6_s, s8 *, 0x54) = 0;
                            M2C_FIELD(temp_r6_s, s32 *, 0x50) = 0;
                            break;
                        }
                    }
                    var_r0 += 1;
                } while (var_r0 < 4U);
                var_r8 = -1;
                if (var_r7 >= 0x10U) {
                    kept_2 = 0;
                    sub_DllBattle_000003A8(kept_2, kept_2, kept_2);
                    break;
                }
            }
        } else {
            break;
        }
    }
    *arg1_l = var_r7;
    M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x11C), f32 *, 4) = temp_s16;
}
