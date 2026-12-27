//@flags: fpreg
//! DllSequence:0x000142CC sub_DllSequence_000142CC
#include "types.h"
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


extern "C" s32 **sub_DllSequence_00000248(u32 size, void* heap);
extern "C" s32 sub_DllSequence_000002E8(u8 *, int);
extern "C" s32 sub_DllSequence_00000770(...);
extern "C" s32 sub_DllSequence_00000BD0(void);
extern "C" s32 sub_DllSequence_00000C20(void* owner);
extern "C" s32 **sub_DllSequence_00000CD8(s32 **, s32 *);
extern "C" s32 **sub_DllSequence_00000CE0(s32 **, s32, s32, int, int, int);
extern "C" s32 sub_DllSequence_00000CE8(s32 **, s32, f32, f32, f32, f32);
extern "C" s32 **sub_DllSequence_00005C68(s32 **, u8 *, s32, s32);









extern s32 data_DllSequence_000179A8;
extern s32 data_DllSequence_00019558;

static __forceinline void Step1(s32 var_r4, u8 *temp_r7, s32 kept) {
    do {
        sub_DllSequence_000002E8(temp_r7, kept);
        var_r4 += 1;
    } while (var_r4 < 0xFF);
}
static __forceinline void Part1(s32 **temp_r0_1, s32 val_1) { if ( temp_r0_1 != 0 ) { M2C_FIELD ( temp_r0_1 , s32 * , 4 ) = ( s32 ) val_1 ; M2C_FIELD ( temp_r0_1 , s32 * * , 0 ) = & data_DllSequence_000179A8 ; } }
extern "C" u8 *sub_DllSequence_000142CC(u8 *arg0, u8 *arg1, s32 arg2, s32 **arg3) {
    u8 *arg1_s = arg1;
    s32 **temp_r0;
    s32 **temp_r0_2;
    s32 **var_r0;
    s32 **var_r0_2;
    s32 **var_r0_3;
    s32 **var_r5;
    u8 *temp_r1_p;
    s32 temp_r1_2;
    s32 var_r4;
    u8 *temp_r4;
    u8 *temp_r7;
    s32 twinVec[2];
    s32 kept = 0x17E8;
    temp_r1_p = arg0 + 0x20;
    M2C_FIELD(arg0, s32 **, 0) = &data_DllSequence_00019558;
    M2C_FIELD(arg0, u8 **, 0x20) = arg0 + 0x20;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, u8 **, 0x24) = temp_r1_p;
    var_r5 = arg3;
    var_r4 = 0;
    temp_r7 = arg0 + 0x24 + 8;
    Step1(var_r4, temp_r7, kept);
    M2C_FIELD(temp_r7, s8 *, 0x17F0) = 0;
    u8 * h5 = temp_r7;
    M2C_FIELD(h5, s32 *, 0x1808) = 0;
    M2C_FIELD(((0x17F0 | (0x17F0 >> 2)) + h5), s32 *, 0) = -1;
    M2C_FIELD(h5, s8 *, 0x17F8) = 0;
    u8 * h2 = h5;
    M2C_FIELD(((0x17F0 | (0x17F0 >> 0xC)) + h2), s8 *, 0) = 0;
    temp_r4 = h5 - 0x2C;
    M2C_FIELD(h5, s32 *, -0x28) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(temp_r4, s32 *, 8) = sub_DllSequence_00000BD0();
    var_r0 = sub_DllSequence_00000248(0x308, M2C_FIELD(temp_r4, void **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllSequence_00005C68(var_r0, arg1_s, arg2, M2C_FIELD(temp_r4, s32 *, 8));
    }
    M2C_FIELD(temp_r4, s32 ***, 0xC) = var_r0;
    if (var_r5 == 0) {
        M2C_FIELD(temp_r4, s8 *, 0x181C) = 1;
        temp_r0 = sub_DllSequence_00000248(8, M2C_FIELD(temp_r4, void **, 4));
        if (temp_r0 != 0) {
            Part1(temp_r0, M2C_FIELD(temp_r4, s32 *, 4));
        }
        var_r5 = temp_r0;
    }
    M2C_FIELD(temp_r4, s32 ***, 0x18) = var_r5;
    twinVec[0] = M2C_FIELD(temp_r4, s32 *, 4);
    twinVec[1] = M2C_FIELD(*var_r5, s32 (**)(s32 **), 0xC)(var_r5);
    var_r0_2 = sub_DllSequence_00000248(0x14, M2C_FIELD(temp_r4, void **, 4));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllSequence_00000CD8(var_r0_2, &twinVec[0]);
    }
    M2C_FIELD(temp_r4, s32 ***, 0x10) = var_r0_2;
    M2C_FIELD(M2C_FIELD(temp_r4, s32 ***, 0xC), s32 *, 0x27C) = sub_DllSequence_00000C20(M2C_FIELD(temp_r4, void **, 8));
    var_r0_3 = sub_DllSequence_00000248(0xC, M2C_FIELD(temp_r4, void **, 4));
    if (var_r0_3 != 0) {
        s32 arg2_167 = M2C_FIELD(M2C_FIELD(arg1_s, u8 **, 8), s32 *, 4);
        var_r0_3 = sub_DllSequence_00000CE0(var_r0_3, M2C_FIELD(arg1_s, s32 *, 0), arg2_167, 0x82000, 3, 0);
    }
    M2C_FIELD(M2C_FIELD(temp_r4, s32 ***, 0xC), s32 ***, 0x13C) = var_r0_3;
    u8 * h1 = temp_r4;
    s32 ** h4 = M2C_FIELD(h1, s32 ***, 0xC);
    temp_r0_2 = h4;
    temp_r1_2 = M2C_FIELD(temp_r4, s32 *, 4);
    s32 ahead = M2C_FIELD(arg1_s, s32 *, 4);
    M2C_FIELD(temp_r0_2, s32 *, 0x14C) = temp_r1_2;
    M2C_FIELD((((s32 **) &M2C_FIELD(temp_r0_2, u8 *, 0x14C))), s32 *, 4) = (s32) ahead;
    f32 h3 = 0.0f;
    {
        sub_DllSequence_00000CE8((s32 **)((u8 *)(M2C_FIELD(temp_r4, s32 ***, 0xC)) + 0x188), temp_r1_2, h3, 0.0f, 30.0f, 241.0f);
    }
    s32 ** h0 = (s32 **)((u8 *)(M2C_FIELD(temp_r4, s32 ***, 0xC)) + 0x188);
    sub_DllSequence_00000770(h0);
    return temp_r4;
}
