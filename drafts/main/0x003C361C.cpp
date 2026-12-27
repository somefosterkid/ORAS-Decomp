//@flags: fpreg
//! 0x003C361C sub_main_003C361C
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


extern "C" s32 sub_main_004CFFF4(u8 *, u8 *, u8 *);

//! 0x003C361C sub_main_003C361C
extern "C" u8 sub_main_003C361C(u8 *arg0, u8 *arg1, u8 *arg2) {
    s32 var_r0;
    u8 *var_r2;
    u8 h9;
    s8 temp_r4;
    u8 *temp_ip;
    s32 var_r2_2;
    u8 temp_r3;
    u8 *temp_ip_2;
    u8 *temp_r6;
    u8 * temp_r6_in;
    var_r2 = arg2;
    u8 temp_r1;
    temp_ip = M2C_FIELD(arg0, u8 **, 0x110);
    if (temp_ip != 0) {
        temp_r3 = *temp_ip;
        temp_ip_2 = temp_ip + 1;
        u32 h6 = (u32) temp_r3;
        u8 * h1 = arg0;
        u8 * arg0_in = h1;
        s32 var_r1 = 0;
        u8 * h13 = temp_ip_2;
        if (*var_r2 != 0) {
            do {
                temp_r4 = *var_r2;
                var_r2 += 1;
                var_r1 = (var_r1 * 0x83) ^ temp_r4;
            } while (*var_r2 != 0);
            h9 = temp_r3;
            u32 h12 = (s32) (temp_ip_2 + h9 + 3);
            u32 h0 = h12 & ~3;
            var_r2_2 = h0;
        } else {
            var_r2_2 = (s32) (h13 + temp_r3 + 3) & ~3;
        }
        u32 var_r4 = 0;
        while (h6 > var_r4) {
            u8 *temp_r2 = (u8 *) (var_r2_2 + 4);
            s32 h2 = 0;
            s32 h3 = var_r1;
            s32 h11 = 0;
            if (M2C_FIELD(var_r2_2, s32 *, 0) == h3) {
                if (arg1 != 0) {
                    temp_r1 = M2C_FIELD((temp_ip_2 + var_r4), u8 *, h2);
                    s32 lim = M2C_FIELD(arg0_in, u8 *, 0x48);
                    u8 h5 = temp_r1;
                    s32 ch = h5;
                    if ((u8)lim > ch) {
                        u8 h4 = temp_r1;
                        var_r0 = (M2C_FIELD(arg0_in, u16 *, 0x4C) * h4) + M2C_FIELD(arg0_in, s32 *, 0x40);
                    } else {
                        {
                            s32 rc = M2C_FIELD(arg0_in, s32 *, 0x40);
                            var_r0 = rc;
                        }
                    }
                    temp_r6 = (u8 *) (var_r0 + 0x30);
                    sub_main_004CFFF4(temp_r6, arg1, temp_r2);
                    temp_r6_in = temp_r6;
                    f32 c = M2C_FIELD(temp_r6_in, f32 *, 0xC);
                    f32 ahead = M2C_FIELD(temp_r6_in, f32 *, 0x1C);
                    f32 a0 = M2C_FIELD(arg1, f32 *, 0);
                    f32 ahead_2 = M2C_FIELD(temp_r6_in, f32 *, 0x2C);
                    M2C_FIELD(arg1, f32 *, h11) = (f32) (a0 + c);
                    
                    M2C_FIELD(arg1, f32 *, 4) = (f32) (ahead + (M2C_FIELD(arg1, f32 *, 4)));
                    f32 h8 = (f32) (M2C_FIELD(arg1, f32 *, 8) + ahead_2);
                    M2C_FIELD(arg1, f32 *, 8) = h8;
                }
                s32 h10 = var_r4 + 1;
                return (u8) (h10);
            }
            var_r4 += 1;
            var_r2_2 = (s32) (temp_r2 + 0xC);
        }
        return 0U;
    }
    return 0U;
}
