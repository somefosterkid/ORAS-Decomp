//@flags: fpreg
//! DllUSGymWater:0x00000428 sub_DllUSGymWater_00000428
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


extern "C" s32 sub_DllUSGymWater_00000180(u8 *);
extern "C" s32 sub_DllUSGymWater_00000188(...);
extern "C" s32 sub_DllUSGymWater_00000190(s32 *, s32, u8 *, s16 *, f32, f32);
extern "C" s32 sub_DllUSGymWater_00000198(s32, s32 *);
extern "C" s32 sub_DllUSGymWater_000001A0(s32);
extern "C" s32 sub_DllUSGymWater_000001A8(int, int, int, s32);






extern "C" u8 sub_DllUSGymWater_00000428(u8 *arg0) {
    f32 ld0;
    u8 *h7;
    u8 var_r0;
    s32 temp_sb;
    s32 var_r4;
    u8 *temp_r7;
    s32 temp_r8;
    s32 temp_r0;
    s32 h2;
    f32 h0;
    f32 h5;
    s32 h3;
    f32 h6;
    f32 h4;
    f32 h9;
    s32 h1;
    u8 *h8;
    u8 **temp_r0_2;
    s16 sp0[24];
    s32 sp30;
    h7 = arg0;
    var_r0 = M2C_FIELD(h7, u8 *, 0x28);
    switch (var_r0) {
    case 1:
        break;
    case 0:
        if (M2C_FIELD(h7, u8 **, 0x20) != 0) {
            temp_sb = sub_DllUSGymWater_00000180(M2C_FIELD(h7, u8 **, 0x18));
            var_r4 = 0;
            temp_r7 = M2C_FIELD(M2C_FIELD(h7, u8 **, 0x18), u8 **, 0x10C);
            temp_r8 = M2C_FIELD(temp_r7, s32 *, 0x7C);
            do {
                temp_r0 = sub_DllUSGymWater_00000188(temp_sb, *(s32 *)(M2C_FIELD(M2C_FIELD(h7, u8 **, 0x20), s32 *, 0x14) + (var_r4 * 0x10)));
                h2 = temp_r0;
                if (h2 != 0) {
                    sp0[0] = 0;
                    M2C_FIELD(sp0, f32 *, 0x4) = 0.0f;
                    h0 = 1.0f;
                    h5 = 0.0f;
                    h3 = temp_r8;
                    h6 = 0.0f;
                    M2C_FIELD(sp0, f32 *, 0x8) = h5;
                    M2C_FIELD(sp0, f32 *, 0xC) = h6;
                    h4 = 0.0f;
                    M2C_FIELD(sp0, f32 *, 0x14) = h4;
                    M2C_FIELD(sp0, f32 *, 0x18) = 0;
                    M2C_FIELD(sp0, f32 *, 0x1C) = h0;
                    h9 = 0.0f;
                    M2C_FIELD(sp0, f32 *, 0x20) = h9;
                    h1 = h3;
                    h8 = temp_r7;
                    {
                        ld0 = M2C_FIELD(sp0, f32 *, 0x50);
                        sub_DllUSGymWater_00000190(&sp30, h1, h8, &sp0[0], ld0, M2C_FIELD(sp0, f32 *, 0x20));
                    }
                    sub_DllUSGymWater_00000198(h2, &sp30);
                    sub_DllUSGymWater_000001A0(h2);
                }
                var_r4 += 1;
            } while (var_r4 < 3);
            temp_r0_2 = M2C_FIELD(h7, u8 ***, 0x24);
            if (temp_r0_2 != 0) {
                M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_2, 0, 1.0f);
            }
            sub_DllUSGymWater_000001A8(0xA00FA, 0, -1, 0);
            M2C_FIELD(h7, u8 *, 0x28) = (u8) (M2C_FIELD(h7, u8 *, 0x28) + 1);
        }
    default:
        var_r0 = 0;
        break;
    }
    return var_r0;
}
