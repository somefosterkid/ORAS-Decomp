//! DllBattle:0x000D3B4C sub_DllBattle_000D3B4C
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


extern "C" s32 sub_DllBattle_00000418(void* p, u32 n);
extern "C" s32 sub_DllBattle_00000568(...);
extern "C" s32 sub_DllBattle_00000880(...);



extern s32 data_DllBattle_00007B5C;
extern s32 data_DllBattle_00007B6C;
extern s32 data_DllBattle_00009628;
extern s32 data_DllBattle_0000F458;
extern s32 sub_DllBattle_000A5324;

//! DllBattle:0x000D3B4C sub_DllBattle_000D3B4C
static __forceinline void Piece1(float k81) { float k81_t79 = k81 ; M2C_FIELD ( & data_DllBattle_00007B5C , f32 * , 8 ) = k81_t79 ; }
static __forceinline void Piece2(s32 *temp_r1_2) {
 s8 kept = 4;
M2C_FIELD ( ( ( ( s32 * ) ( ( u8 * ) & data_DllBattle_00007B6C + 0x1800 ) ) ) , s8 * , 0x2B8 ) =  kept ; M2C_FIELD ( ( ( ( s32 * ) ( ( u8 * ) & data_DllBattle_00007B6C + 0x1800 ) ) ) , s32 * , 0x2B4 ) = 0x28 ; M2C_FIELD ( temp_r1_2 , s16 * , 0x70 ) = 0 ; 
}
extern "C" void sub_DllBattle_000D3B4C(void) {
    float k81 ;
    s32 *temp_r1;
    s32 *temp_r0;
    k81 = 1.0f;
    s32 *temp_r1_2;
    M2C_FIELD(&data_DllBattle_00007B5C, f32 *, 0) = 0.7f;
    M2C_FIELD(&data_DllBattle_00007B5C, f32 *, 4) = 0.7f;
    Piece1(k81);
    M2C_FIELD(&data_DllBattle_00007B5C, f32 *, 0xC) = k81;
    sub_DllBattle_00000418((s32 *)((u8 *)(&data_DllBattle_00007B5C) - 0x32), 0x32);
    {
        s32 *at_4 = &M2C_FIELD(&data_DllBattle_00007B6C, s32 *, 0);
        *at_4 = 0;
    }
    M2C_FIELD(&data_DllBattle_00007B6C, s32 *, 4) = 0;
    M2C_FIELD(&data_DllBattle_00007B6C, s8 *, 8) = 0;
    M2C_FIELD(&data_DllBattle_00007B6C, s8 *, 9) = 0;
    M2C_FIELD(&data_DllBattle_00007B6C, s8 *, 0xA) = 0;
    M2C_FIELD(&data_DllBattle_00007B6C, s8 *, 0xB) = 0;
    M2C_FIELD(&data_DllBattle_00007B6C, s16 *, 0xC) = 0;
    M2C_FIELD(&data_DllBattle_00007B6C, s8 *, 0xE) = 0;
    M2C_FIELD(&data_DllBattle_00007B6C, s8 *, 0xF) = 0;
    M2C_FIELD(&data_DllBattle_00007B6C, s8 *, 0x10) = 0;
    M2C_FIELD(&data_DllBattle_00007B6C, s8 *, 0x11) = 0;
    M2C_FIELD(&data_DllBattle_00007B6C, s8 *, 0x12) = 0;
    M2C_FIELD(&data_DllBattle_00007B6C, s8 *, 0x13) = 0;
    M2C_FIELD(&data_DllBattle_00007B6C, s8 *, 0x14) = 0;
    M2C_FIELD(&data_DllBattle_00007B6C, s8 *, 0x15) = 0;
    M2C_FIELD(&data_DllBattle_00007B6C, s8 *, 0x16) = 0;
    M2C_FIELD(&data_DllBattle_00007B6C, s8 *, 0x17) = 0;
    M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_00007B6C) - 0x398)), s32 *, 0x3B0) = 0;
    M2C_FIELD(&data_DllBattle_00007B6C, s32 *, 0x1C) = 0;
    sub_DllBattle_00000880(((s32 *)((u8 *)&data_DllBattle_00007B6C + 0x20)), 0x300);
    int k8 = 0x68;
    temp_r1 = ((s32 *)((u8 *)&data_DllBattle_00007B6C + k8));
    temp_r0 = (s32 *)(((u8 *)(&data_DllBattle_0000F458)) - 0x84);
    M2C_FIELD(temp_r1, s32 *, 0x2B8) = 0;
    M2C_FIELD(temp_r1, s32 *, 0x2BC) = 0;
    M2C_FIELD(temp_r1, s32 *, 0x2C0) = 0;
    M2C_FIELD(temp_r1, s32 *, 0x2C4) = 0;
    M2C_FIELD(temp_r1, s32 *, 0x2C8) = 0;
    M2C_FIELD(temp_r1, s32 *, 0x2CC) = 0;
    M2C_FIELD(temp_r1, s32 *, 0x2D0) = 0;
    temp_r1_2 = ((s32 *)((u8 *)&data_DllBattle_00007B6C + 0x1800 + 0x23C));
    M2C_FIELD(temp_r1_2, s16 *, 0x74) = 0;
    Piece2(temp_r1_2);
    M2C_FIELD(temp_r1_2, s16 *, 0x72) = 0;
    s32 * arg1_1 = &sub_DllBattle_000A5324;
    sub_DllBattle_00000568(&data_DllBattle_00009628, arg1_1, 0x1780, 4);
    temp_r0 = (s32 *)((u8 *)(&data_DllBattle_0000F458) - 0x84);
    M2C_FIELD(temp_r0, s32 *, 0x54) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x58) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x5C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x60) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x64) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x68) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x6C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x70) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x74) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x78) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x7C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x80) = 0;
    M2C_FIELD(&data_DllBattle_0000F458, s32 *, 0) = 0;
    s32 *temp_r0_2;
    temp_r0_2 = ((s32 *)((u8 *)&data_DllBattle_0000F458 + 4 + 8));
    M2C_FIELD(&data_DllBattle_0000F458, s32 *, 4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x8C) = 0;
    temp_r0_2 = ((s32 *)((u8 *)&data_DllBattle_0000F458 + 4 + 8));
    M2C_FIELD(temp_r0_2, s8 *, 0xC) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0xD) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0xE) = 4;
    M2C_FIELD(temp_r0_2, s8 *, 2) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 5) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 8) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0xB) = 0;
}
