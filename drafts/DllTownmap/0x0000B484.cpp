//@flags: fpreg
//! DllTownmap:0x0000B484 sub_DllTownmap_0000B484
#include "types.h"
struct Unk_main_Heap;
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


extern "C" s32 sub_DllTownmap_000001D8(u32 size, Unk_main_Heap* heap);
extern "C" s32 sub_DllTownmap_00000218(void);
extern "C" s32 sub_DllTownmap_00000378(s32, int);
extern "C" s32 sub_DllTownmap_000003D8(void);
extern "C" s32 sub_DllTownmap_00000450(...);
extern "C" s32 sub_DllTownmap_00000460(s32);
extern "C" u8 *sub_DllTownmap_000004C8(s32, s32, int, int);
extern "C" s32 sub_DllTownmap_00000500(s32);
extern "C" s32 sub_DllTownmap_00000508(...);
extern "C" s32 sub_DllTownmap_00000510(u8 *, int);
extern "C" s32 sub_DllTownmap_00000518(u8 *, u8 *);
extern "C" s32 sub_DllTownmap_000005C8(s32, s32);
extern "C" s32 sub_DllTownmap_000005D0(u8 *);
extern "C" s32 sub_DllTownmap_000005D8(...);
extern "C" s32 sub_DllTownmap_000005E0(s32, int, s32, int);
extern "C" s32 sub_DllTownmap_000005E8(s32, int);
extern "C" s32 sub_DllTownmap_000005F0(s32, int);
extern "C" s32 sub_DllTownmap_00005274(u8 *, int, int);


















extern s32 data_DllTownmap_0000F12C;
extern s32 data_DllTownmap_0000F150;
extern s32 data_DllTownmap_0000F518;
extern s32 data_DllTownmap_0000F52C;

static inline void Part_sub_DllTownmap_0000B484(u8 *temp_r0, s32 *first2, s32 *first3) {
    M2C_FIELD(temp_r0, s32 **, 0x78) = first2;
    M2C_FIELD(temp_r0, s32 **, 0x7C) = first3;
    M2C_FIELD(temp_r0, s8 *, 0xAC) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x6F4) = 0;
}
static __forceinline void Step1(s32 arg1, s32 arg2, s32 arg4, u8 *temp_r0, s32 *first2, s32 *first3) {
    {
        s32 *at_2 = &M2C_FIELD(temp_r0, s32 *, 0xA8);
        *at_2 = arg1;
    }
    Part_sub_DllTownmap_0000B484(temp_r0, first2, first3);
    M2C_FIELD(temp_r0, s32 *, 0x58) = arg2;
    s32 arg5_0 = arg4;
    M2C_FIELD(temp_r0, s32 *, 0x700) = sub_DllTownmap_00000378(arg5_0, 3);
}
extern "C" u8 *sub_DllTownmap_0000B484(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r6;
    s32 temp_r6_c;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_sb;
    s32 temp_r7_2_c;
    s32 var_r0;
    u8 *temp_r0;
    u8 *temp_r5;
    temp_r0 = sub_DllTownmap_000004C8(arg0, arg1, 0, 0);
    {
        s32 * *at = &M2C_FIELD(temp_r0, s32 **, 0x74);
        *at = &data_DllTownmap_0000F12C;
    }
    temp_r5 = temp_r0 + 0x7C;
    { s32 * *g_78 = &M2C_FIELD(temp_r0, s32 **, 0x78); (*g_78) = &data_DllTownmap_0000F150;
    {
        s32 **at_1 = &M2C_FIELD(temp_r5, s32 **, 0);
        *at_1 = &data_DllTownmap_0000F518;
    }
    M2C_FIELD(temp_r5, s32 *, 8) = 0;
    M2C_FIELD(temp_r5, s32 *, 0xC) = arg1;
    M2C_FIELD(temp_r5, s32 *, 0x10) = arg2;
    M2C_FIELD(temp_r5, s32 *, 4) = arg3;
    sub_DllTownmap_00000218();
    M2C_FIELD(temp_r5, s32 *, 0x14) = sub_DllTownmap_000003D8();
    s32 * first1 = (s32 *) ((s32 *)((u8 *)(&data_DllTownmap_0000F52C) + 0x50));
    {
        s32 * first2 = (s32 *) ((s32 *)((u8 *)(&data_DllTownmap_0000F52C) + 0x74));
        s32 * first3 = (s32 *) ((s32 *)((u8 *)(&data_DllTownmap_0000F52C) + 0x8C));
        M2C_FIELD(temp_r0, s32 **, 0x74) = first1;
        {
            s32 * *at_3 = &M2C_FIELD(temp_r0, s32 **, 0);
            *at_3 = &data_DllTownmap_0000F52C;
        }
        Step1(arg1, arg2, arg4, temp_r0, first2, first3);
    }
    M2C_FIELD(temp_r0, s8 *, 0x704) = 1;
    M2C_FIELD(temp_r0, s8 *, 0x705) = 1;
    temp_sb = sub_DllTownmap_00000500(arg4);
    temp_r7 = sub_DllTownmap_00000460(arg4);
    sub_DllTownmap_00000508(temp_r0, M2C_FIELD(temp_r0, s32 *, 0xA8), sub_DllTownmap_00000450(arg4), 0xF, temp_r0 + 0x700, 1, temp_r7, temp_sb);
    sub_DllTownmap_00000510(temp_r0, 1);
    sub_DllTownmap_000005D0(temp_r0);
    temp_r6 = sub_DllTownmap_00000450();
    temp_r6_c = temp_r6;
    temp_r7_2 = sub_DllTownmap_000005D8(sub_DllTownmap_000005D0(temp_r0), 1);
    temp_r7_2_c = temp_r7_2;
    var_r0 = sub_DllTownmap_000001D8(0x18, M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0x88), Unk_main_Heap **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllTownmap_000005C8(var_r0, temp_r6_c);
    }
    M2C_FIELD(temp_r0, s32 *, 0x94) = var_r0;
    sub_DllTownmap_000005E0(var_r0, 6, temp_r7_2_c, 0);
    sub_DllTownmap_000005E8(M2C_FIELD(temp_r0, s32 *, 0x94), 0);
    sub_DllTownmap_000005F0(M2C_FIELD(temp_r0, s32 *, 0x94), 1);
    sub_DllTownmap_00005274(temp_r0 + 0x7C, 0, 5);
    sub_DllTownmap_00000518(temp_r0, temp_r0 + 0x74);
    return temp_r0; }
}
