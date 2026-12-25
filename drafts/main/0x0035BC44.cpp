//@flags: fpreg
//! 0x0035BC44 sub_main_0035BC44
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


extern "C" s32 sub_main_0035A444(...);
extern "C" s32 sub_main_0035B4E4(u8 *, s8, u8, f32);
extern "C" s32 sub_main_0035BB68(u8 *);
extern "C" s32 sub_main_0035BEEC(u8 *, s32, int);
extern "C" s32 sub_main_004C7EF8(s32, int);
extern "C" s32 sub_main_004C80E0(s32, int);






extern s32 data_0057A6F0;

extern "C" s32 sub_main_0035BC44(u8 *arg0) {
    s32 var_ip;
    s32 var_r0;
    s32 var_r5;
    s8 temp_r1_2;
    u32 temp_s0;
    u32 var_r0_2;
    u8 temp_r0;
    u8 temp_r0_3;
    u8 temp_r0_4;
    u8 temp_r2;
    u8 *temp_r6;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x6D);
    temp_r2 = M2C_FIELD(arg0, u8 *, 0xDC);
    if (!((s32) (M2C_FIELD(arg0, s8 *, 0x6E)) >= 0)) {
        var_r5 = 1;
    } else {
        var_r5 = 2;
    }
    s32 *p_data_0057A6F0 = &data_0057A6F0;
    temp_r6 = (u8 *)((s32 *)((u8 *)(p_data_0057A6F0) + 0x10));
    if (!(temp_r2 != 0)) {
        var_ip = M2C_FIELD(((s32 *)((u8 *)(p_data_0057A6F0) + (temp_r0 * 4))), s32 *, 0);
    } else {
        var_ip = M2C_FIELD((temp_r6 + (temp_r0 * 4)), s32 *, 0);
    }
    s8 rhs = M2C_FIELD(arg0, s8 *, 0x6F);
    if (var_ip == rhs) {
        temp_s0 = (u32) M2C_FIELD(arg0, f32 *, 0x1C);
        s32 first = M2C_FIELD(arg0, s32 *, 0x18) + temp_s0;
        s32 last = M2C_FIELD(arg0, s8 *, 0x6E) + M2C_FIELD(arg0, s32 *, 0x18) + temp_s0;
        if (!(M2C_FIELD(arg0, u8 *, 0xB8) != 1)) {
            M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x44), s32 (**)(u8 **, s32, s32, s32), 0xC)(M2C_FIELD(arg0, u8 ***, 0x44), M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x18) + temp_s0, M2C_FIELD(arg0, s8 *, 0x6E) + M2C_FIELD(arg0, s32 *, 0x18) + temp_s0);
        }
        sub_main_0035BB68(arg0);
        M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + (f32) M2C_FIELD(arg0, s8 *, 0x6E));
        if (M2C_FIELD(arg0, u8 *, 0xD4) == 1) {
            if (!(M2C_FIELD(arg0, u8 *, 0xD5) == 0)) {
                if (M2C_FIELD(arg0, u8 *, 0xD6) == 0) {
                    goto block_16;
                }
            }
            var_r0 = 0;
            for (;;) {
                temp_r1_2 = M2C_FIELD(arg0, s8 *, 0x6E);
                if (temp_r1_2 != -1) {
                    if (temp_r1_2 == 1) {
                        goto block_21;
                    }
                    goto block_25;
block_16:
                    var_r0 = sub_main_004C80E0(M2C_FIELD(arg0, s32 *, 0x4C), 1);
                    continue;
                }
                if (var_r0 != 0) {
                    if (sub_main_004C7EF8(var_r0, 4) == 0) {
                        sub_main_0035BEEC(arg0, M2C_FIELD(arg0, s32 *, 0x94), 0);
                        M2C_FIELD(arg0, s32 *, 0x70) = 0;
                        return 0;
                    }
                    if (M2C_FIELD(arg0, f32 *, 0x1C) == 0.0f) {
                        sub_main_0035BEEC(arg0, M2C_FIELD(arg0, s32 *, 0x94), 0);
                        M2C_FIELD(arg0, s32 *, 0x70) = 0;
                        return 0;
                    }
                    goto block_25;
block_21:
                    if (!(var_r0 == 0)) {
                        if (sub_main_004C7EF8(var_r0, 8) == 0) {
                            sub_main_0035BEEC(arg0, M2C_FIELD(arg0, s32 *, 0x94), 0);
                            M2C_FIELD(arg0, s32 *, 0x70) = 0;
                            return 0;
                        }
                        if (M2C_FIELD(arg0, f32 *, 0x1C) >= (M2C_FIELD(arg0, f32 *, 0x64))) {
                        } else {
                            goto block_25;
                        }
                    }
                }
                sub_main_0035BEEC(arg0, M2C_FIELD(arg0, s32 *, 0x94), 0);
                M2C_FIELD(arg0, s32 *, 0x70) = 0;
                return 0;
            }
        }
block_25:
        temp_r0_3 = M2C_FIELD(arg0, u8 *, 0x6C);
        if (!(temp_r0_3 == 6)) {
            M2C_FIELD(arg0, u8 *, 0x6C) = (u8) (temp_r0_3 + 1);
        } else {
            goto block_29;
        }
        for (;;) {
            M2C_FIELD(arg0, s32 *, 0xBC) = sub_main_0035A444(arg0, M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(arg0, s8 *, 0x6E)));
            M2C_FIELD(arg0, s8 *, 0x6F) = 0;
            M2C_FIELD(arg0, f32 *, 0x98) = (f32) M2C_FIELD(arg0, f32 *, 0x1C);
            return var_r5;
block_29:
            temp_r0_4 = M2C_FIELD(arg0, u8 *, 0x6D);
            M2C_FIELD(arg0, u8 *, 0x6C) = 0U;
            if (!((u32) temp_r0_4 >= 3U)) {
                M2C_FIELD(arg0, u8 *, 0x6D) = (u8) (temp_r0_4 + 1);
            }
        }
    }
    if (!(temp_r2 != 0)) {
        var_r0_2 = M2C_FIELD(((s32 *)((u8 *)(p_data_0057A6F0) + (temp_r0 * 4))), u32 *, 0);
    } else {
        var_r0_2 = M2C_FIELD((temp_r6 + (temp_r0 * 4)), u32 *, 0);
    }
    s8 arg1_1 = (M2C_FIELD(arg0, s8 *, 0x6E));
    sub_main_0035B4E4(arg0, arg1_1, temp_r2, (M2C_FIELD(arg0, f32 *, 0x28) / (f32) var_r0_2) * (f32) (M2C_FIELD(arg0, s8 *, 0x6E)));
    M2C_FIELD(arg0, s8 *, 0x6F) = (s8) ((u8) M2C_FIELD(arg0, s8 *, 0x6F) + 1);
block_36:
    return var_r5;
}
