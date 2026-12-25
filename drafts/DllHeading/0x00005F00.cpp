//@flags: fpreg
//! DllHeading:0x00005F00 sub_DllHeading_00005F00
#include "types.h"
#include "Unk_Rec8_DllHeading_00000250.h"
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


extern "C" s32 sub_DllHeading_00000180(s32);
extern "C" s32 sub_DllHeading_00000190(s32 *, s32, int, int);
extern "C" s32 sub_DllHeading_00000198(s32, s32, s32 *, int);
extern "C" s32 sub_DllHeading_000001A0(s32, s32, int);
extern "C" s32 sub_DllHeading_000001A8(...);
extern "C" s32 sub_DllHeading_000001B0(s32, int);
extern "C" s32 sub_DllHeading_000001B8(s32, f32);
extern "C" s32 sub_DllHeading_000001C0(void* obj);
extern "C" s32 sub_DllHeading_000001C8(s32, int);
extern "C" s32 sub_DllHeading_000001D0(s32, s32, s32);
extern "C" s32 sub_DllHeading_00000248(...);
extern "C" s32 sub_DllHeading_00000250(void* dst, const void* src, u32 size);
extern "C" s32 sub_DllHeading_00000258(s32);
extern "C" s32 sub_DllHeading_00000260(...);
extern "C" s32 sub_DllHeading_00000268(...);
extern "C" s32 sub_DllHeading_000003D0(u32 size, void* heap);
extern "C" s32 sub_DllHeading_000004D0(void);
extern "C" s32 sub_DllHeading_000052B0(u8 *);


















extern s32 data_005A45B0;
extern s32 data_DllHeading_00000180;
extern s32 data_DllHeading_0000B018;
extern s32 data_DllHeading_00014D78;
extern s32 data_DllHeading_00014D98;
extern s32 data_DllHeading_000152A0;
extern s32 data_DllHeading_00017FE4;

static __forceinline void Piece1(s32 v1_1, const u8 &v2_1, u8 v3_1, s32 v4_1) { sub_DllHeading_00000268( v1_1 , v2_1 , *(&data_DllHeading_0000B018 + v3_1), v4_1 ); }
extern "C" u8 *sub_DllHeading_00005F00(s32 arg0, u8 *arg1) {
    Unk_Rec8_DllHeading_00000250 rec_0;
    s32 twinVec[2];
    u8 *temp_r4 = (u8 *) (sub_DllHeading_00000180(arg0 + 4) - 4);
    s32 kept = 0x11;
    M2C_FIELD(temp_r4, s32 **, 0) = &data_DllHeading_000152A0;
    M2C_FIELD(temp_r4, s8 *, 0xC) = ((bool) true);
    M2C_FIELD(temp_r4, s32 *, 0x10) = -1;
    M2C_FIELD((temp_r4 + 0x10), u8 **, 4) = arg1;
    M2C_FIELD((temp_r4 + 0x10), s32 *, 8) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x24) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x28) = 0;
    s32 temp_r6 = M2C_FIELD(arg1, s32 *, 0x18);
    s32 temp_r5 = M2C_FIELD(arg1, s32 *, 0xC);
    u8 *temp_r4_in = temp_r4;
    s32 arg2_1 = M2C_FIELD(arg1, s32 *, 0);
    sub_DllHeading_00000190(&twinVec[1], arg2_1, kept, 1);
    rec_0.m_4 = 0;
    rec_0.m_0 = 1;
    s32 temp_r0 = sub_DllHeading_00000198(temp_r6, temp_r5, &twinVec[1], 5);
    M2C_FIELD(temp_r4_in, s32 *, 0x1C) = temp_r0;
    sub_DllHeading_000001A0(temp_r6, temp_r0, 0x10000);
    s32 temp_r6_in = temp_r6;
    M2C_FIELD(&twinVec[0], s32 **, 0) = &data_DllHeading_00017FE4;
    M2C_FIELD(&twinVec[0], s32 *, 4) = 0;
    rec_0.m_0 = 2;
    s32 sp10 = 0;
    rec_0.m_4 = 0x36;
    s32 sp14 = 0;
    s32 temp_r0_2 = sub_DllHeading_000001A8(temp_r6_in, M2C_FIELD(temp_r4_in, s32 *, 0x1C), 2, &data_DllHeading_0000B018);
    M2C_FIELD(temp_r4_in, s32 *, 0x18) = temp_r0_2;
    sub_DllHeading_000001B0(temp_r0_2, 0);
    sub_DllHeading_000001B8(M2C_FIELD(temp_r4_in, s32 *, 0x18), 2.0f);
    sub_DllHeading_000001C0(&twinVec[1]);
    u8 *temp_r0_3 = M2C_FIELD(temp_r4_in, u8 **, 0x14);
    void *temp_r5_2 = M2C_FIELD(temp_r0_3, void **, 0);
    s32 v_18 = M2C_FIELD(temp_r0_3, s32 *, 0x18);
    s32 temp_r6_2 = sub_DllHeading_000001C8(v_18, 1);
    s32 var_r0 = sub_DllHeading_000003D0(0x1D4, temp_r5_2);
    if (var_r0 != 0) {
        var_r0 = sub_DllHeading_000004D0();
    }
    M2C_FIELD(temp_r4_in, s32 *, 0x20) = var_r0;
    sub_DllHeading_00000248(var_r0, 0, &data_DllHeading_00014D78, &data_DllHeading_00000180);
    sub_DllHeading_00000250(&rec_0.m_0, &data_005A45B0, 0x4C);
    s16 sp3C = 1;
    s16 sp3E = 5;
    s8 sp40 = 0;
    s8 sp47 = 1;
    s8 sp48 = 0;
    sub_DllHeading_00000260(sub_DllHeading_00000258(M2C_FIELD(temp_r4_in, s32 *, 0x20)), &rec_0.m_0);
    sub_DllHeading_000001D0(M2C_FIELD(temp_r4_in, s32 *, 0x18), temp_r6_2, M2C_FIELD(temp_r4_in, s32 *, 0x20));
    s32 first1 = M2C_FIELD(&data_DllHeading_00014D98, s32 *, 8);
    s32 first2 = M2C_FIELD(&data_DllHeading_00014D98, s32 *, 0xC);
    rec_0.m_0 = first1;
    rec_0.m_4 = first2;
    Piece1(M2C_FIELD(temp_r4_in, s32 *, 0x18), M2C_FIELD(&data_DllHeading_00014D98, u8 *, 0), M2C_FIELD(&data_DllHeading_00014D98, u8 *, 1), M2C_FIELD(&data_DllHeading_00014D98, s32 *, 4));
    sub_DllHeading_000052B0(temp_r4_in);
    return temp_r4_in;
}
