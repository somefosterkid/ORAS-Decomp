//@flags: fpreg
//! DllBattle:0x00009468 sub_DllBattle_00009468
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBattle_00000420(int, u32);
extern "C" u32 sub_DllBattle_00077DCC(u8 *, s32);
extern "C" u32 sub_DllBattle_0007A934(s32, int);




//! DllBattle:0x00009468 sub_DllBattle_00009468
extern "C" s32 sub_DllBattle_00009468(u8 *arg0, bool arg1, u32 arg2, s8 *arg3) {
    s32 h5 = arg1;
    u8 *temp_r0_2_4;
    u8 *arg0_c;
    u32 h7 = arg2;
    u32 arg2_c = h7;
    u32 arg2_c4;
    u32 temp_r0_3;
    s32 temp_r6;
    s32 var_r0;
    u16 temp_r2;
    u32 var_r0_2;
    u8 *temp_r0;
    u32 temp_r0_4;
    u8 *temp_r0_2;
    u8 *temp_r5;
    int kHeld0 = 0;
    int kHeld1 = 1;
    s16 h6 = (s16)arg1;
    u8 * h2 = arg0;
    u8 * h11 = h2;
    u8 * h9 = h11;
    if (M2C_FIELD(h2, u8 *, 0x90) == h5) {
        *arg3 = kHeld0;
        temp_r6 = M2C_FIELD(h2, s32 *, 8);
        arg2_c4 = arg2_c;
        if (!(arg2_c4 < 0x18U)) {
            sub_DllBattle_000003A8(kHeld0, kHeld0, kHeld0);
        }
        s32 h10 = temp_r6;
        temp_r5 = (u8 *) (h10 + (4 * arg2_c4));
        if (!(M2C_FIELD(temp_r5, s32 *, 0x84) != kHeld0)) {
            sub_DllBattle_000003A8(kHeld0, kHeld0, kHeld0);
        }
        if (!(sub_DllBattle_00077DCC(M2C_FIELD(h9, u8 **, 0), M2C_FIELD(temp_r5, s32 *, 0x84)) < 0x64U)) {
            var_r0 = 0xF5;
            return var_r0;
        }
        temp_r0 = M2C_FIELD(M2C_FIELD(h2, u8 **, 0), u8 **, 0x10);
        if (M2C_FIELD(temp_r0, u8 *, 1) == kHeld0 && M2C_FIELD(temp_r0, u8 *, 0x48) == kHeld0) {
            int h1 = kHeld1;
            u8 h3 = (s8)h1;
            s32 h8 = M2C_FIELD(h2, u8 *, 0x90);
            temp_r0_2 = M2C_FIELD(h2, u8 * *, 8) + (((h8 & h1) ^ h3) * 0x1C);
            temp_r0_2_4 = temp_r0_2 + 0x4;
            if (!((u32) M2C_FIELD((temp_r0_2_4), u8 *, 0x18) > kHeld0)) {
                var_r0_2 = kHeld0;
            } else {
                temp_r0_3 = M2C_FIELD(temp_r0_2_4, s32 *, 0x0);
                if (temp_r0_3 != kHeld0) {
                    temp_r0_4 = sub_DllBattle_0007A934(temp_r0_3, 0xD);
                    arg0_c = h2;
                    temp_r2 = M2C_FIELD(arg0_c, u16 *, 0x7A);
                    if ((u32) temp_r2 <= temp_r0_4) {
                        return 0x1A;
                    }
                    var_r0_2 = sub_DllBattle_00000420((temp_r2 - temp_r0_4) * 0x64, temp_r0_4);
                } else {
                    return 0x1A;
                }
            }
            u32 h4 = var_r0_2;
            if (h4 >= 0x4BU) {
                var_r0 = 0x1E;
                return var_r0;
            }
            u32 h0 = h4;
            if (h0 > 0x32U) {
                var_r0 = 0x1D;
                return var_r0;
            }
            if (h4 > 0x19U) {
                var_r0 = 0x1C;
                return var_r0;
            }
            if (h4 != kHeld0) {
                var_r0 = 0x1B;
                return var_r0;
            }
            return 0x1A;
        }
        var_r0 = 0x1B;
        return var_r0;
    }
    *arg3 = kHeld1;
    u8 *obj_838 = M2C_FIELD(h2, u8 **, 0) + (h6 * 0x38);
    if (!(M2C_FIELD(obj_838, s32 *, 0x838) != kHeld0)) {
        return 0x1F;
    }
    return 0x20;
}
