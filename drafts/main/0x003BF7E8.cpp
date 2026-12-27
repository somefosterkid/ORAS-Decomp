//@flags: fpregO2
//! 0x003BF7E8 sub_main_003BF7E8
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


extern "C" u8 *_Znaj(...);
extern "C" u8 *__aeabi_vec_ctor_nocookie_nodtor(...);


extern s32 sub_main_003BF1C0;

extern "C" u8 *sub_main_003BF7E8(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3, u8 *arg4) {
    u8 * h3 = arg0;
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    s32 var_sb;
    u8 temp_r7;
    u8 *temp_r1_3;
    u8 *temp_r1_4;
    u8 *temp_r1_5;
    u8 *temp_r5_3;
    u8 *var_r0;
    u8 *var_r5;
    var_r5 = arg1 + 1;
    temp_r7 = *arg1;
    M2C_FIELD(arg0, u8 **, 0) = arg2;
    M2C_FIELD(h3, u8 *, 0x18) = temp_r7;
    u8 * h7 = arg2;
    M2C_FIELD(h7, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg4, s32 *, 0xC) = 0;
    if (temp_r7 != 0) {
        var_r0 = _Znaj(temp_r7 * 0x50, arg3);
        if (var_r0 != 0) {
            var_r0 = __aeabi_vec_ctor_nocookie_nodtor(var_r0, &sub_main_003BF1C0, 0x50, temp_r7);
        }
        var_r3 = 0;
        s32 var_ip = 0;
        s32 h0 = 0;
        s32 h4 = (s32) temp_r7;
        var_r2 = h0;
        M2C_FIELD(arg0, u8 **, 4) = var_r0;
        if (h4 <= 0) {
            M2C_FIELD(arg0, s8 *, 0x19) = 0;
            return var_r5;
        }
loop_6:
        u8 * h1 = h7;
        if (!((s32) M2C_FIELD(h1, u8 *, 0x48) > (s32) ((s8) M2C_FIELD(var_r5, u8 *, 0)))) {
            { s32 rc = M2C_FIELD(h1, s32 *, 0x40); var_r1 = rc; }
        } else {
            { s32 rc = (((s8) M2C_FIELD(var_r5, u8 *, 0)) * M2C_FIELD(h1, u16 *, 0x4C)) + M2C_FIELD(h1, s32 *, 0x40); var_r1 = rc; }
        }
        M2C_FIELD(var_r0, s32 *, 0x44) = var_r1;
        M2C_FIELD(var_r0, f32 *, 0x24) = (f32) ((f32) M2C_FIELD(var_r5, u8 *, 1) * 0.01f);
        M2C_FIELD(var_r0, f32 *, 0x28) = (f32) ((f32) M2C_FIELD(((u8 *) (var_r5 + 1)), u8 *, 1) * 0.01f);
        M2C_FIELD(var_r0, f32 *, 0x2C) = (f32) ((f32) M2C_FIELD((((u8 *) (var_r5 + 1)) + 1), u8 *, 1) * 0.1f);
        temp_r5_3 = (((u8 *) (var_r5 + 1)) + 1) + 1;
        u8 ahead = M2C_FIELD(temp_r5_3, u8 *, 1) ;
        void * var_r5 = temp_r5_3 + 1 + 1;
        M2C_FIELD(var_r0, f32 *, 0x30) = (f32) ((f32) ahead * 0.1f * 0.27240694f);
        if (((s8) (*M2C_FIELD(var_r1, s8 **, 0xC0))) == 0x4C) {
            goto block_12;
        }
        if (((s8) (*M2C_FIELD(var_r1, s8 **, 0xC0))) != 0x52) {
            goto block_14;
block_12:
            temp_r1_3 = arg0 + (var_r3 * 4);
            var_r3 += 1;
            M2C_FIELD(temp_r1_3, u8 **, 0x10) = var_r0;
        } else {
            temp_r1_4 = h7 + (var_ip * 4);
            var_ip += 1;
            M2C_FIELD(temp_r1_4, u8 **, 8) = var_r0;
        }
block_14:
        var_sb = 0;
        if (!((s32) M2C_FIELD(arg4, s32 *, 4) <= 0)) {
loop_15:
            s32 h5 = var_sb << 5;
            { u8 * rc = M2C_FIELD(arg4, u8 * *, 0) + (h5); temp_r1_5 = rc; }
            s32 h2 = M2C_FIELD(temp_r1_5, s32 *, 0xC);
            var_sb += 1;
            if (h2 == M2C_FIELD(var_r0, s32 *, 0x44)) {
                M2C_FIELD(temp_r1_5, s32 *, 0x18) = 1;
                M2C_FIELD(var_r0, u8 **, 0x48) = temp_r1_5;
            }
            if (M2C_FIELD(temp_r1_5, s32 *, 0x10) == M2C_FIELD(var_r0, s32 *, 0x44)) {
                M2C_FIELD(temp_r1_5, s32 *, 0x18) = 1;
                M2C_FIELD(var_r0, u8 **, 0x48) = temp_r1_5;
            }
            u32 h6 = M2C_FIELD(temp_r1_5, s32 *, 0x14);
            if (h6 == M2C_FIELD(var_r0, s32 *, 0x44)) {
                M2C_FIELD(temp_r1_5, s32 *, 0x18) = 1;
                M2C_FIELD(var_r0, u8 **, 0x48) = temp_r1_5;
            }
            if ((s32) M2C_FIELD(arg4, s32 *, 4) > var_sb) {
                goto loop_15;
            }
        }
        var_r2 += 1;
        var_r0 += 0x50;
        if (h4 > var_r2) {
            goto loop_6;
        }
    } else {
        M2C_FIELD(h7, u8 **, 4) = 0;
    }
block_23:
    M2C_FIELD(arg0, s8 *, 0x19) = 0;
    return var_r5;
}
