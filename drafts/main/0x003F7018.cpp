//@flags: fpregO2
//! 0x003F7018 sub_main_003F7018
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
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


static inline bool Eq(const u16 &a, int b) { return a == b; }
extern "C" u32 sub_main_0019C5F8(s32, s32);
extern "C" u32 sub_main_0019C6C8(s32, s32);


extern "C" u32 sub_main_003F7018(u8 *arg0, s32 arg1) {
    u8 *temp_r6_s2BC;
    u8 *temp_r1_s3600;
    s32 teq;
    u8 *arg0_s = arg0;
    s32 var_ip;
    u16 temp_r2_2;
    u32 temp_r2;
    u32 var_r0;
    u32 var_r1;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r6;
    var_r0 = 1 & ~M2C_FIELD((arg0 + 0x3000), s32 *, 0x6B0);
    if (nw::ut::CheckFlag<u32>(M2C_FIELD((arg0 + 0x3000), s32 *, 0x6B0), 1U)) {
        temp_r6 = arg0 + 0x3400;
        temp_r6_s2BC = temp_r6 + 0x2BC;
        {
            s32 ha = M2C_FIELD(temp_r6_s2BC, s32 *, 0x0);
            var_r0 = sub_main_0019C5F8(ha, arg1);
        }
        if (var_r0 == 0) {
            return var_r0;
        }
        if ((temp_r2 = M2C_FIELD(arg0, u32 *, 0x36C8)) != 0) {
            var_r0 = temp_r2 & 1;
            var_r1 = 0;
            for (var_r1 = 0; var_r1 < var_r0; var_r1++) {
                if (M2C_FIELD((arg0_s + (var_r1 * 0x18)), u16 *, 0x36CC) == arg1) {
                    return var_r0;
                }
            }
            if (temp_r2 > var_r0) {
                do {
                    temp_r1 = arg0_s + (var_r0 * 0x18);
                    temp_r1_s3600 = temp_r1 + 0x3600;
                    if (M2C_FIELD(temp_r1_s3600, u16 *, 0xCC) != arg1 && M2C_FIELD(temp_r1_s3600, u16 *, 0xE4) != arg1) {
                        var_r0 += 2;
                    } else {
                        return var_r0;
                    }
                } while (temp_r2 > var_r0);
            }
        }
        temp_r2_2 = M2C_FIELD(arg0_s, u16 *, 0x36A0);
        var_r0 = 0;
        if (!(var_r0 < M2C_FIELD(arg0_s, u16 *, 0x36A0))) {
            return sub_main_0019C6C8(M2C_FIELD(temp_r6_s2BC, s32 *, 0x0), arg1);
        }
        for (;;) {
            u8 * held1 = M2C_FIELD((arg0_s + 0x3400), u8 * *, 0x29C);
            temp_r1_2 = held1 + (var_r0 * 0xAB0);
            var_ip = (nw::ut::CheckFlag<u32>(M2C_FIELD(temp_r1_2, u32 *, 4), 1U)) ? 1 : 0;
            if ((teq = (var_ip) ^ 1, teq != 0) || !Eq(M2C_FIELD(temp_r1_2, u16 *, 0x884), arg1)) {
                var_r0 += 1;
                if ((u32) temp_r2_2 <= var_r0) {
                    return sub_main_0019C6C8(M2C_FIELD(temp_r6_s2BC, s32 *, 0x0), arg1);
                }
            } else {
                break;
            }
        }
        return var_r0;
    }
    return var_r0;
}
