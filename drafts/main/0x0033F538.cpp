//@flags: fpregNoai
//! 0x0033F538 sub_main_0033F538
#include "types.h"
#include "Unk_Rec16_0016BE00.h"

// kept for its caller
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


extern "C" s32 sub_main_0012BB30(...);

extern "C" void _Z12sub_001235A8jPv(s32 arg0, u8 **arg1) {
    sub_main_0012BB30(arg1, arg0, M2C_FIELD(*arg1, s32 (**)(u8 **), 0x1C)(arg1), 1);
}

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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" u8 *sub_00126174(...);
extern "C" s32 sub_main_0010E060(void* owner);
extern "C" u8 *sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_0012BCA4(int);
extern "C" u8 *sub_main_00151D10(s32, u8 *);
extern "C" s32 sub_main_0016A664(...);
extern "C" s32 sub_main_0016BD7C(Unk_Rec16_0016BE00 *, u8 *);
extern "C" u8 *sub_main_001EE3D0(u8 *, s32);
extern "C" u8 *sub_main_00341E78(u8 *, u8 *, s32, u8 *, u8 *, s32, s32);
extern "C" s32 sub_main_00344898(void);
extern "C" s32 sub_main_003610B0(u8 *, s32, s32, int, u8 *, s32, s32);
extern "C" s32 sub_main_00361150(u8 *, int, int, int, u8 *);
extern "C" s32 sub_main_00361A10(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_main_0043D8EC(u8 *, s32 *);
extern "C" s32 sub_main_0043EE6C(u8 *, s32);
extern "C" s32 sub_main_0047D6C0(u8 *, s32, s32, int, u8 *, s32);
extern "C" u8 *sub_main_0047DAF8(u8 *);

















static __forceinline void Part1(u8 *val_1, u8 *val_2) { u8 *temp_r0_6; temp_r0_6 = M2C_FIELD ( val_1 , u8 * * , 0x1094 ) ; if ( ! ( temp_r0_6 == 0 ) ) { sub_main_00361A10 ( M2C_FIELD ( temp_r0_6 , void * * , 0x5C ) , 0 , 0x2A , M2C_FIELD ( val_2 , s8 * , 0x24 ) ) ; } }
extern "C" void sub_main_0033F538(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 *temp_r6;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r2_2;
    s32 temp_r3;
    s32 temp_r7_2;
    s32 temp_r7_3;
    s32 temp_r8;
    s32 temp_sb;
    s8 var_r6;
    u8 temp_r1;
    u8 temp_r2;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r0_5_c;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r7;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r5;
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x158);
    temp_r7 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x40), u8 **, 0x14);
    temp_r2 = M2C_FIELD(temp_r0, u8 *, 0x25);
    {
        s32 * rc = M2C_FIELD(temp_r7, s32 **, 0x1C);
        temp_r6 = rc;
    }
    temp_sb = M2C_FIELD(temp_r7, s32 *, 0x38);
    temp_r8 = *temp_r6 + 0x3000 + 0xF10;
    if (temp_r2 != 0) {
        var_r6 = 1;
        temp_r0_2 = sub_main_0016A664(temp_r8, temp_r0 + 8, temp_r2, arg3);
        if (temp_r0_2 == 0) {
            goto block_15;
        }
        sub_main_0043EE6C(arg0 + 0x50, temp_r0_2);
        var_r5 = arg0 + 0x50;
block_3:
        if (var_r5 == 0) {
            goto block_15;
        }
block_4:
        M2C_FIELD(arg0, u8 **, 0x4C) = var_r5;
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x158), u8 *, 0x26) == 0) {
            goto block_16;
        }
        sub_main_00361150(arg0 + 0x140, 0xAB, 0x20000, 0xAC, (u8 *)0x1A0000);
        temp_r7_2 = sub_main_0010E060(temp_r7);
        var_r0 = sub_main_001235A8(0x1C, M2C_FIELD(arg0, void **, 0x144));
        if (!(var_r0 == 0)) {
            var_r0 = sub_main_0047DAF8(var_r0);
        }
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x158), u8 **, 0) = var_r0;
        sub_main_0047D6C0(var_r0, temp_r7_2, M2C_FIELD(arg0, s32 *, 0x144), 1, (u8 *)0x40, 0);
    } else {
        Unk_Rec16_0016BE00 sp10;
        u8 *sp0;
        temp_r1 = M2C_FIELD(temp_r0, u8 *, 0x24);
        if (!(temp_r1 == 0)) {
            temp_r0_3 = sub_00126174(temp_sb, temp_r1, temp_r2);
            var_r5 = temp_r0_3;
            sub_main_0043D8EC(temp_r0_3, temp_r6);
        } else {
            var_r5 = sub_main_00151D10(temp_sb, temp_r0 + 8);
        }
        sub_main_0016BD7C(&sp10, var_r5);
        temp_r2_2 = M2C_FIELD(&sp10, s32 *, 8);
        temp_r3 = M2C_FIELD(&sp10, s32 *, 0xC);
        sp0 = M2C_FIELD(&sp10, u8 **, 0);
        sp4 = M2C_FIELD(&sp10, s32 *, 4);
        sp8 = temp_r2_2;
        spC = temp_r3;
        if (!(sub_main_0016A664(temp_r8, &sp0, temp_r2_2, temp_r3) == 0)) {
            var_r6 = 1;
        } else {
            var_r6 = 0;
        }
        goto block_3;
block_15:
        sub_00126174(0, 0U, 0U);
        var_r5 = sub_00126174(temp_sb);
        goto block_4;
block_16:
        temp_r7_3 = sub_main_0012BCA4(9);
        temp_r0_4 = sub_main_0012BCA4(0xED);
        sub_main_003610B0(arg0 + 0x140, temp_r0_4, temp_r7_3, 0xAB, (u8 *)0x20000, 0xAC, 0x168000);
    }
    var_r0_2 = sub_main_001235A8(0x10AC, M2C_FIELD(arg0, void **, 0x144));
    if (!(var_r0_2 == 0)) {
        temp_r0_5 = M2C_FIELD(arg0, u8 **, 0x158);
        temp_r0_5_c = temp_r0_5;
        u8 * arg4_1 = arg0 + 0x140;
        s32 arg4_2 = M2C_FIELD(temp_r0_5_c, s32 *, 4);
        var_r0_2 = sub_main_00341E78(var_r0_2, arg4_1, arg4_2, M2C_FIELD(temp_r0_5_c, u8 **, 0), var_r5, (s32) M2C_FIELD(arg0, s16 *, 0x13A), (s32) (s8) M2C_FIELD(temp_r0_5_c, u8 *, 0x26));
    }
    M2C_FIELD(arg0, u8 **, 0x13C) = var_r0_2;
    var_r0_3 = sub_main_001235A8(0xE138, M2C_FIELD(arg0, void **, 0x148));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_main_001EE3D0(var_r0_3, M2C_FIELD(arg0, s32 *, 0x144));
    }
    M2C_FIELD(arg0, u8 **, 0x134) = var_r0_3;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x13C), u8 **, 0x109C) = arg0;
    Part1(M2C_FIELD(arg0, u8 **, 0x13C), M2C_FIELD(arg0, u8 **, 0x158));
    temp_r0_7 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x13C), u8 **, 0x1094);
    if (!(temp_r0_7 == 0)) {
        M2C_FIELD(temp_r0_7, s8 *, 0x91) = var_r6;
        sub_main_00344898();
        return;
    }
    return;
}
