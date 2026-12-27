//@flags: fpregO2
//! DllBattle:0x00024388 sub_DllBattle_00024388
#include "types.h"
#include "InlineCopy.h"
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


extern "C" u8 *sub_DllBattle_0006573C(u8 *, s32, int);

static inline bool Part_sub_DllBattle_00024388(s32 var_ip, s32 var_r0) {
    return var_ip >= 0 && var_r0 >= 0 && var_ip > var_r0;
}
extern "C" s32 sub_DllBattle_00024388(u8 *arg0, s32 arg1) {
    u8 * h15 = arg0;
    u8 * h9 = arg0;
    u8 *var_r3;
    u8 *base;
    s32 var_r1;
    s32 var_r7;
    s32 var_ip;
    s32 var_r0;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_3;
    s32 var_r1_2;
    u8 temp_r8;
    u8 temp_r2;
    s32 var_r3_2;
    u32 word;
    u8 *temp_r0;
    f32 v1;
    f32 v2;
    f32 v3;
    u8 *tmp;
    f32 v0;
    u8 *dst;
    u8 *src;
    f32 s1;
    f32 s2;
    f32 s3;
    u8 *dst3;
    u8 *ent;
    u8 *temp_r0_10c0;
    var_r3 = sub_DllBattle_0006573C(arg0, arg1, 0);
    var_r1 = 0;
    var_r7 = 0;
    u8 * h16 = h15;
    if (var_r3 != 0) {
        base = arg0 + 0x1000;
loop_3:;
        var_r0 = -1;
        var_ip = -1;
        temp_r8 = M2C_FIELD(base, u8 *, 0x8C);
        var_r2 = var_r1;
        if ((s32) temp_r8 > var_r1) {
            for (;;) {
                if ((arg0 + (var_r2 * 0x10) + 0x1000 + 0xBC) == var_r3) {
                    var_ip = var_r2;
                } else {
                    var_r2 += 1;
                    if ((s32) temp_r8 > var_r2) {
                        continue;
                    }
                }
                break;
            }
            var_r2_2 = var_r1;
        } else {
            var_r2_2 = var_r1;
        }
        u8 h3 = temp_r8;
        if ((s32) h3 > var_r2_2) {
            for (;;) {
                u8 h8 = M2C_FIELD((h16 + (var_r2_2 * 0x10)), u8 *, 0x10C9);
                if (!(h8 != 0)) {
                    var_r0 = var_r2_2;
                } else {
                    var_r2_2 += 1;
                    if ((s32) h3 > var_r2_2) {
                        continue;
                    }
                }
                break;
            }
        }
        if (Part_sub_DllBattle_00024388(var_ip, var_r0)) {
            u8 * h5 = base + 0x1FC;
            v3 = M2C_FIELD(var_r3, f32 *, 0xC);
            tmp = h5;
            var_r2_3 = var_ip - var_r0;
            v0 = M2C_FIELD(var_r3, f32 *, 0);
            CopyBlockTo<f32, 3>((f32 *) &M2C_FIELD(tmp, f32 *, 0), (const f32 *) &M2C_FIELD(var_r3, f32 *, 0));
            M2C_FIELD(base, f32 *, 0x208) = v3;
            if (var_r2_3 > 0) {
                var_r1_2 = 0;
                for (;;) {
                    var_r2_3 -= 1;
                    u32 h12 = var_ip + var_r1_2;
                    dst = h9 + ((h12) * 0x10) + 0x1000;
                    src = dst + 0xAC;
                    dst = dst + 0xBC;
                    s1 = M2C_FIELD(src, f32 *, 4);
                    s2 = M2C_FIELD(src, f32 *, 8);
                    s3 = M2C_FIELD(src, f32 *, 0xC);
                    var_r1_2 -= 1;
                    f32 s0 = M2C_FIELD(src, f32 *, 0);
                    M2C_FIELD(dst, f32 *, 0) = s0;
                    M2C_FIELD(dst, f32 *, 4) = s1;
                    M2C_FIELD(dst, f32 *, 8) = s2;
                    M2C_FIELD(dst, f32 *, 0xC) = s3;
                    if (var_r2_3 == 0) {
                        break;
                    }
                }
            }
            s32 h4 = (s8)var_r0;
            {
                ent = arg0 + (h4 * 0x10) + 0x1000;
                dst3 = ent + 0xBC;
                M2C_FIELD(ent, s32 *, 0xC8) = M2C_FIELD(base, s32 *, 0x208);
                CopyBlockTo<u32, 3>(&M2C_FIELD(ent, u32 *, 0xBC), &M2C_FIELD(((u8 *) (h5)), u32 *, 0));
            }
            if (h4 >= 0) {
                { u8 rc = M2C_FIELD(base, u8 *, 0x8C); temp_r2 = rc; }
                var_r1 = h4 + 1;
                var_r3_2 = (u8) var_r1;
                s32 h7 = (u32) temp_r2;
                if (h7 > (u32) var_r3_2) {
                    for (;;) {
                        u32 h11 = var_r3_2 * 0x10;
                        temp_r0 = arg0 + (h11);
                        s32 h0 = 0xBC;
                        if (M2C_FIELD(temp_r0, u8 *, 0x10C9) == 0) {
                            u8 * h13 = temp_r0 + 0x10C0;
                            temp_r0_10c0 = h13;
                            s32 h6 = M2C_FIELD(temp_r0_10c0, u32 *, 0x0);
                            word = h6;
                            u32 h14 = (u32) arg1;
                            if ((word & 0xF) != 1) {
                                goto block_24;
                            }
                            s32 h2 = 0x10;
                            if (((word << 8) >> h2) != h14) {
                                var_r3_2 += 1;
                                if ((u32) temp_r2 <= (u32) var_r3_2) {
                                    continue;
                                }
                                continue;
                            } else {
                                s32 h10 = 1;
                                var_r3 = arg0 + (var_r3_2 * 0x10) + 0x1000 + h0;
                                var_r7 = h10;
                                if (var_r3 != 0) {
                                    goto loop_3;
                                }
                            }
                        } else {
block_24:;
                            var_r3_2 += 1;
                            if ((u32) temp_r2 <= (u32) var_r3_2) {
                                var_r7 = 1;
                                break;
                            }
                            continue;
                        }
                        break;
                    }
                } else {
                    var_r7 = 1;
                }
            }
        }
    }
    return var_r7;
}
