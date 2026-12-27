//@flags: noai
//! 0x004FED34 sub_main_004FED34
#include "VecTemplate.h"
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



extern s32 data_005F3DA4;
extern s32 data_0062FA50;
extern s32 data_0062FAB0;

static __forceinline void Piece1(s32 *temp_r0_3, f32 val1, f32 val1_1, f32 val1_2) {
 { float k1 = val1 ;  float k3 = val1_2 ; 
float k2 = val1_1 ;
Vec3SetT < f32 > ( & M2C_FIELD ( temp_r0_3 , Vec3 * , 4 ) , k1 , k2 , k3 ) ; } 
}
extern "C" void sub_main_004FED34(void) {
    s32 *at_8;
    s32 temp_r0_2;
    s32 temp_r1_2;
    u8 *temp_r0;
    s32 *temp_r0_3;
    s32 *temp_r0_4;
    s32 *temp_r0_5;
    s32 *temp_r0_6;
    s32 *temp_r0_7;
    u8 *temp_r1;
    f32 kept1 = 0.7f;
    Vec3SetT<f32>(&M2C_FIELD(&data_0062FAB0, Vec3 *, 0), kept1, kept1, 1.0f);
    M2C_FIELD(&data_005F3DA4, u8 *, 0) = 0;
    M2C_FIELD(&data_005F3DA4, u8 *, 1) = 0;
    M2C_FIELD(&data_005F3DA4, u8 *, 2) = 0;
    M2C_FIELD(&data_005F3DA4, u8 *, 3) = 0xFF;
    temp_r0 = (u8 *)((s32 *)((u8 *)(&data_005F3DA4) + 4));
    {
        u8 *at_5 = &M2C_FIELD(&data_005F3DA4, u8 *, 4);
        *at_5 = 0xFF;
    }
    M2C_FIELD(temp_r0, u8 *, 1) = 0xFF;
    M2C_FIELD(temp_r0, s8 *, 2) = 0xFF;
    M2C_FIELD(temp_r0, u8 *, 3) = 0xFF;
    temp_r1 = temp_r0 - 0x10;
    s32 h0 = M2C_FIELD(temp_r1, s32 *, 0xC);
    temp_r0_2 = h0;
    M2C_FIELD(temp_r1, s32 *, 0x43) = temp_r0_2;
    {
        at_8 = &M2C_FIELD(temp_r1, s32 *, 0x77);
        *at_8 = temp_r0_2;
    }
    M2C_FIELD(temp_r1, s32 *, 0xAB) = temp_r0_2;
    M2C_FIELD(temp_r1, s32 *, 0xDF) = temp_r0_2;
    M2C_FIELD(temp_r1, s32 *, 0x113) = temp_r0_2;
    M2C_FIELD(temp_r1, s32 *, 0x147) = temp_r0_2;
    M2C_FIELD(temp_r1, s32 *, 0x17B) = temp_r0_2;
    temp_r1_2 = M2C_FIELD(temp_r1, s32 *, 0x10);
    M2C_FIELD(temp_r1, s32 *, 0x1AF) = temp_r1_2;
    M2C_FIELD(temp_r1, s32 *, 0x1E3) = (s8)temp_r0_2;
    M2C_FIELD(temp_r1, s32 *, 0x217) = temp_r0_2;
    M2C_FIELD(temp_r1, s32 *, 0x24B) = temp_r1_2;
    M2C_FIELD(temp_r1, s32 *, 0x27F) = temp_r1_2;
    M2C_FIELD(temp_r1, s32 *, 0x2E7) = temp_r1_2;
    M2C_FIELD(temp_r1, s32 *, 0x2B3) = temp_r0_2;
    const f32 kept4 = 0.5f;
    {
        Vec3SetT<f32>(&M2C_FIELD(&data_0062FA50, Vec3 *, 0), 1.0f, kept4, 0.0f);
    }
    f32 kept2 = 1.0f;
    M2C_FIELD(&data_0062FA50, f32 *, 0xC) = kept2;
    temp_r0_3 = (s32 *)((u8 *)(&data_0062FA50) + 0x10);
    f32 kept3 = kept4;
    M2C_FIELD(&data_0062FA50, f32 *, 0x10) = kept3;
    Piece1(temp_r0_3, 0.0f, kept2, kept2);
    temp_r0_4 = (s32 *)((u8 *)(&data_0062FA50) + 0x20);
    M2C_FIELD(&data_0062FA50, f32 *, 0x20) = kept2;
    {
        float k4 = kept3;
        Vec3SetT<f32>(&M2C_FIELD(temp_r0_4, Vec3 *, 4), k4, kept2, kept2);
    }
    temp_r0_5 = (s32 *)((u8 *)(&data_0062FA50) + 0x1c);
    M2C_FIELD(&data_0062FA50, f32 *, 0x30) = 0.0f;
    Vec3SetT<f32>(&M2C_FIELD(temp_r0_5, Vec3 *, 4), kept2, kept3, kept2);
    temp_r0_6 = (s32 *)((u8 *)(&data_0062FA50) + 0x40);
    M2C_FIELD(&data_0062FA50, f32 *, 0x40) = kept2;
    Vec3SetT<f32>(&M2C_FIELD(temp_r0_6, Vec3 *, 4), kept2, 0.0f, kept2);
    temp_r0_7 = (s32 *)((u8 *)(&data_0062FA50) + 0x4c);
    M2C_FIELD(&data_0062FA50, f32 *, 0x50) = 0.0f;
    Vec3SetT<f32>(&M2C_FIELD(temp_r0_7, Vec3 *, 4), kept3, kept3, kept2);
}
