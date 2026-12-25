//@flags: fpreg
//! DllKawaigari:0x00043368 sub_DllKawaigari_00043368
#include "types.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllKawaigari_00000260(s32, s32);
extern "C" s32 sub_DllKawaigari_00000268(...);
extern "C" s32 sub_DllKawaigari_00000270(s32, s32, s32, int, s32);
extern "C" s32 sub_DllKawaigari_00000280(...);
extern "C" s32 sub_DllKawaigari_00000C88(s32, s32, s32, float *);
extern "C" s32 sub_DllKawaigari_0001DE80(u8 *, u32, int);






extern s32 data_DllKawaigari_000E0FF0;

extern "C" void sub_DllKawaigari_00043368(u8 *arg0, f32 arg_s0) {
    u8 *arg0_s = arg0;
    f32 arg_s0_c = arg_s0;
    s32 sp0;
    Vec3 sp4;
    u8 order[7];
    u32 var_r4;
    u32 var_r6;
    u32 var_r6_2;
    var_r4 = 0;
    { s32 rc = M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0x38), s32 *, 0xC); sp0 = rc; }
    do {
        s32 *temp_r6;
        temp_r6 = (s32 *)((u8 *)(&data_DllKawaigari_000E0FF0) + (var_r4 * 8));
        sub_DllKawaigari_00000280(M2C_FIELD(arg0, s32 *, 0x20), sp0, *temp_r6, &sp4.x);
        sp4.x = sp4.x + arg_s0_c;
        if (arg_s0_c > 0.0f) {
            if (sp4.x >= 315.0f) {
                u8 temp_r0;
                sp4.x = sp4.x - 315.0f;
                temp_r0 = M2C_FIELD(arg0, u8 *, 0x8A);
                if (temp_r0 == var_r4) {
                    if (temp_r0 == 0) {
                        temp_r0 = 6;
                        M2C_FIELD(arg0, u8 *, 0x8A) = temp_r0;
                    } else {
                        temp_r0 = (u8) (temp_r0 - 1);
                        M2C_FIELD(arg0, u8 *, 0x8A) = temp_r0;
                    }
                    M2C_FIELD(arg0, u8 *, 0x8B) = (u8) (M2C_FIELD(arg0, u8 *, 0x8B) - 1);
                }
                if ((M2C_FIELD(arg0, f32 *, 0xA0) - 1.0f) < 0.0f) {
                    goto block_17;
                }
                goto block_18;
            }
        } else if (sp4.x <= 5.0f) {
            u8 temp_r0_2;
            sp4.x = sp4.x + 315.0f;
            temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x8A);
            if (temp_r0_2 == var_r4) {
                if (!(temp_r0_2 != 6)) {
                    M2C_FIELD(arg0, u8 *, 0x8A) = 0U;
                } else {
                    M2C_FIELD(arg0, u8 *, 0x8A) = (u8) (temp_r0_2 + 1);
                }
                M2C_FIELD(arg0, u8 *, 0x8B) = (u8) (M2C_FIELD(arg0, u8 *, 0x8B) + 1);
            }
            if (!((f32) M2C_FIELD(arg0, u8 *, 0x8C) > ((M2C_FIELD(arg0, f32 *, 0xA0) + 7.0f) - 1.0f))) {
block_17:
                sub_DllKawaigari_0001DE80(arg0, var_r4, 0);
            } else {
block_18:
                sub_DllKawaigari_0001DE80(arg0, var_r4, 1);
            }
        }
        sub_DllKawaigari_00000C88(M2C_FIELD(arg0, s32 *, 0x20), sp0, *temp_r6, &sp4.x);
        order[var_r4] = (u8) var_r4;
        var_r4 += 1;
    } while (var_r4 < 7U);
    var_r6 = 0;
    do {
        u32 var_r4_2;
        sub_DllKawaigari_00000280(M2C_FIELD(arg0, s32 *, 0x20), sp0, *((s32 *)((u8 *)(&data_DllKawaigari_000E0FF0) + (order[var_r6] * 8))), &sp4.x);
        var_r4_2 = var_r6;
        if (var_r6 < 7U) {
            do {
                Vec3 sp10;
                sub_DllKawaigari_00000280(M2C_FIELD(arg0, s32 *, 0x20), sp0, *((s32 *)((u8 *)(&data_DllKawaigari_000E0FF0) + (order[var_r4_2] * 8))), &sp10.x);
                if (sp4.x > sp10.x) {
                    u8 a = order[var_r4_2];
                    u8 b = order[var_r6];
                    order[var_r6] = a;
                    order[var_r4_2] = b;
                    sp4 = sp10;
                }
                var_r4_2 += 1;
            } while (var_r4_2 < 7U);
        }
        var_r6 += 1;
    } while (var_r6 < 7U);
    var_r6_2 = 0;
loop_27:
    { u8 *g_8a = &M2C_FIELD(arg0, u8 *, 0x8A); if (order[var_r6_2] == (*g_8a)) {
        u32 var_r4_3;
        var_r4_3 = 0;
        do {
            u32 var_r7;
            s32 var_r1;
            s32 var_gt;
            var_r7 = var_r6_2 + var_r4_3;
            if (!(var_r7 < 7U)) {
                var_r7 -= 7;
                var_r1 = M2C_FIELD(arg0, u8 *, 0x8B) - (var_r6_2 - var_r7);
            } else {
                var_r1 = M2C_FIELD(arg0, u8 *, 0x8B) + var_r4_3;
            }
            if (var_r1 >= 0) {
                var_gt = (s32) M2C_FIELD(arg0, u8 *, 0x8C) > var_r1;
            } else {
                var_gt = var_r1 > 0;
            }
            if (var_gt) {
                s32 temp_r7;
                s32 temp_r0_3;
                { s32 rc = sub_DllKawaigari_00000260(M2C_FIELD(arg0, s32 *, 0), temp_r0_3) - 1; temp_r7 = rc; }
                temp_r0_3 = sub_DllKawaigari_00000268(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0xC), *((s32 *)((u8 *)(&data_DllKawaigari_000E0FF0) + (order[temp_r7] * 8))));
                sub_DllKawaigari_00000270(M2C_FIELD(arg0, s32 *, 0x7C), temp_r7, temp_r0_3, 0, 0);
            }
            var_r4_3 += 1;
        } while (var_r4_3 < 7U);
        return;
    }
    var_r6_2 += 1;
    if (var_r6_2 >= 7U) {
        return;
    }
    goto loop_27; }
}
