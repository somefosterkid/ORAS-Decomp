//@flags: fpreg
//! DllKawaigari:0x00039D9C sub_DllKawaigari_00039D9C
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 *sub_DllKawaigari_00000328(...);
extern "C" s32 sub_DllKawaigari_000005B0(u8 *, u8 *, s32, u8);


extern f32 data_005A4314;
extern s32 data_DllKawaigari_000E1524;

extern "C" void sub_DllKawaigari_00039D9C(void) {
    f32 temp_s16;
    s32 *temp_r0_2;
    s32 temp_r0;
    s32 var_r1;
    u8 *temp_r0_3;
    u8 *temp_r4;
    u8 *temp_r4_c;
    f32 temp_s16_in;
    temp_r0 = M2C_FIELD(M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 0x48), s32 *, 0x20);
    if (temp_r0 != 0) {
        if ((temp_r0_2 = sub_DllKawaigari_00000328(temp_r0, &data_DllKawaigari_000E1524)) != 0) {
            var_r1 = *temp_r0_2;
        } else {
            var_r1 = 0;
        }
        temp_s16 = 1.0f - ((4.0f - (f32) var_r1) * 0.25f * 0.5f);
        {
            u8 * c17_0 = M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 0x48);
            temp_r0_3 = M2C_FIELD(c17_0, u8 **, 0x40);
        }
        {
            temp_r4 = (*(&M2C_FIELD(temp_r0_3, u8 **, 0x40)));
            temp_r4_c = temp_r4;
            f32 rhs = (f32) var_r1;
            temp_s16 = 1.0f - ((4.0f - rhs) * 0.25f * 0.5f);
            sub_DllKawaigari_000005B0(temp_r0_3, temp_r4_c, M2C_FIELD(temp_r0_3, s32 *, 0x28), M2C_FIELD(temp_r0_3, u8 *, 0x48));
            u8 *temp_r0_b0 = M2C_FIELD(temp_r4_c, u8 **, 0xB0);
            f32 k_2 = 0.0055555557f;
            M2C_FIELD(temp_r0_b0, f32 *, 0) = (f32) (M2C_FIELD(temp_r0_b0, f32 *, 0) * temp_s16);
            temp_s16_in = temp_s16;
            {
                f32 *rt_0 = &M2C_FIELD(temp_r0_b0, f32 *, 4);
                rt_0[0] = (f32) (M2C_FIELD(temp_r0_b0, f32 *, 4) * temp_s16_in);
                rt_0[1] = (f32) (M2C_FIELD(temp_r0_b0, f32 *, 8) * temp_s16_in);
            }
            u8 *temp_r4_c_94 = temp_r4_c + 0x94;
            {
                f32 *rt_1 = &M2C_FIELD(temp_r4_c, f32 *, 0x94);
                rt_1[0] = (f32) (M2C_FIELD(temp_r4_c, f32 *, 0x94) * temp_s16_in);
                rt_1[1] = (f32) (M2C_FIELD(temp_r4_c, f32 *, 0x98) * temp_s16_in);
                rt_1[2] = (f32) (M2C_FIELD(temp_r4_c, f32 *, 0x9C) * temp_s16_in);
            }
            f32 fma0 = data_005A4314 * k_2 * 25.0f;
            {
                f32 fma0 = data_005A4314 * 0.0055555557f * 25.0f;
                {
                    f32 *at_1 = &M2C_FIELD(temp_r4_c_94, f32 *, 0x0);
                    f32 rhs_2 = M2C_FIELD(temp_r4_c_94, f32 *, 0x0);
                    *at_1 = (f32) ((fma0) + rhs_2);
                }
            }
        }
    }
}
