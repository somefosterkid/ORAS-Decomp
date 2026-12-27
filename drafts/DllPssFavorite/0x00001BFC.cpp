//@flags: fpreg
//! DllPssFavorite:0x00001BFC sub_DllPssFavorite_00001BFC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "DllField/Unk_DllField_vtable_00109150.h"
#include "Unk_main_vtable_005E1930.h"
#include "HeapNew.h"
extern "C" int sub_DllPssFavorite_000015B4(...);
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


extern "C" u8 *sub_DllPssFavorite_00000290(u32 size, Unk_main_Heap* heap);
extern "C" s32 sub_DllPssFavorite_000003D8(...);
extern "C" u8 *sub_DllPssFavorite_000003E0(...);


extern s32 data_DllPssFavorite_00003130;
extern s32 data_DllPssFavorite_00003394;
static __forceinline void Step1(Unk_DllField_vtable_00107604 *arg2, s32 arg3, f32 temp_s16, f32 temp_s17, f32 temp_s18, u8 *temp_r4, f32 *at_6, f32 *at_7) {
    u8 *temp_r4_234;
    M2C_FIELD(temp_r4, Unk_DllField_vtable_00107604 **, 8) = arg2;
    M2C_FIELD(temp_r4, s32 *, 4) = arg3;
    {
        at_6 = &M2C_FIELD((temp_r4 + 0x1000), f32 *, 0x630);
        *at_6 = temp_s16;
    }
    temp_r4_234 = temp_r4 + 0x234;
    M2C_FIELD((temp_r4_234), f32 *, 0x234) = temp_s17;
    {
        at_7 = &M2C_FIELD((temp_r4 + 0x1400), f32 *, 0x238);
        *at_7 = temp_s18;
    }
}
static __forceinline void Part1(u8 *temp_r4_1) { M2C_FIELD ( ( ( 0x163C | ( 0x163C >> 0xA ) ) + temp_r4_1 ) , s8 * , 0 ) = 0 ; M2C_FIELD ( temp_r4_1 , s8 * , 0x24 ) = 0 ; }
extern "C" s32 sub_DllPssFavorite_00001BFC(Unk_DllField_vtable_00109150 *self, Unk_main_vtable_005E1930 *arg1, Unk_DllField_vtable_00107604 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s16 arg7, s32 arg8) {
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s18;
    u8 temp_r0;
    u8 *temp_r1;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r4;
    u8 *var_r0;
    f32 *at_6;
    u8 *temp_r4_234;
    f32 *at_7;
    u8 *temp_r4_s1400;
    temp_s16 = M2C_FIELD(&arg4, f32 *, 0);
    temp_s17 = M2C_FIELD(&arg4, f32 *, 4);
    temp_s18 = M2C_FIELD(&arg4, f32 *, 8);
    M2C_FIELD(self, u8 **, 0) = (u8 *) (&data_DllPssFavorite_00003394);
    temp_r0 = (s8)sub_DllPssFavorite_000003D8((Unk_DllField_vtable_00109150 *)((u8 *)(self) + 0x28), sub_DllPssFavorite_000015B4, 0x38, 0x64);
    temp_r4 = (u8 *) (temp_r0 - 0x28);
    temp_r0_2 = (u8 *) (temp_r0 + 0x1400);
    temp_r0_3 = temp_r0_2 + 0x218;
    temp_r1 = temp_r0_3 + 4;
    M2C_FIELD(temp_r0_3, u8 **, 4) = temp_r1;
    temp_r0_2 = ((u8 *) (temp_r0 + 0x1400)) + 0x218;
    M2C_FIELD(temp_r0_2, s32 *, 0x0) = 0;
    M2C_FIELD(temp_r0_3, s32 *, 8) = (s32) (temp_r1);
    Step1(arg2, arg3, temp_s16, temp_s17, temp_s18, temp_r4, at_6, at_7);
    M2C_FIELD(temp_r4, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r4, u8 **, 0x14) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x163C) = 0;
    Part1(temp_r4);
    M2C_FIELD(temp_r4, s16 *, 0x1E) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x1C) = (s16) (s32) arg7;
    M2C_FIELD(temp_r4, s16 *, 0x20) = (s16) (s32) arg7;
    M2C_FIELD(temp_r4, s16 *, 0x22) = (s16) (s32) arg7;
    temp_r4_s1400 = temp_r4 + 0x1400;
    M2C_FIELD(temp_r4_s1400, s32 *, 0x208) = 0;
    M2C_FIELD(temp_r4_s1400, s32 *, 0x20C) = 0;
    s32 spC[5] = {1, 0, 0xB4, 0xA0096, 2};
    var_r0 = sub_DllPssFavorite_00000290(0x30U, arg2->m_4);
    if (var_r0 != 0) {
        var_r0 = sub_DllPssFavorite_000003E0(var_r0, arg2->m_4, arg1, &spC, 0, 0, 0);
    }
    M2C_FIELD(temp_r4, u8 **, 0x14) = var_r0;
    return (s32) temp_r4;
}
