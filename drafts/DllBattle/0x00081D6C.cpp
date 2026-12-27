//@flags: O2
//! DllBattle:0x00081D6C sub_DllBattle_00081D6C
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


extern "C" s32 sub_DllBattle_00000578(void *cursor, void *out, s32 advance);
extern "C" s32 sub_DllBattle_00000E00(s32, s32, f32);
extern "C" s32 sub_DllBattle_00059178(s32, s32, s32, s32, f32, f32, s32);



extern "C" void sub_DllBattle_00081D6C(void *arg0, u8 *arg1, u8 *arg2) {
    s32 sp4;
    s32 sp8;
    f32 var_s0;
    f32 var_s0_2;
    f32 var_s1;
    f32 var_s4;
    s32 temp_r5;
    s32 temp_r6;
    void * arg3_0 = arg0;
    temp_r6 = M2C_FIELD((arg2 + 4), s32 *, 4) - M2C_FIELD(arg2, s32 *, 4);
    temp_r5 = M2C_FIELD(arg2, s32 *, 0xC);
    sub_DllBattle_00000578(arg3_0, &sp8, 1);
    sub_DllBattle_00000578(arg0, &sp4, 1);
    s32 h7 = temp_r5;
    if (M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 (**)(u8 *), 0xE0)(arg1) == 0) {
        f32 h5 = 0.5f;
        f32 h0 = 0.007874016f;
        if (temp_r6 == 0) {
            var_s0_2 = sp4 < 0 ? h5 + (((f32) (sp4 + 0x7F) * 0.5f) * h0) : 1.0f + ((f32) sp4 * 0.007874016f);
            u32 h6 = temp_r5 * 4;
            sub_DllBattle_00000E00(M2C_FIELD((arg1 + (h6)), s32 *, 0x49C), h7, var_s0_2);
            return;
        }
        f32 h1 = 0.007874016f;
        if (sp8 < 0) {
            var_s0 = 0.5f;
            var_s4 = 0.5f * (f32) (sp8 + 0x7F);
        } else {
            var_s4 = (f32) sp8;
            var_s0 = 1.0f;
        }
        f32 h3 = h1;
        var_s0 = var_s0 + (var_s4 * h1);
        f32 h4 = var_s0 + (h3 * var_s4);
        f32 h2 = 0.5f;
        if (sp4 < 0) {
            var_s1 = h2 + ((f32) (sp4 + 0x7F) * 0.5f * h3);
        } else {
            var_s1 = 1.0f + (h3 * (f32) sp4);
        }
        sub_DllBattle_00059178(M2C_FIELD(arg1, s32 *, 0x194), temp_r6, M2C_FIELD((arg1 + (temp_r5 * 4)), s32 *, 0x49C), temp_r5, h4, var_s1, 2);
    } else {
        return;
    }
}
