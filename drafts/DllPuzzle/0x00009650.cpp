//! DllPuzzle:0x00009650 sub_DllPuzzle_00009650
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllPuzzle/Unk_DllPuzzle_this_000092E0.h"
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


extern "C" s32 sub_DllPuzzle_000001C8(void* owner);
extern "C" s32 sub_DllPuzzle_00000288(u32 size, void* heap);
extern "C" s32 sub_DllPuzzle_000002C8(...);
extern "C" s32 sub_DllPuzzle_00000940(...);
extern "C" s32 sub_DllPuzzle_00000948(u32, u32);
extern "C" s32 sub_DllPuzzle_00000950(s32, u32, s32, s32 *);
extern "C" s32 sub_DllPuzzle_00000958(s32, s32 *, u32, u32);
extern "C" s32 sub_DllPuzzle_00000960(int);
extern "C" s32 sub_DllPuzzle_00000968(s32, s32, int, u32);
extern "C" s32 sub_DllPuzzle_00000970(s32, u32);
extern "C" s32 sub_DllPuzzle_00000978(s32);
extern "C" s32 sub_DllPuzzle_00000980(s32);
extern "C" s32 sub_DllPuzzle_00000988(s32);
extern "C" s32 sub_DllPuzzle_00000990(s32, u32, s32, s32);
extern "C" s32 sub_DllPuzzle_000092E0(u8 *);
extern "C" s32 sub_DllPuzzle_00009534(u8 *);
















extern s32 data_DllPuzzle_0000D000;

static inline void TwinHeld(s32 *sp0, int kHeld)
{
    sp0[0] = kHeld;
}

static inline void TwinHeld(s32 *sp0, u16 kHeld)
{
    sp0[8] = kHeld;
}

extern "C" Unk_DllPuzzle_this_000092E0 *sub_DllPuzzle_00009650(u8 *arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u8 *arg5, u8 *arg6, f32 arg7) {
    s32 sp0[15];
    f32 f7 = arg7;
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;

    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s8 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD((arg0 + 0x3C), s32 *, 4) = 2;
    { u32 *rt_5 = &M2C_FIELD(arg0, u32 *, 0); rt_5[0] = arg1; rt_5[1] = arg2; rt_5[2] = arg3; }
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(&arg4, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(&arg4, f32 *, 4);
    M2C_FIELD(arg0, u8 **, 0x14) = arg6;
    M2C_FIELD(arg0, f32 *, 0x2C) = f7;
    sub_DllPuzzle_00000940(sub_DllPuzzle_000002C8(arg6), M2C_FIELD(arg0, u32 *, 0xC));
    sub_DllPuzzle_00000948(M2C_FIELD(arg0, u32 *, 8), M2C_FIELD(arg0, u32 *, 0xC));
    sp0[1] = 8;
    sp0[2] = 0x100;
    sp0[3] = 0x100;
    sp0[4] = 0x40;
    sp0[5] = 0x40;
    sp0[6] = 0x40;
    TwinHeld(sp0, 256);
    sp0[7] = 0x40;
    ;
    sp0[9] = 0x100;
    sp0[10] = 0x100;
    sp0[11] = 0x80;
    sp0[12] = 0x100;
    sp0[13] = 0x100;
    TwinHeld(sp0, 512);
    M2C_FIELD(sp0, s8 *, 0x38) = 1;
    var_r0 = sub_DllPuzzle_00000288(0x6C, M2C_FIELD(arg0, void **, 0));
    if (var_r0 != 0) {
        var_r0 = sub_DllPuzzle_00000950(var_r0, M2C_FIELD(arg0, u32 *, 8), M2C_FIELD((arg0 + 8), s32 *, 4), &sp0[0]);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = var_r0;
    sp0[0] = M2C_FIELD(&data_DllPuzzle_0000D000, s32 *, 8);
    var_r0_2 = sub_DllPuzzle_00000288(4, M2C_FIELD(arg0, void **, 0));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllPuzzle_00000958(var_r0_2, &sp0[0], M2C_FIELD(arg0, u32 *, 8), M2C_FIELD(arg0, u32 *, 0xC));
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = var_r0_2;
    var_r0_3 = sub_DllPuzzle_00000288(0x28, M2C_FIELD(arg0, void **, 0));
    if (var_r0_3 != 0) {
        temp_r0 = sub_DllPuzzle_00000960(8);
        sp0[1] = 5;
        sp0[0] = 1;
        var_r0_3 = sub_DllPuzzle_00000968(var_r0_3, temp_r0, 0x69, M2C_FIELD(arg0, u32 *, 0));
    }
    M2C_FIELD(arg0, s32 *, 0x20) = var_r0_3;
    var_r0_4 = sub_DllPuzzle_00000288(0x28, M2C_FIELD(arg0, void **, 0));
    if (var_r0_4 != 0) {
        var_r0_4 = sub_DllPuzzle_00000970(var_r0_4, M2C_FIELD(arg0, u32 *, 0));
    }
    M2C_FIELD(arg0, s32 *, 0x24) = var_r0_4;
    var_r0_5 = sub_DllPuzzle_00000288(0x54, M2C_FIELD(arg0, void **, 0));
    if (var_r0_5 != 0) {
        var_r0_5 = sub_DllPuzzle_00000978(var_r0_5);
    }
    M2C_FIELD(arg0, s32 *, 0x30) = var_r0_5;
    sub_DllPuzzle_000092E0(arg0);
    var_r0_6 = sub_DllPuzzle_00000288(0xB0, M2C_FIELD(arg0, void **, 0));
    if (var_r0_6 != 0) {
        var_r0_6 = sub_DllPuzzle_00000980(var_r0_6);
    }
    M2C_FIELD(arg0, s32 *, 0x34) = var_r0_6;
    sub_DllPuzzle_00009534(arg0);
    temp_r5 = sub_DllPuzzle_000001C8(M2C_FIELD(arg0, u8 **, 0x14));
    var_r0_7 = sub_DllPuzzle_00000288(0x68, M2C_FIELD(arg0, void **, 0));
    if (var_r0_7 != 0) {
        var_r0_7 = sub_DllPuzzle_00000988(var_r0_7);
    }
    M2C_FIELD(arg0, s32 *, 0x28) = var_r0_7;
    sp0[0] = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), s32 *, 0x1C);
    sub_DllPuzzle_00000990(var_r0_7, M2C_FIELD(arg0, u32 *, 8), M2C_FIELD((arg0 + 8), s32 *, 4), temp_r5);
    return (Unk_DllPuzzle_this_000092E0 *) arg0;
}
