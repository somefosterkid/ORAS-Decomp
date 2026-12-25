//@flags: O2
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

extern "C" s32 sub_DllBattle_00024388(u8 *arg0, s32 arg1) {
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
    f32 s0;
    f32 s1;
    f32 s2;
    f32 s3;
    u8 *dst3;
    u8 *ent;
    u8 *temp_r0_10c0;
    var_r3 = sub_DllBattle_0006573C(arg0, arg1, 0);
    var_r1 = 0;
    var_r7 = 0;
    if (var_r3 != 0) {
        base = arg0 + 0x1000;
loop_3:
        var_r0 = -1;
        var_r2 = var_r1;
        var_ip = -1;
        temp_r8 = M2C_FIELD(arg0, u8 *, 0x108C);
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
        }
        var_r2_2 = var_r1;
        if ((s32) temp_r8 > var_r2_2) {
            for (;;) {
                if (!(M2C_FIELD((arg0 + (var_r2_2 * 0x10)), u8 *, 0x10C9) != 0)) {
                    var_r0 = var_r2_2;
                } else {
                    var_r2_2 += 1;
                    if ((s32) temp_r8 > var_r2_2) {
                        continue;
                    }
                }
                break;
            }
        }
        if (var_ip >= 0 && var_r0 >= 0 && var_ip > var_r0) {
            v1 = M2C_FIELD(var_r3, f32 *, 4);
            v2 = M2C_FIELD(var_r3, f32 *, 8);
            v3 = M2C_FIELD(var_r3, f32 *, 0xC);
            tmp = base + 0x1FC;
            var_r2_3 = var_ip - var_r0;
            v0 = M2C_FIELD(var_r3, f32 *, 0);
            M2C_FIELD(tmp, f32 *, 0) = v0;
            M2C_FIELD(tmp, f32 *, 4) = v1;
            M2C_FIELD(tmp, f32 *, 8) = v2;
            M2C_FIELD(base, f32 *, 0x208) = v3;
            if (var_r2_3 > 0) {
                var_r1_2 = 0;
                do {
                    var_r2_3 -= 1;
                    dst = arg0 + ((var_ip + var_r1_2) * 0x10) + 0x1000;
                    src = dst + 0xAC;
                    dst = dst + 0xBC;
                    s1 = M2C_FIELD(src, f32 *, 4);
                    s2 = M2C_FIELD(src, f32 *, 8);
                    s3 = M2C_FIELD(src, f32 *, 0xC);
                    var_r1_2 -= 1;
                    s0 = M2C_FIELD(src, f32 *, 0);
                    M2C_FIELD(dst, f32 *, 0) = s0;
                    M2C_FIELD(dst, f32 *, 4) = s1;
                    M2C_FIELD(dst, f32 *, 8) = s2;
                    M2C_FIELD(dst, f32 *, 0xC) = s3;
                } while (var_r2_3 != 0);
            }
            {
                ent = arg0 + (var_r0 * 0x10) + 0x1000;
                dst3 = ent + 0xBC;
                M2C_FIELD(ent, s32 *, 0xC8) = M2C_FIELD(base, s32 *, 0x208);
                CopyBlockTo<u32, 3>(&M2C_FIELD(ent, u32 *, 0xBC), &M2C_FIELD(((u8 *) (base + 0x1FC)), u32 *, 0));
            }
            if (var_r0 >= 0) {
                temp_r2 = M2C_FIELD(arg0, u8 *, 0x108C);
                var_r1 = var_r0 + 1;
                var_r3_2 = (u8) var_r1;
                if ((u32) temp_r2 > (u32) var_r3_2) {
                    for (;;) {
                        temp_r0 = arg0 + (var_r3_2 * 0x10);
                        if (M2C_FIELD(temp_r0, u8 *, 0x10C9) == 0) {
                            temp_r0_10c0 = temp_r0 + 0x10C0;
                            word = M2C_FIELD(temp_r0_10c0, u32 *, 0x0);
                            if ((word & 0xF) != 1) {
                                goto block_24;
                            }
                            if (((word << 8) >> 0x10) != (u32) arg1) {
                                var_r3_2 += 1;
                                if ((u32) temp_r2 <= (u32) var_r3_2) {
                                    continue;
                                }
                                continue;
                                return var_r7;
                            } else {
                                var_r3 = arg0 + (var_r3_2 * 0x10) + 0x1000 + 0xBC;
                                var_r7 = 1;
                                if (var_r3 != 0) {
                                    goto loop_3;
                                }
                            }
                        } else {
block_24:
                            var_r3_2 += 1;
                            if ((u32) temp_r2 <= (u32) var_r3_2) {
                                goto block_25;
                            }
                            continue;
                        }
                        break;
                    }
                } else {
block_25:
                    var_r7 = 1;
                }
            }
        }
    }
    return var_r7;
}
