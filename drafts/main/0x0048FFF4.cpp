//@flags: fpreg
//! 0x0048FFF4 sub_main_0048FFF4
#include "types.h"
#include "MathTypes.h"

// kept for its caller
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


extern "C" u32 sub_main_004CD168(u8 **);

extern "C" void sub_main_0048F3F0(u8 *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x68) != 0) && (M2C_FIELD(arg0, u8 *, 0xE4) != 0)) {
        f32 temp_s1;
        f32 temp_s0;
        Vec4 sp0;
        temp_s0 = M2C_FIELD(arg0, f32 *, 0xF0);
        temp_s1 = M2C_FIELD((arg0 + 0xF0), f32 *, 4);
        if (temp_s0 == temp_s1) {
            u8 **temp_r5;
            u32 var_r4;
            f32 temp_s16;
            temp_r5 = M2C_FIELD(arg0, u8 ***, 0xE0);
            temp_s16 = M2C_FIELD(arg0, f32 *, 0xEC);
            s32 z = 0;
            for (var_r4 = z; var_r4 < sub_main_004CD168(temp_r5); var_r4++) {
                sp0.x = 0.0f;
                sp0.y = 0.0f;
                sp0.z = 0.0f;
                sp0.w = 1.0f;
                M2C_FIELD(*temp_r5, s32 (**)(u8 **, u32, s32, f32 *), 0x54)(temp_r5, var_r4, z, &sp0.x);
                sp0.w = temp_s16;
                M2C_FIELD(*temp_r5, s32 (**)(u8 **, u32, s32, f32 *), 0x50)(temp_r5, var_r4, z, &sp0.x);
            }
            M2C_FIELD(arg0, u8 *, 0xE4) = 0;
        } else if (temp_s0 > temp_s1) {
            u8 **temp_r5_2;
            u32 var_r4_2;
            f32 var_s16;
            f32 temp_s2;
            f32 temp_s1_2;
            temp_s1_2 = temp_s1 + 1.0f;
            temp_s2 = M2C_FIELD(arg0, f32 *, 0xEC);
            var_s16 = temp_s2;
            M2C_FIELD(arg0, f32 *, 0xF4) = temp_s1_2;
            if ((temp_s1_2 == temp_s0) || (temp_s0 == 0.0f)) {
                M2C_FIELD(arg0, u8 *, 0xE4) = 0;
            }
            if ((temp_s1_2 != temp_s0) && (temp_s0 > 0.0f)) {
                f32 temp_s16_2;
                temp_s16_2 = M2C_FIELD(arg0, f32 *, 0xE8);
                var_s16 = temp_s16_2 + ((temp_s2 - temp_s16_2) * (temp_s1_2 / temp_s0));
            }
            temp_r5_2 = M2C_FIELD(arg0, u8 ***, 0xE0);
            s32 z2 = 0;
            for (var_r4_2 = z2; var_r4_2 < sub_main_004CD168(temp_r5_2); var_r4_2++) {
                sp0.x = 0.0f;
                sp0.y = 0.0f;
                sp0.z = 0.0f;
                sp0.w = 1.0f;
                M2C_FIELD(*temp_r5_2, s32 (**)(u8 **, u32, s32, f32 *), 0x54)(temp_r5_2, var_r4_2, z2, &sp0.x);
                sp0.w = var_s16;
                M2C_FIELD(*temp_r5_2, s32 (**)(u8 **, u32, s32, f32 *), 0x50)(temp_r5_2, var_r4_2, z2, &sp0.x);
            }
        }
    }
}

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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" u8 **_Z12sub_001235A8jPv(...);
extern "C" s32 sub_00126174(s32);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_00374C80(s32, s32, s32, int, int);
extern "C" u8 **sub_main_00381D8C(u8 **);
extern "C" u8 **sub_main_00381F48(u8 **);
extern "C" s32 sub_main_0038B600(void* p, void* obj, u32 a);
extern "C" s32 sub_main_0038B928(void* p, void* obj, u32 a);
extern "C" u8 **sub_main_00482458(u8 **);
extern "C" s32 sub_main_004C9904(...);
extern "C" s32 sub_main_004C9918(...);












extern "C" void sub_main_0048FFF4(u8 *arg0) {
    s32 sp10[4];
    s32 sp20[2];
    s32 sp28[2];
    s32 temp_r0;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 temp_r5;
    s32 var_r6;
    u32 var_r5;
    u32 var_r5_2;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 *temp_r4;
    if (M2C_FIELD(arg0, s32 *, 0x68) != 0) {
        var_r5 = 0;
        sp20[0] = (s32) M2C_FIELD(arg0, u16 *, 0x6E);
        sp20[1] = (s32) M2C_FIELD(arg0, u16 *, 0x70);
        do {
            temp_r0 = (&sp20[0])[var_r5];
            if (temp_r0 != 0) {
                if (!(sub_main_004C9904(M2C_FIELD(arg0, s32 *, 0x84) + (temp_r0 * 0x4C)) == 0)) {
                    var_r0 = _Z12sub_001235A8jPv(0x1C, M2C_FIELD(arg0, s32 *, 4));
                    if (!(var_r0 == 0)) {
                        var_r0 = sub_main_00381D8C(var_r0);
                    }
                } else {
                    if (!(sub_main_004C9918(M2C_FIELD(arg0, s32 *, 0x84) + ((&sp20[0])[var_r5] * 0x4C), M2C_FIELD(arg0, s32 *, 0x84)) != 0)) {
                        M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0xD8) = 0;
                        goto block_12;
                    }
                    var_r0 = _Z12sub_001235A8jPv(0x10, M2C_FIELD(arg0, s32 *, 4));
                    if (!(var_r0 == 0)) {
                        var_r0 = sub_main_00381F48(var_r0);
                    }
                }
                M2C_FIELD((arg0 + (var_r5 * 4)), u8 ***, 0xD8) = var_r0;
                {
                    s32 *g_7c = &M2C_FIELD(arg0, s32 *, 0x7C);
                    M2C_FIELD(*var_r0, s32 (**)(u8 **, s32, s32, s32, s32), 0xC)(var_r0, g_7c[0], g_7c[0], g_7c[2] + ((&sp20[0])[var_r5] * 0x4C), 0);
                }
            }
block_12:
            var_r5 += 1;
        } while (var_r5 < 2U);
        temp_r5 = M2C_FIELD(arg0, s32 *, 0x84) + (M2C_FIELD(arg0, u16 *, 0x6C) * 0x4C);
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x7C);
        const s32 &k = 0;
        s32 arg1_0 = temp_r5;
        s32 arg2_2 = temp_r1_2;
        s32 arg3_2 = arg2_2;
        if (sub_main_00374C80(arg1_0, temp_r1_2, arg3_2, k, 1) != 0) {
block_14:
            sp10[2] = 4;
            sp10[3] = 0;
            sp10[0] = 2;
            sp10[1] = 0;
            {
                var_r0_2 = (_Z12sub_001235A8jPv(0x17C, M2C_FIELD(arg0, s32 *, 4)));
            }
            if (!(var_r0_2 == 0)) {
                var_r0_2 = sub_main_00482458(var_r0_2);
            }
            M2C_FIELD(arg0, u8 ***, 0xE0) = var_r0_2;
            M2C_FIELD(*var_r0_2, s32 (**)(u8 **, s32, s32, s32, s32, s32 *), 0x104)(var_r0_2, M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(arg0, s32 *, 0x7C), temp_r5, 0, &sp10[0]);
            var_r5_2 = 0;
            sp28[0] = (s32) M2C_FIELD(arg0, u16 *, 0x72);
            sp28[1] = (s32) M2C_FIELD(arg0, u16 *, 0x74);
loop_17:
            var_r6 = ((&sp28[0])[var_r5_2] == 0);
            temp_r2 = M2C_FIELD((arg0 + (var_r5_2 * 4)), s32 *, 0xD8);
            if (temp_r2 == 0) {
                goto block_25;
            }
            temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0xE0);
            u8 ** temp_r0_2_in = temp_r0_2;
            M2C_FIELD(*temp_r0_2_in, s32 (**)(u8 **, s32, s32, s32, u32, s32, s32), 0x108)(temp_r0_2_in, M2C_FIELD(arg0, s32 *, 0x7C), temp_r2, 0, var_r5_2, -1, 0);
            temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0xE0);
            M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32, u32), 0x100)(temp_r0_3, var_r6, var_r5_2);
            if (var_r6 == 0) {
                goto block_24;
            }
        } else {
            sub_00126174(temp_r5);
            sub_main_0011F074(0, 0, 0);
            goto block_14;
block_24:
            temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0xE0);
            M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, u32, f32), 0xD4)(temp_r0_4, var_r5_2, 0.0f);
        }
block_25:
        var_r5_2 += 1;
        if (var_r5_2 < 2U) {
            goto loop_17;
        }
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, f32, f32), 0x3C)(arg0, 0.0f, 0.0f);
        sub_main_0048F3F0(arg0);
        sub_main_0038B600(M2C_FIELD(arg0, void **, 0xFC), M2C_FIELD(arg0, u8 ***, 0xE0), M2C_FIELD(arg0, s32 *, 0x34));
        temp_r4 = arg0 + 0x38;
        sub_main_0038B928(M2C_FIELD(temp_r4, void **, 0xC4), M2C_FIELD(temp_r4, void **, 0xA8), M2C_FIELD(arg0, s32 *, 0x38));
    }
    return;
}
