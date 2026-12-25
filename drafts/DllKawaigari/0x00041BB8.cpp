//@flags: fpreg
//! DllKawaigari:0x00041BB8 sub_DllKawaigari_00041BB8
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


extern "C" s32 sub_DllKawaigari_00000260(...);
extern "C" s32 sub_DllKawaigari_00000268(s32, s32);
extern "C" s32 sub_DllKawaigari_00000270(...);
extern "C" s32 sub_DllKawaigari_00000280(s32, s32, s32, float *);
extern "C" s32 sub_DllKawaigari_00000C88(s32, s32, s32, float *);
extern "C" s32 sub_DllKawaigari_0001DE80(u8 *, u32, int);






extern s32 data_DllKawaigari_000E0FF0;

extern "C" void sub_DllKawaigari_00041BB8(u8 *arg0, f32 arg_s0) {
    u8 *arg0_c = arg0;
    f32 sp4;
    s32 sp10;
    f32 temp_s0;
    s32 temp_r7;
    u32 var_r4;
    var_r4 = 0;
    const int kHeld439D8000 = 0x439D8000;
    temp_r7 = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x38), s32 *, 0xC);
    do {
        sub_DllKawaigari_00000280(M2C_FIELD(arg0_c, s32 *, 0x20), temp_r7, *(((s32 *)((u8 *)&data_DllKawaigari_000E0FF0 + (var_r4 * 8)))), &sp4);
        temp_s0 = sp4 + arg_s0;
        sp4 = temp_s0;
        if (arg_s0 > 0.0f) {
            if (M2C_BITWISE(s32, temp_s0) >= kHeld439D8000) {
                sp4 = temp_s0 - 315.0f;
                if (!((M2C_FIELD(arg0_c, f32 *, 0xA0) - 1.0f) >= 0.0f)) {
                    sub_DllKawaigari_0001DE80(arg0_c, var_r4, 0);
                } else {
                    sub_DllKawaigari_0001DE80(arg0_c, var_r4, 1);
                    sp10 = sub_DllKawaigari_00000260(M2C_FIELD(arg0_c, s32 *, 0), (u32) (M2C_FIELD(arg0_c, f32 *, 0xA0) - 1.0f)) - 1;
                    sub_DllKawaigari_00000270(M2C_FIELD(arg0_c, s32 *, 0x7C), sp10, sub_DllKawaigari_00000268(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x38), s32 *, 0xC), *(((s32 *)((u8 *)&data_DllKawaigari_000E0FF0 + (var_r4 * 8))))), 0, 0);
                }
            }
        } else if (M2C_BITWISE(s32, temp_s0) <= 0x40A00000) {
            sp4 = temp_s0 + 315.0f;
            if (((M2C_FIELD(arg0_c, f32 *, 0xA0) + 7.0f) - 1.0f) >= (f32) M2C_FIELD(arg0_c, u8 *, 0x8C)) {
                sub_DllKawaigari_0001DE80(arg0_c, var_r4, 0);
            } else {
                sub_DllKawaigari_0001DE80(arg0_c, var_r4, 1);
                {
                    s32 ld0 = M2C_FIELD(arg0_c, s32 *, 0);
                    sp10 = sub_DllKawaigari_00000260(ld0, (u32) M2C_FIELD(arg0_c, f32 *, 0xA0) + 6) - 1;
                }
                sub_DllKawaigari_00000270(M2C_FIELD(arg0_c, s32 *, 0x7C), sp10, sub_DllKawaigari_00000268(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x38), s32 *, 0xC), *(((s32 *)((u8 *)&data_DllKawaigari_000E0FF0 + (var_r4 * 8))))), 0, 0);
            }
        }
        sub_DllKawaigari_00000C88(M2C_FIELD(arg0_c, s32 *, 0x20), temp_r7, *(((s32 *)((u8 *)&data_DllKawaigari_000E0FF0 + (var_r4 * 8)))), &sp4);
        var_r4 += 1;
    } while (var_r4 < 7U);
}
