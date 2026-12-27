//@flags: O2
//! DllSkyTrip:0x0000C910 sub_DllSkyTrip_0000C910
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



extern f32 data_005A4314;
extern f32 data_005A5730;
extern s32 data_DllSkyTrip_000000E4;
extern s32 data_DllSkyTrip_000000F0;
extern s32 data_DllSkyTrip_000000FC;
extern s32 data_DllSkyTrip_00000108;
extern s32 data_DllSkyTrip_00000114;
extern s32 data_DllSkyTrip_00000120;
extern s32 data_DllSkyTrip_0000012C;
extern s32 data_DllSkyTrip_00000138;
extern s32 data_DllSkyTrip_00000144;
extern s32 data_DllSkyTrip_00000150;
extern s32 data_DllSkyTrip_00000174;
extern s32 data_DllSkyTrip_00011448;

static __forceinline u8 * Step1(f32 word1_3) {
    u8 *temp_r4;
    M2C_FIELD(&data_DllSkyTrip_00011448, f32 *, 4) = word1_3;
    temp_r4 = ((u8 *)&data_DllSkyTrip_00011448) - 0x38;
    {
        f32 *at = &M2C_FIELD(temp_r4, f32 *, 0x20);
        *at = (f32) (data_005A5730 * 0.15f);
    }
    M2C_FIELD(temp_r4, f32 *, 0x58) = 0.1f;
    {
        f32 *at_3 = &M2C_FIELD((temp_r4 + 0x58), f32 *, 4);
        *at_3 = 0.2f;
    }
    {
        f32 *at_2 = &M2C_FIELD(temp_r4, f32 *, 0x24);
        *at_2 = (f32) (data_005A5730 * -0.2f);
    }
    f32 val = (f32) (((f32) (data_005A4314 * 0.0055555557f)) * 15.0f);
    M2C_FIELD(temp_r4, f32 *, 0x28) = val;
    return temp_r4;
}
static __forceinline void Piece1(u8 *temp_r4, f32 val1) { ( ( f32 * ) ( temp_r4 + 0x50 ) ) [ 0 ] = 43698.0f ; ( ( f32 * ) ( temp_r4 + 0x50 ) ) [ 1 ] = val1 ; }
static __forceinline void Piece2(u8 *temp_r0_2, f32 val2, f32 val2_1) { M2C_FIELD ( & data_DllSkyTrip_00000150 , f32 * , 0xC ) = - 10168.0f ; M2C_FIELD ( temp_r0_2 , f32 * , 4 ) = val2 ; M2C_FIELD ( temp_r0_2 , f32 * , 8 ) = val2_1 ; }
static __forceinline void Piece3(u8 *temp_r0_3, f32 kept1, f32 val3) { M2C_FIELD ( & data_DllSkyTrip_00000150 , f32 * , 0x18 ) = - 6659.0f ; M2C_FIELD ( temp_r0_3 , f32 * , 4 ) = kept1 ; M2C_FIELD ( temp_r0_3 , f32 * , 8 ) = val3 ; }
extern "C" void sub_DllSkyTrip_0000C910(void) {
    f32 word1_3;
    f32 h6 = 0.0f;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r4;
    // colour: four separate float stores (1.0 created first -> lower register)
    f32 hi = 1.0f;
    f32 lo = 0.7f;
    {
        f32 *rt_1 = &M2C_FIELD(&data_DllSkyTrip_00000174, f32 *, 0);
        rt_1[0] = lo;
        rt_1[1] = lo;
    }
    M2C_FIELD(&data_DllSkyTrip_00000174, f32 *, 8) = hi;
    M2C_FIELD(&data_DllSkyTrip_00000174, f32 *, 0xC) = hi;
    temp_r0 = (u8 *)&data_DllSkyTrip_00000174 - 0x9C;
    s32 h7 = 0;
    {
        {
            f32 arg1_3 = 1900.0f;
            f32 h0 = 0.0f;
            M2C_FIELD(temp_r0, Vec3 *, 0).Set(h0, arg1_3, 1750.0f);
        }
    }
    {
        f32 arg1_4 = 0.0f;
        M2C_FIELD(&data_DllSkyTrip_000000E4, Vec3 *, 0).Set(h6, (f32) data_005A5730, arg1_4);
    }
    f32 word0_3 = (f32) (-2247.0f);
    word1_3 = (f32) (-5432.0f);
    M2C_FIELD(&data_DllSkyTrip_00011448, f32 *, h7) = word0_3;
    f32 h4 = 0.0055555557f;
    temp_r4 = Step1(word1_3);
    f32 val_3 = (f32) (((f32) (data_005A4314 * h4)) * 30.0f);
    M2C_FIELD(temp_r4, f32 *, 0x2C) = val_3;
    f32 h3 = 1750.0f;
    f32 kept1 = 90.0f;
    {
        f32 arg1_4 = -150.0f;
        f32 arg1_3 = kept1;
        M2C_FIELD(&data_DllSkyTrip_000000F0, Vec3 *, 0).Set(0.0f, arg1_3, arg1_4);
    }
    M2C_FIELD(&data_DllSkyTrip_000000FC, Vec3 *, 0).Set(0.0f, 40.0f, 0.0f);
    f32 h5 = 0.0f;
    M2C_FIELD(&data_DllSkyTrip_00000108, Vec3 *, 0).Set(-100.0f, 300.0f, -350.0f);
    M2C_FIELD(&data_DllSkyTrip_00000114, Vec3 *, 0).Set(h5, h5, h5);
    M2C_FIELD(&data_DllSkyTrip_00000120, Vec3 *, 0).Set(-40.0f, h5, 150.0f);
    M2C_FIELD(&data_DllSkyTrip_0000012C, Vec3 *, 0).Set(h5, 30.0f, -120.0f);
    M2C_FIELD(&data_DllSkyTrip_00000138, Vec3 *, 0).Set(h5, 30.0f, h5);
    M2C_FIELD(&data_DllSkyTrip_00000144, Vec3 *, 0).Set(h5, 1900.0f, h3);
    // three float pairs, each stored through one base
    f32 *q40 = (f32 *)(temp_r4 + 0x40);
    f32 word0 = (f32) (-14773.0f);
    lo = (f32) (-11408.0f);
    q40[0] = word0;
    q40[1] = lo;
    u32 *p40 = (u32 *)(temp_r4 + 0x40);
    f32 *q48 = (f32 *)(temp_r4 + 0x48);
    f32 word0_2 = (f32) (28925.0f);
    f32 word1_2 = (f32) (17074.0f);
    q48[0] = word0_2;
    q48[1] = word1_2;
    u32 *p48 = (u32 *)(temp_r4 + 0x48);
    Piece1(temp_r4, 28482.0f);
    // word copies (the game moves these through core registers)
    s32 h1 = p40[0];
    M2C_FIELD(temp_r4, u32 *, 0x10) = h1;
    u8 * h8 = temp_r4;
    M2C_FIELD(h8, u32 *, 0x14) = p48[0];
    s32 h2 = p40[1];
    { u32 *rt_1 = &M2C_FIELD(h8, u32 *, 0x18); rt_1[0] = h2; rt_1[1] = p48[1]; }
    M2C_FIELD(&data_DllSkyTrip_00000150, Vec3 *, 0).Set(-10138.0f, kept1, 2433.0f);
    temp_r0_2 = (u8 *)&data_DllSkyTrip_00000150 + 0xC;
    Piece2(temp_r0_2, kept1, 6714.0f);
    temp_r0_3 = (u8 *)&data_DllSkyTrip_00000150 + 0x18;
    Piece3(temp_r0_3, kept1, 10937.0f);
}
