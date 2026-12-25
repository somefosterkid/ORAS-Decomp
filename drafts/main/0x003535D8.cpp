//! 0x003535D8 sub_main_003535D8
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


extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_0010E144(s32, int);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" u64 sub_main_0030093C(s16, s16);
extern "C" s32 sub_main_003471BC(s32, int);
extern "C" s32 sub_main_0034726C(...);
extern "C" u8 *sub_main_00353F90(...);
extern "C" s32 sub_main_004C6060(u8 *);








extern "C" void sub_main_003535D8(u8 *arg0) {
    s32 ld0;
    s32 (***temp_r0_3)(void *, u16, s32);
    s32 (***temp_r4)(s32, u16, s32);
    s16 temp_r0;
    s32 val_2_in;
    s16 temp_r1;
    s32 temp_r0_2;
    s32 temp_r0_2_c;
    s32 temp_r0_5;
    s32 temp_r5;
    s32 temp_r6;
    u8 *temp_r0_4;
    u8 *var_r5;
    if (M2C_FIELD(arg0, s8 *, 0x109) != 0) {
        if ((u32) (sub_main_0030093C(M2C_FIELD(arg0, u16 *, 0xC8), M2C_FIELD(arg0, u16 *, 0x9E)) >> 32) != 0) {
            goto block_19;
        }
        if (!(M2C_FIELD(arg0, s16 *, 0xCE) != 0)) {
            if (M2C_FIELD(arg0, s8 *, 0x108) != 0) {
                goto block_5;
            }
        } else {
block_5:
            goto block_19;
        }
        temp_r0 = M2C_FIELD(arg0, u16 *, 0xEE);
        M2C_FIELD(arg0, s8 *, 0x109) = 0U;
        if (!((s32) temp_r0 >= 0)) {
            M2C_FIELD(arg0, u16 *, 0xEE) = (s16) (temp_r0 + M2C_FIELD(arg0, s32 *, 0x90));
        }
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x90);
        temp_r0_2_c = temp_r0_2;
        temp_r1 = M2C_FIELD(arg0, u16 *, 0xEE);
        s16 limit = (s16) (((s16) (M2C_FIELD(arg0, s16 *, 0xAA) - 1) * temp_r0_2_c) + (s16) (M2C_FIELD(arg0, s16 *, 0xA8) - 1));
        if (temp_r1 > limit) {
            M2C_FIELD(arg0, u16 *, 0xEE) = (temp_r1 - temp_r0_2_c);
        }
        var_r5 = sub_main_00353F90(arg0, sub_main_004C6060(arg0));
        if (!(var_r5 != 0)) {
            M2C_FIELD(arg0, u16 *, 0xEE) = (s16) ((u16) M2C_FIELD(arg0, u16 *, 0xEE) - M2C_FIELD(arg0, s32 *, 0x90));
            var_r5 = sub_main_00353F90(arg0, sub_main_004C6060(arg0));
            if (var_r5 == 0) {
                goto block_19;
            }
        }
        if (!(M2C_FIELD(var_r5, s8 *, 0x14) == 0)) {
            temp_r0_3 = M2C_FIELD(arg0, s32 (****)(void *, u16, s32), 0xB4);
            val_2_in = M2C_FIELD(var_r5, s32 *, 4);
        } else {
            goto block_19;
        }
        u16 val = M2C_FIELD(var_r5, s16 *, 0x10);
        (**temp_r0_3)(temp_r0_3, val, val_2_in);
        {
            s8 *at_4 = &M2C_FIELD(arg0, s8 *, 0x10A);
            *at_4 = 1U;
        }
        if (!(M2C_FIELD(arg0, s32 *, 0xB0) == 0)) {
            if (!(M2C_FIELD(var_r5, s8 *, 0x14) != 0)) {
                sub_00126174(0, 0, 0);
            }
            temp_r5 = M2C_FIELD(arg0, s32 *, 0xB0);
            {
                ld0 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x84) + (M2C_FIELD(var_r5, u16 *, 0x10) * 0x18));
                sub_main_0034726C(temp_r5, M2C_FIELD(arg0, s32 *, 0x7C), ld0);
            }
            sub_main_003471BC(temp_r5, 1);
            {
                s32 *g_b0 = &M2C_FIELD(arg0, s32 *, 0xB0);
                sub_main_003471BC((*g_b0), 1);
            }
        }
    }
block_19:
    if (M2C_FIELD(arg0, s8 *, 0x10A) != 0) {
        if ((u32) (sub_main_0030093C(M2C_FIELD(arg0, u16 *, 0xC8), M2C_FIELD(arg0, u16 *, 0x9E)) >> 32) != 0) {
            return;
        }
        if (!(M2C_FIELD(arg0, s16 *, 0xCE) != 0)) {
            if (M2C_FIELD(arg0, s8 *, 0x108) != 0) {
                return;
            }
        } else {
block_24:
            return;
        }
        temp_r0_4 = sub_main_00353F90(arg0, sub_main_004C6060(arg0));
        if (!(temp_r0_4 == 0)) {
            temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x120);
            if (!(temp_r0_5 == 0)) {
                if (sub_main_0010E144(temp_r0_5, 0) != 0) {
                    goto block_33;
                }
            }
            M2C_FIELD(arg0, s8 *, 0x10A) = 0U;
            temp_r4 = M2C_FIELD(arg0, s32 (****)(s32, u16, s32), 0xB4);
            temp_r6 = M2C_FIELD(temp_r0_4, s32 *, 4);
            if (M2C_FIELD(temp_r0_4, s8 *, 0x14) != 0) {
                goto block_32;
            }
        } else {
            sub_main_0011F074(0, 0, 0);
            return;
        }
        sub_00126174(0, 0, 0);
block_32:
        M2C_FIELD(*temp_r4, s32 (**)(s32 (***)(s32, u16, s32), u16, s32), 0x10)(temp_r4, M2C_FIELD(temp_r0_4, s16 *, 0x10), temp_r6);
        return;
    }
block_33:
    return;
}
