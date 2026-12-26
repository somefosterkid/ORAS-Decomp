//@flags: fpreg
//! DllContestPhoto:0x000015D4 sub_DllContestPhoto_000015D4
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


extern "C" s32 sub_DllContestPhoto_00000180(u8 *, s32);
extern "C" s32 sub_DllContestPhoto_000003B8(...);
extern "C" s32 sub_DllContestPhoto_000003C0(...);
extern "C" s32 sub_DllContestPhoto_000003C8(...);
extern "C" void *sub_DllContestPhoto_000003D0(u8 *);
extern "C" s32 sub_DllContestPhoto_00000408(void* a, u32 b, u32 c, u32 d);
extern "C" u8 *sub_DllContestPhoto_00000410(u32 size, void* heap);
extern "C" u8 *sub_DllContestPhoto_000005D8(u8 *, u8 *, int, int);
extern "C" s32 sub_DllContestPhoto_000005E0(u8 *, u8 *, int);
extern "C" s32 sub_DllContestPhoto_000005E8(u8 *, u8 *);
extern "C" s32 sub_DllContestPhoto_000005F0(...);
extern "C" s32 sub_DllContestPhoto_000007D0(u8 *, u8 *, int);
extern "C" s32 sub_DllContestPhoto_00000C78(u8 *);













extern s32 data_DllContestPhoto_00003000;
extern u8 data_DllContestPhoto_00003002[];
extern s32 data_DllContestPhoto_00003070;
extern s32 data_DllContestPhoto_0000310C;
extern s32 data_DllContestPhoto_000032C8;
extern s32 data_DllContestPhoto_00003328;
extern s32 data_DllContestPhoto_00003360;
extern s32 data_DllContestPhoto_00005270;

static __forceinline void Part1(u8 *temp_r0_2_1, s32 arg2_1, u8 *arg1_1, s32 arg3_1, u8 *obj1) { u8 temp_r0_4; u8 temp_r8; u8 *temp_r0_3; u8 *var_r1; if ( temp_r0_2_1 == 0 ) { var_r1 = 0 ; } else { temp_r8 = M2C_FIELD ( ( ( ( s32 * ) ( ( ( u8 * ) data_DllContestPhoto_00003000 ) + arg2_1 ) ) ) , u8 * , 0 ) ; temp_r0_3 = sub_DllContestPhoto_000005D8 ( temp_r0_2_1 , arg1_1 , 0 , 0 ) ; M2C_FIELD ( temp_r0_3 , s32 * * , 0 ) = & data_DllContestPhoto_00003328 ; M2C_FIELD ( temp_r0_3 , u8 * , 0x74 ) = temp_r8 ; M2C_FIELD ( temp_r0_3 , u8 * * , 0x78 ) = arg1_1 ; sub_DllContestPhoto_000005E0 ( temp_r0_3 , arg1_1 , 0 ) ; if ( ! ( M2C_FIELD ( ( ( s32 * ) ( ( u8 * ) ( & data_DllContestPhoto_00005270 ) - 0xC ) ) , s32 * , 0 ) & 1 ) && ( sub_DllContestPhoto_000003B8 ( ( s32 * ) ( ( u8 * ) ( & data_DllContestPhoto_00005270 ) - 0xC ) ) != 0 ) ) { M2C_FIELD ( & data_DllContestPhoto_00005270 , s32 * , 8 ) = 0 ; sub_DllContestPhoto_000003C0 ( ( s32 * ) ( ( u8 * ) ( & data_DllContestPhoto_00005270 ) - 0xC ) ) ; } { int k0 = 0 ; sub_DllContestPhoto_000003C8 ( temp_r0_3 , arg1_1 , k0 , 1 , & data_DllContestPhoto_00005270 , 1 , & data_DllContestPhoto_00003070 , 1 , 0x8B , 1 , 0 , 8 ) ; } temp_r0_4 = M2C_FIELD ( temp_r0_3 , u8 * , 0x74 ) ; if ( ( temp_r0_4 != 0 ) && ( temp_r0_4 == 1 ) ) { sub_DllContestPhoto_00000408 ( sub_DllContestPhoto_000003D0 ( temp_r0_3 ) , 0 , 0x26 , 0 ) ; } sub_DllContestPhoto_00000180 ( temp_r0_3 , arg3_1 ) ; var_r1 = temp_r0_3 ; } M2C_FIELD ( obj1 , u8 * * , 0x74 ) = var_r1 ; sub_DllContestPhoto_000005E8 ( obj1 , var_r1 ) ; }
extern "C" u8 *sub_DllContestPhoto_000015D4(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, f32 arg4) {
    u8 *arg0_c = arg0;
    u8 temp_r0_4;
    u8 temp_r7;
    u8 temp_r8;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *var_r0;
    u8 *var_r1;
    temp_r0 = sub_DllContestPhoto_000005D8(arg0_c, arg1, 0, 0);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_DllContestPhoto_00003360;
    sub_DllContestPhoto_000005E0(temp_r0, arg0_c, 1);
    temp_r0_2 = sub_DllContestPhoto_00000410(0x7C, M2C_FIELD(arg1, void **, 4));
    Part1(temp_r0_2, arg2, arg1, arg3, temp_r0);
    var_r0 = sub_DllContestPhoto_00000410(0x94, M2C_FIELD(arg1, void **, 4));
    if (var_r0 != 0) {
        temp_r7 = M2C_FIELD((data_DllContestPhoto_00003002 + arg2), u8 *, 0);
        temp_r0_5 = sub_DllContestPhoto_000005D8(var_r0, arg1, 0, 0);
        {
            s32 **at_6 = &M2C_FIELD(temp_r0_5, s32 **, 0);
            *at_6 = &data_DllContestPhoto_000032C8;
        }
        M2C_FIELD(temp_r0_5, u8 *, 0x7C) = temp_r7;
        M2C_FIELD(temp_r0_5, u8 **, 0x74) = (u8 *) ((s32 *)((u8 *)(&data_DllContestPhoto_000032C8) + 0x48));
        M2C_FIELD(temp_r0_5, s8 *, 0x8C) = 0;
        M2C_FIELD(temp_r0_5, f32 *, 0x90) = arg4;
        M2C_FIELD(temp_r0_5, u8 **, 0x78) = arg1;
        sub_DllContestPhoto_000005E0(temp_r0_5, arg1, 0);
        sub_DllContestPhoto_000007D0(temp_r0_5, arg1, 0);
        sub_DllContestPhoto_000005F0(sub_DllContestPhoto_000003D0(temp_r0_5), 0, &data_DllContestPhoto_0000310C, 4);
        sub_DllContestPhoto_00000C78(temp_r0_5);
        var_r0 = temp_r0_5;
    }
    M2C_FIELD(temp_r0, u8 **, 0x78) = var_r0;
    sub_DllContestPhoto_000005E8(temp_r0, var_r0);
    return temp_r0;
}
