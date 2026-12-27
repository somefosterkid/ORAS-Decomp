//@flags: fpreg
#include <math.h>
//! DllFieldDemo:0x00000A38 sub_DllFieldDemo_00000A38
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


extern "C" s32 sub_DllFieldDemo_00000210(void);
extern "C" s32 sub_DllFieldDemo_00000218(void);
extern "C" f32 sub_DllFieldDemo_00000220(f32, f32);
extern "C" f32 sub_DllFieldDemo_00000228(f32);
extern "C" s32 sub_DllFieldDemo_00000230(u32 a, u32 b, u32 c);





extern f32 data_005A4310;

extern "C" void sub_DllFieldDemo_00000A38(u8 *arg0) {
    f32 h4;
    s32 temp_r5 = sub_DllFieldDemo_00000210();
    f32 temp_s0 = (f32) sub_DllFieldDemo_00000218() * 1.002f * 0.033333335f;
    if ((temp_r5 >= 0) && (temp_s0 >= 0.0f)) {
        f32 temp_s19 = (f32) temp_r5 / temp_s0;
        M2C_FIELD(arg0, u32 *, 0xA8) = M2C_FIELD(arg0, u32 *, 0xA4);
        f32 h1 = temp_s19;
        f32 temp_s17 = sub_DllFieldDemo_00000220(h1, 0.5f);
        f32 temp_s16 = M2C_FIELD(arg0, f32 *, 0xA8);
        f32 h3 = temp_s16;
        f32 temp_s18 = temp_s17 - h3;
        f32 var_s0 = sub_DllFieldDemo_00000228(h1);
        f32 d2 = var_s0 - h3;
        f32 h7 = 1.0f;
        h4 = 1.0f;
        f32 h0 = temp_s18 - h4;
        f32 h8 = h0;
        f32 h10 = h8;
        f32 h2 = h10;
        f32 h5 = d2;
        d2 = h5;
        if (!((fabsf(h2) > data_005A4310) && !(fabsf(d2 - h7) > data_005A4310))) {
            {
                f32 *at_1 = &M2C_FIELD(arg0, f32 *, 0xA4);
                *at_1 = temp_s17;
            }
            var_s0 = M2C_FIELD(arg0, f32 *, 0xA4);
        } else {
            M2C_FIELD(arg0, f32 *, 0xA4) = var_s0;
        }
        if (h3 > var_s0) {
            M2C_FIELD(arg0, f32 *, 0xA4) = h3;
            sub_DllFieldDemo_00000210();
            return;
        }
        s32 h11 = (s32) (var_s0 - h3);
        s32 h6 = M2C_FIELD(arg0, s32 *, 0xAC);
        M2C_FIELD(arg0, s32 *, 0xAC) = (s32) (h11 + h6);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x98) = (s32) (M2C_FIELD(arg0, s32 *, 0x98) + 1);
    sub_DllFieldDemo_00000230(0, 0, 0);
}
