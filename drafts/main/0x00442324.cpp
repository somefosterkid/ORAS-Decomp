//! 0x00442324 sub_main_00442324
#include "types.h"
#include "nw_ut_LinkIter.h"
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);

extern "C" s32 sub_main_00442324(u8 *arg0, u8 *arg1, u32 arg2, s32 arg3, f32 arg_s3) {
    s32 temp_r2_2;
    s32 temp_r3;
    s32 var_lr;
    s32 var_r0;
    u32 temp_r0;
    u32 temp_r2;
    u8 *temp_ip;
    u8 *var_r0_2;
    s32 base_38 = M2C_FIELD(arg0, s32 *, 0x38);
    if (arg2 >= 3U) {
        sub_00126174(0, 0, 0);
    } else {
        {
            u32 rc = M2C_FIELD(arg0, s32 *, 0x38) + (arg2 * 0xC);
            temp_r0 = rc;
        }
        temp_r2 = temp_r0 + 0xCE0;
        if (temp_r2 != 0) {
            var_r0 = M2C_FIELD(temp_r2, s32 *, 0);
            if (var_r0 != 0) {
                var_r0_2 = M2C_FIELD(temp_r2, u8 **, 4);
                var_lr = 0;
                if (nw::ut::LinkIter<u8>(var_r0_2) != nw::ut::LinkIter<u8>((u8 *)((temp_r2 + 4)))) {
loop_5:
                    if ((var_lr != arg3) || (temp_ip = var_r0_2 - 0xD4, (M2C_FIELD(var_r0_2, u8 *, -0x15) != 0x6C))) {
                        var_r0_2 = M2C_FIELD(var_r0_2, u8 **, 0);
                        var_lr += 1;
                        if (nw::ut::LinkIter<u8>(var_r0_2) == nw::ut::LinkIter<u8>((u8 *)((temp_r2 + 4)))) {
                            var_r0 = 0;
                            return var_r0;
                        }
                        goto loop_5;
                    }
                    u8 *temp_ip_44 = temp_ip + 0x44;
                    temp_r2_2 = M2C_FIELD(temp_ip_44, s32 *, 0x58);
                    temp_r3 = M2C_FIELD((temp_ip + 0x9C), s32 *, 0x20);
                    M2C_FIELD(arg1, s16 *, 0) = (s16) (temp_r2_2 & ~0xF800);
                    s16 val = (s16) ((u32) (temp_r2_2 << 0x10) >> 0x1B);
                    M2C_FIELD(arg1, s16 *, 2) = val;
                    M2C_FIELD(arg1, u8 *, 4) = (s8) ((u32) (temp_r3 << 0x10) >> 0x18);
                    s32 temp_r3_in = temp_r3;
                    s32 temp_r2_2_in = temp_r2_2;
                    u8 val_2 = (u8) ((u32) (temp_r3_in << 8) >> 0x18);
                    M2C_FIELD(arg1, u8 *, 5) = val_2;
                    M2C_FIELD(arg1, u8 *, 6) = (u8) ((u32) (temp_r2_2_in << 6) >> 0x18);
                    M2C_FIELD(arg1, u8 *, 7) = (u8) ((M2C_FIELD(arg1, u8 *, 7) & ~0x80) | (((u32) M2C_FIELD(((u8 *) (var_r0_2 - 0xD4)), u32 *, 0xC8) >> 8) << 7));
                    f32 ahead = M2C_FIELD(((u8 *) (((u8 *) (var_r0_2 - 0xD4)) + 0x44)), f32 *, 8);
                    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(((u8 *) (var_r0_2 - 0xD4)), f32 *, 0x44);
                    M2C_FIELD(arg1, f32 *, 0xC) = arg_s3;
                    M2C_FIELD(arg1, f32 *, 0x10) = (f32) M2C_FIELD(((u8 *) (((u8 *) (var_r0_2 - 0xD4)) + 0x44)), f32 *, 4);
                    M2C_FIELD((arg1 + 0x10), f32 *, 4) = (f32) ahead;
                    return 1;
                }
                var_r0 = 0;
                return var_r0;
            }
            /* Duplicate return node #9. Try simplifying control flow for better match */
            return var_r0;
        }
    }
block_8:
    var_r0 = 0;
    return var_r0;
}
