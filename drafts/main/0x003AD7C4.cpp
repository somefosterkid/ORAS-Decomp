//@flags: fpreg
//! 0x003AD7C4 sub_main_003AD7C4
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


extern "C" u8 *sub_main_0014E424(s32, s32, int, int);
extern "C" s32 sub_main_001FC4D0(u8 *, int);
extern "C" s16 sub_main_002C6178(...);
extern "C" s32 sub_main_002C61C4(...);
extern "C" s32 sub_main_002C6208(u8 *);
extern "C" s32 sub_main_002C6264(u8);
extern "C" s32 sub_main_003AD664(u8 *);







extern s32 data_005DE778;

#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DE410.h"
#include "Unk_main_vtable_005E1930.h"
typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
static __forceinline void Step1(u8 *temp_r0, u8 *temp_r4, u8 *temp_r4_2, u8 *temp_r5, u8 *temp_r5_2) {
    M2C_FIELD(temp_r4, s32 *, 0x38) = (s32) M2C_FIELD(temp_r5, s32 *, 4);
        M2C_FIELD(temp_r4_2, s32 *, 4) = (s32) M2C_FIELD(temp_r5_2, s32 *, 4);
        M2C_FIELD(temp_r4_2, u16 *, 8) = (u16) M2C_FIELD(temp_r5_2, u16 *, 8);
        M2C_FIELD(temp_r4_2, u16 *, 0xA) = (u16) M2C_FIELD(temp_r5_2, u16 *, 0xA);
        if (*M2C_FIELD(temp_r0, s32 **, 0x30) == 0) {
            M2C_FIELD(temp_r4_2, s32 *, 0xC) = (s32) (2 * (M2C_FIELD(temp_r5_2, s16 *, 8)) * (s16) M2C_FIELD(temp_r5_2, u16 *, 0xA));
            M2C_FIELD(temp_r4_2, s16 *, 0x10) = (s16) (M2C_FIELD(temp_r5_2, u16 *, 8) * 2);
        } else {
            M2C_FIELD(temp_r4_2, s32 *, 0xC) = 0;
            M2C_FIELD(temp_r4_2, s16 *, 0x10) = 0;
        }
}
extern "C" u8 *sub_main_003AD7C4(s32 arg0, u8 *arg1) {
    s32 temp_r0_2;
    s32 temp_sb;
    s32 var_r7;
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    int iVar7;
    temp_r0 = sub_main_0014E424(arg0, M2C_FIELD(arg1, s32 *, 0), 0x1000, 0);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_005DE778;
    M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r0, s32 **, 0x30) = (s32 *) M2C_FIELD(arg1, s32 **, 0x34);
    M2C_FIELD(temp_r0, s8 *, 0x34) = 0;
    sub_main_001FC4D0(temp_r0 + 0x2C, 0);
    if (*M2C_FIELD(temp_r0, s32 **, 0x30) == 0) {
        sub_main_002C6208(temp_r0 + 0x28);
    } else {
        sub_main_001FC4D0(temp_r0 + 0x28, 0);
    }
    iVar7 = 0;
    do {
        s32 h2 = var_r7 * 0x24;
        temp_r5 = arg1 + (var_r7 * 0x18);
        temp_r4 = temp_r0 + (h2);
        temp_r5_2 = temp_r5 + 4;
        temp_r4_2 = temp_r4 + 0x38;
        Step1(temp_r0, temp_r4, temp_r4_2, temp_r5, temp_r5_2);
        M2C_FIELD(temp_r4_2, u8 *, 0x12) = (u8) M2C_FIELD(temp_r5_2, u8 *, 0x10);
        u8 * h0 = temp_r5_2;
        M2C_FIELD(temp_r4_2, u8 *, 0x13) = (u8) M2C_FIELD(h0, u8 *, 0x11);
        M2C_FIELD(temp_r4_2, u16 *, 0x14) = (u16) M2C_FIELD(h0, u16 *, 0x12);
        if (*M2C_FIELD(temp_r0, s32 **, 0x30) == 0) {
            {
                s16 ld0 = (s16) M2C_FIELD(h0, u16 *, 8);
                s16 ld1 = (s16) M2C_FIELD(h0, u16 *, 0xA);
                u8 ld2 = M2C_FIELD(h0, u8 *, 0x10);
                M2C_FIELD(temp_r4_2, s32 *, 0x18) = sub_main_002C61C4(ld0, ld1, ld2);
            }
            {
                s16 ld3 = (s16) M2C_FIELD(h0, u16 *, 8);
                M2C_FIELD(temp_r4_2, s16 *, 0x1C) = sub_main_002C6178(ld3, M2C_FIELD(h0, u8 *, 0x10));
            }
        } else {
            M2C_FIELD(temp_r4_2, s32 *, 0x18) = 0;
            M2C_FIELD(temp_r4_2, s16 *, 0x1C) = 0;
        }
        u8 * h3 = temp_r4_2;
        M2C_FIELD(h3, s16 *, 0x1E) = 0;
        if (*M2C_FIELD(temp_r0, s32 **, 0x30) == 0) {
            temp_r0_2 = M2C_FIELD(h0, s16 *, 0xC) - (s16) M2C_FIELD(h0, u16 *, 8);
            temp_sb = (s32) (temp_r0_2 + ((u32) (temp_r0_2 >> 0x1F) >> 0x1D)) >> 3;
            s32 h1 = temp_sb;
            M2C_FIELD(h3, s16 *, 0x20) = (s16) (h1 * (sub_main_002C6264(M2C_FIELD(h0, u8 *, 0x10)) << 6));
        } else {
            M2C_FIELD(h3, s16 *, 0x20) = 0;
        }
        var_r7 += 1;
    } while (var_r7 < 2);
    sub_main_003AD664(temp_r0);
    return temp_r0;
}
