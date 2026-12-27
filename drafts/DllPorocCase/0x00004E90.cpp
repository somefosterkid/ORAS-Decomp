//! DllPorocCase:0x00004E90 sub_DllPorocCase_00004E90
#include "types.h"
#include "Vec3.h"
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
extern s32 data_DllPorocCase_00010AA4;

extern "C" s32 **sub_DllPorocCase_0000019C(s32, s32, s32, s32);
extern "C" s32 sub_DllPorocCase_000001E4(u8 *);
extern "C" s32 sub_DllPorocCase_000001EC(u8 *);
extern "C" s32 sub_DllPorocCase_000001F4(u8 *, s32, s32, s32, s32 *, s32, s32 *, s32, s32, s32, s32, s32);
extern "C" s32 sub_DllPorocCase_000004DC(u8 *);
extern "C" s32 sub_DllPorocCase_00000714(u8 *, s32, s32 *, s32);
extern "C" s32 sub_DllPorocCase_00000784(u8 *, s32, s32, s32, s32);
extern "C" u8 *sub_DllPorocCase_00000794(u8 *);
extern "C" s32 sub_DllPorocCase_0000079C(u8 *, s32 *, Vec3 *, s32 *, s32 *, Vec3 *, s32 *);
// 13 argument words per the listing; the last six are not yet mapped to game registers/stack slots
extern "C" s32 sub_DllPorocCase_000007A4(u8 *, s32 *, Vec3 *, s32 *, s32 *, Vec3 *, s32 *, s32, s32, s32, s32, s32, s32);
extern s32 data_DllPorocCase_000000E4;
extern s32 data_DllPorocCase_00010200;
extern s32 data_DllPorocCase_00010218;
extern s32 data_DllPorocCase_000149CC;
extern s32 data_DllPorocCase_000149E0;
extern s32 data_DllPorocCase_00015048;

static inline void TwinHeld(s32 kHeld)
{
    if (!(M2C_FIELD(&data_DllPorocCase_000149CC, s32 *, 0x14) & 1) &&
        (sub_DllPorocCase_000001E4((u8 *)&data_DllPorocCase_000149E0) != kHeld)) {
        M2C_FIELD(&data_DllPorocCase_00015048, s32 *, 8) = 0x2A;
        sub_DllPorocCase_000001EC((u8 *)&data_DllPorocCase_000149E0);
    }
}

static __forceinline void Piece1(Vec3 *twinVec) { twinVec[4].Set(90.0f, 0.0f, 0.0f); }
static __forceinline void Piece2(Vec3 *twinVec) { twinVec[3].Set(44.0f, -68.0f, 0.0f); }
static __forceinline void Part1(Vec3 *twinvec_1, Vec3 &sp54_1) { twinvec_1 [ 2 ] . Set ( 44.0f , - 68.0f , 0.0f ) ; twinvec_1 [ 3 ] . Set ( 136.0f , - 68.0f , 0.0f ) ; sp54_1 . Set ( 160.0f , 22.0f , 0.0f ) ; }
static __forceinline void Step1(Vec3 *twinVec, Vec3 &sp30, Vec3 &sp54, u8 *temp_r4) {
    twinVec[2].Set(136.0f, -68.0f, 0.0f);
    {
        float k0 = 22.0f;
        sp30.Set(160.0f, k0, 0.0f);
    }
    Vec3 * h6 = &twinVec[4];
    s32 * val_2 = (s32 *)h6;
    twinVec[0].Set(90.0f, 74.0f, 0.0f);
    Vec3 * h10 = &twinVec[2];
    f32 h2 = 0.0f;
    Vec3 * h5 = &twinVec[3];
    u8 * h11 = temp_r4 + 0x24;
    Vec3 * h7 = h5;
    s32 * val_4 = (s32 *)h7;
    s32 * h1 = (s32 *)h10;
    s32 * h8 = (s32 *)&twinVec[1];
    f32 h3 = 90.0f;
    Vec3 *sp54_at = &sp54;
    sub_DllPorocCase_0000079C(((u8 *) (h11 + 0x50)), h8, &sp30, h1, val_4, sp54_at, val_2);
    twinVec[0].Set(90.0f, 0.0f, 0.0f);
    sp30.Set(20.0f, 22.0f, h2);
    Part1(twinVec, sp54);
    twinVec[4].Set(h3, 74.0f, 0.0f);
    // the 13-word call is not yet mapped; the stack words are the ones the listing stores at [sp] .. [sp+0x18]
    s32 * val_3 = (s32 *)h5;
    s32 * h9 = (s32 *)&twinVec[1];
    sub_DllPorocCase_000007A4(temp_r4 + 0x37C, (s32 *)h6, sp54_at, val_3, (s32 *)&twinVec[2], &sp30, h9, 0, 0, 0, 0, 0, 0);
}
static inline void Part_ub_DllPorocCase_00004E90() {
    Vec3 sp54;
    f32 h0 = 20.0f;
    sp54.Set(h0, 22.0f, 0.0f);
}
extern "C" u8 *sub_DllPorocCase_00004E90(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    Vec3 twinVec[5];
    Vec3 sp30;
    Vec3 sp54;
    s32 **obj = sub_DllPorocCase_0000019C(arg0, arg1, 0, 0);
    *obj = (s32 *)&data_DllPorocCase_00010AA4;
    u8 *temp_r0_2 = sub_DllPorocCase_00000794(((u8 *) ((u8 *)obj + 0x74)));
    temp_r0_2 = sub_DllPorocCase_00000794(temp_r0_2 + 0x308);
    u8 *temp_r2 = temp_r0_2 + 0x308;
    M2C_FIELD(temp_r0_2, s32 *, 0x308) = arg4;
    M2C_FIELD(temp_r2, s32 *, 4) = arg2;
    M2C_FIELD(temp_r2, s32 *, 8) = 0;
    u8 *temp_r4 = temp_r0_2 - 0x37C;
    {
        s32 *rt_2 = &M2C_FIELD(temp_r0_2, s32 *, 0x31c);
        rt_2[0] = 0;
        rt_2[1] = 0;
    }
    M2C_FIELD(temp_r0_2, s32 *, 0x324) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x328) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x32C) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x318) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x317) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x316) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x315) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x314) = 0;
    TwinHeld(0);
    sub_DllPorocCase_000001F4(temp_r4, arg1, arg3, 1, &data_DllPorocCase_00015048, 8, &data_DllPorocCase_00010200, 1, 0x4B, 1, 0, 0);
    sub_DllPorocCase_00000784((u8 *)(sub_DllPorocCase_000004DC(temp_r4)), 0, 5, 1, 1);
    sub_DllPorocCase_00000714((u8 *)(sub_DllPorocCase_000004DC(temp_r4)), 0, &data_DllPorocCase_00010218, 3);
    Piece1(twinVec);
    Part_ub_DllPorocCase_00004E90();
    Piece2(twinVec);
    Step1(twinVec, sp30, sp54, temp_r4);
    return temp_r4;
}
