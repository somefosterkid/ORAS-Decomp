//! 0x004902C4 sub_main_004902C4
#include "types.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "Unk_Vec3At0E8.h"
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
extern "C" s32 sub_main_00396774(Unk_Vec3At0E8 *, f32 *);
extern "C" s32 sub_main_0039B594(Unk_Vec3At0E8 *, f32, f32, f32);
extern "C" u32 sub_main_0048AF80(int);



extern "C" void sub_main_004902C4(u8 *arg0) {
    u8 *arg0_s = arg0;
    Vec3 sp0;
    Unk_Vec3At0E8 *temp_r0;
    Unk_Vec3At0E8 *temp_r0_10;
    Unk_Vec3At0E8 *temp_r0_11;
    Unk_Vec3At0E8 *temp_r0_8;
    Unk_Vec3At0E8 *temp_r0_9;
    f32 temp_s0;
    f32 temp_s0_3;
    f32 temp_s16;
    s32 temp_r4;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r7;
    s32 var_r7_2;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 *temp_r5;
    u8 *temp_r5_2;
    temp_s0 = M2C_FIELD(arg0, f32 *, 0xCC) + M2C_FIELD((arg0 + 0xCC), f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0xCC) = temp_s0;
    if (temp_s0 > 0.0f) {
        temp_s1 = (s32) temp_s0;
        var_r7 = 0;
        M2C_FIELD(arg0, f32 *, 0xCC) = (f32) (temp_s0 - (f32) temp_s1);
        if (temp_s1 <= 0) {
            goto block_10;
        }
loop_3:
        {
            f32 rc = 0.5f + ((f32) sub_main_0048AF80(0xA) * 0.1f);
            temp_s16 = rc;
        }
        {
            s32 rc = sub_main_0048AF80(9) - 4;
            temp_r4 = rc;
        }
        temp_s0_2 = (sub_main_0048AF80(0xA) - 5) * 0x12;
        sp0.x = M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x100)), f32 *, 0) + (f32) (temp_r4 * 0x12);
        u8 *part = arg0 + 0x100;
        sp0.z = M2C_FIELD((M2C_FIELD(part, u8 **, 0x0)), f32 *, 8) + (f32) temp_s0_2;
            M2C_FIELD(&sp0, u32 *, 4) = M2C_FIELD(M2C_FIELD(part, u8 **, 0x0), u32 *, 4);
        {
            f32 rc = M2C_FIELD(arg0, f32 (**)(s32, f32 *), 0x104)(M2C_FIELD(arg0, s32 *, 0x108), &sp0.x);
            temp_s0_3 = rc;
        }
        sp0.y = temp_s0_3;
        if (!(M2C_BITWISE(s32, temp_s0_3) == 0xBF800000)) {
            var_r4 = 0;
            sp0.y = temp_s0_3 + 1.0f;
            do {
                temp_r5 = arg0_s + (var_r4 * 4);
                if (!(M2C_FIELD(temp_r5, Unk_Vec3At0E8 **, 0xAC) != 0)) {
                    sub_00126174(0, 0, 0);
                }
                {
                    Unk_Vec3At0E8 * rc = M2C_FIELD(temp_r5, Unk_Vec3At0E8 **, 0xAC);
                    temp_r0 = rc;
                }
                if (M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(Unk_Vec3At0E8 *), 0x4C)(temp_r0) == 0) {
                    goto block_21;
                }
                var_r4 += 1;
            } while (var_r4 < 8);
        }
block_9:
        var_r7 += 1;
        if (var_r7 < temp_s1) {
            goto loop_3;
        }
    }
block_10:
    var_r4_2 = 0;
    do {
        temp_r5_2 = arg0_s + (var_r4_2 * 4);
        {
            u8 ** rc = M2C_FIELD(temp_r5_2, u8 ***, 0xAC);
            temp_r0_2 = rc;
        }
        if (temp_r0_2 != 0) {
            var_r7_2 = 1;
            if (!(M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 0xC8)(temp_r0_2, 0) == 0)) {
                { u8 ** rc = M2C_FIELD(temp_r5_2, u8 ***, 0xAC); temp_r0_3 = rc; }
                if (M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32), 0xF4)(temp_r0_3, 0) != 0) {
                    goto block_15;
                }
                var_r7_2 = 0;
            }
block_15:
            { u8 ** rc = M2C_FIELD(temp_r5_2, u8 ***, 0xAC); temp_r0_4 = rc; }
            if (!(M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32), 0xC8)(temp_r0_4, 1) == 0)) {
                temp_r0_5 = M2C_FIELD(temp_r5_2, u8 ***, 0xAC);
                if (M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32), 0xF4)(temp_r0_5, 1) == 0) {
                    goto block_19;
                }
            }
            if (!(var_r7_2 == 0)) {
                temp_r0_6 = M2C_FIELD(temp_r5_2, u8 ***, 0xAC);
                M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32), 0x48)(temp_r0_6, 0);
            }
        }
block_19:
        var_r4_2 += 1;
    } while (var_r4_2 < 8);
    return;
block_21:
    temp_r0_7 = M2C_FIELD((arg0_s + (var_r4 * 4)), u8 ***, 0xAC);
    M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, s32), 0x48)(temp_r0_7, 1);
    temp_r0_8 = M2C_FIELD(temp_r5, Unk_Vec3At0E8 **, 0xAC);
    M2C_FIELD(M2C_FIELD(temp_r0_8, u8 **, 0), s32 (**)(Unk_Vec3At0E8 *, s32, f32), 0xCC)(temp_r0_8, 0, 0.0f);
    temp_r0_9 = M2C_FIELD(temp_r5, Unk_Vec3At0E8 **, 0xAC);
    M2C_FIELD(M2C_FIELD(temp_r0_9, u8 **, 0), s32 (**)(Unk_Vec3At0E8 *, s32, f32), 0xCC)(temp_r0_9, 1, 0.0f);
    temp_r0_10 = M2C_FIELD(temp_r5, Unk_Vec3At0E8 **, 0xAC);
    M2C_FIELD(M2C_FIELD(temp_r0_10, u8 **, 0), s32 (**)(Unk_Vec3At0E8 *, s32, f32), 0xD4)(temp_r0_10, 0, 1.0f);
    temp_r0_11 = M2C_FIELD(temp_r5, Unk_Vec3At0E8 **, 0xAC);
    M2C_FIELD(M2C_FIELD(temp_r0_11, u8 **, 0), s32 (**)(Unk_Vec3At0E8 *, s32, f32), 0xD4)(temp_r0_11, 1, 1.0f);
    sub_main_00396774(M2C_FIELD(temp_r5, Unk_Vec3At0E8 **, 0xAC), &sp0.x);
    sub_main_0039B594(M2C_FIELD(temp_r5, Unk_Vec3At0E8 **, 0xAC), temp_s16, temp_s16, temp_s16);
    goto block_9;
}
