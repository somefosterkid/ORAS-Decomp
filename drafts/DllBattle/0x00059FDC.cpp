//! DllBattle:0x00059FDC sub_DllBattle_00059FDC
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u16 b, u32 c);
extern "C" s32 sub_DllBattle_0005A35C(s32);
extern "C" s32 sub_DllBattle_0005F938(u8 *, u8);



//! DllBattle:0x00059FDC sub_DllBattle_00059FDC
extern "C" s32 sub_DllBattle_00059FDC(u8 *arg0) {
    u8 * h0;
    u8 h2;
    u8 * h4 = arg0;
    s32 temp_r0_3;
    s32 var_r2;
    s32 var_r3;
    s8 var_r4;
    u8 var_r4_2;
    u8 **temp_r0;
    u8 *var_r0;
    u8 *var_r1;
    var_r2 = 1;
    var_r3 = 3;
    u8 * h6 = arg0;
    arg0 = h6;
    var_r0 = arg0 + 0x75;
    var_r1 = arg0 + 0x7B;
    for (;;) {
        if (M2C_FIELD(var_r0, u8 *, 1) == 0) {
        } else if (M2C_FIELD(var_r1, u8 *, 1) != 0) {
        } else {
            var_r2 = 0;
        }
        if (M2C_FIELD(var_r0, u8 *, 2) == 0) {
        } else {
            if (M2C_FIELD(var_r1, u8 *, 2) != 0) {
            } else {
                s32 h12 = 0;
                var_r2 = h12;
            }
        }
        var_r3 -= 1;
        var_r0 += 2;
        var_r1 += 2;
        bool h10 = var_r3;
        if (h10 == 0) {
            break;
        }
    }
    switch (var_r2) {
    default:
        return 1;
    case 0:
        h0 = arg0;
        temp_r0 = M2C_FIELD(h0, u8 ***, 0x38);
        var_r4 = 1;
        if (!(M2C_FIELD(*temp_r0, s32 (**)(u8 **), 0x64)(temp_r0) != 1)) {
            var_r4 = 2;
        }
        if (!(M2C_FIELD(*(M2C_FIELD(arg0, u8 ***, 0x38)), s32 (**)(u8 **), 0x64)((M2C_FIELD(arg0, u8 ***, 0x38))) != 2)) {
            var_r4 = 3;
        }
        var_r4_2 = var_r4;
        u32 h7 = (u32) var_r4_2;
        if (h7 >= 6U) {
            return 1;
        }
        for (;;) {
            u32 h11 = (u32) var_r4_2;
            u32 h14 = h11;
            u32 h15 = h14;
            if (!(h15 < 6U)) {
                s32 h9;
                h9 = 0;
                s32 h5;
                h5 = h9;
                sub_DllBattle_000003A8(h9, h5, h5);
            }
            const u8 &jt = (s8)M2C_FIELD(((var_r4_2 * 5) + arg0), u8 *, 8);
            if (jt == 0) {
                s32 h8 = (u32) var_r4_2;
                temp_r0_3 = sub_DllBattle_0005F938(h4, h8);
                h2 = var_r4_2;
                u8 h3 = h2;
                if (M2C_FIELD((arg0 + h3), u8 *, 0x76) == 0 && temp_r0_3 != 0 && sub_DllBattle_0005A35C(temp_r0_3) != 0) {
                    break;
                }
            }
            var_r4_2 += 1;
            u8 h13 = var_r4_2;
            if (!((u32) h13 < 6U)) {
                return 1;
            }
        }
        return 0;
    }
}
