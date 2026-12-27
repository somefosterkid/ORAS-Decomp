//@flags: fpreg
//! 0x001232A4 sub_main_001232A4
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


extern "C" u64 sub_main_0015EC24(...);
extern "C" s32 sub_main_0016035C(void* mutex);
extern "C" u64 sub_main_00178848(s32 *);
extern "C" s32 sub_main_001788F4(...);
extern "C" s32 sub_main_0017E9BC(u8 *, s32, s32);
extern "C" s32 sub_main_0017EA10(u8 *);
extern "C" s32 sub_main_00182210(...);
extern "C" u64 sub_main_001887F8(int, int);








extern s32 data_0059C9F4;
extern s32 data_006124E0;

static __forceinline void Piece1(s32 *sp8) { sub_main_00178848(&sp8[0]); }
extern "C" s32 sub_main_001232A4(s32 arg1, u8 * arg0, s32 * arg2, s32 arg3) {
    s32 twinVec[2];
    s32 var_r0_2;
    s32 sp8[2];
    s32 temp_r0;
    s32 temp_r2;
    u64 temp_ret;
    s32 var_r0;
    s32 var_r1;
    u8 *temp_r1;
    s32 temp_r7;
    u16 var_r4;
    s32 * h0 = &twinVec[0];
    u32 temp_r0_2;
    u32 var_r5;
    u8 *temp_r5;
    u8 *temp_r6;
    var_r1 = (u32) (sub_main_00178848(h0) >> 32);
    var_r0 = 0xFFFF;
    do {
        temp_r2 = var_r0 & ~0xFF;
        {
            s32 h6 = 1;
            temp_r6 = arg0 + 4;
            temp_r7 = temp_r2 | 1;
            sub_main_0017E9BC(temp_r6, var_r1, temp_r2);
            for (var_r5 = 0; (u32) M2C_FIELD(arg0, u32 *, 0x3C) > var_r5; var_r5 += 1) {
                s32 h5 = 0;
                if (M2C_FIELD((*M2C_FIELD(arg0, s32 **, 0x34) + sub_main_00182210(arg0, M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x38) + ((u32) (sub_main_0015EC24(M2C_FIELD(&data_006124E0, s32 *, 0x1AC) + var_r5, M2C_FIELD(arg0, u32 *, 0x3C)) >> 32) * 4)), u8 **, 0))), u8 *, 0) != 0) {
                    var_r4 = (u16) (u32) (sub_main_0015EC24(M2C_FIELD(&data_006124E0, s32 *, 0x1AC) + var_r5, M2C_FIELD(arg0, u32 *, 0x3C)) >> 32);
                    s32 h1 = temp_r7;
                    if (h1 != 0) {
                        u8 h4 = M2C_FIELD(temp_r6, u8 *, 0x2C);
                        if (!(M2C_FIELD(temp_r6, u8 *, 0x2C) != 2)) {
                            var_r0_2 = 1;
                        } else {
                            if (!(h4 == 1)) {
                                var_r0_2 = 0;
                                goto block_9;
                            }
                            goto block_15;
                        }
block_9:
                        if ((s16)var_r0_2 == h5) {
                            goto block_17;
                        }
block_10:
                        u8 * h2 = temp_r6 + 4;
                        if (M2C_FIELD(&data_006124E0, u8 *, 4) == 0) {
                            sub_main_0016035C(h2 + 4);
                        }
                        goto block_17;
block_15:
                        temp_r0 = M2C_FIELD(temp_r6, s32 *, 0x28);
                        if (!(temp_r0 == 0)) {
                            if (!(temp_r0 & ~M2C_FIELD(&data_006124E0, s32 *, 0x54))) {
                                goto block_10;
                            }
                        }
                    }
block_17:
                    if (((var_r4 - 0xfef8) - 0x107) != 0) {
                        goto block_31;
                    }
                    goto block_25;
                }
            }
            M2C_FIELD(&data_006124E0, s32 *, 0x1AC) = (s32) (M2C_FIELD(&data_006124E0, s32 *, 0x1AC) + (s16)h6);
        }
        if ((s8) temp_r7 != 0) {
            sub_main_0017EA10(temp_r6);
        }
        var_r4 = 0xFFFF;
block_25:
        if (!((s16)arg1 == -1)) {
            Piece1(sp8);
            s64 val = (s64) ((((u64) (u32) sp8[1] << 32) | (u32) sp8[0]) - (((u64) (u32) twinVec[1] << 32) | (u32) twinVec[0]) - (u64) (u32) arg1);
            if (val < 0) {
                goto block_30;
            }
            s32 h7 = arg3;
            if (!(h7 != 0)) {
                sub_main_001788F4(&data_0059C9F4, 0x137, 0xE000000C, 0);
            }
            return 0;
        }
block_30:
        temp_ret = sub_main_001887F8(0xF4240, 0);
        var_r0 = (u32) temp_ret;
        var_r1 = (u32) (temp_ret >> 32);
    } while (0 == 0);
block_31:
    temp_r1 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x38) + (var_r4 * 4)), u8 **, 0);
    u8 * h3 = temp_r1;
    temp_r5 = M2C_FIELD(h3, u8 **, 4);
    M2C_FIELD((*M2C_FIELD(temp_r5, s32 **, 0x34) + sub_main_00182210(temp_r5, h3)), s8 *, 0) = 0;
    *arg2 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x38) + (var_r4 * 4)), s32 *, 0);
    return 1;
}
