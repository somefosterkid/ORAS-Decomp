//! 0x0024FB58 sub_main_0024FB58
#include "types.h"
#include "InlineAtomic.h"
#include "MathTypes.h"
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


extern "C" s32 sub_main_00170D2C(u8 *);
extern "C" s32 sub_main_001739EC(s32, u8 *, int);
extern "C" s32 sub_main_0017874C(...);
extern "C" u8 *sub_main_00179000(s32, int, float *);
extern "C" u8 *sub_main_0017F058(void);
extern "C" s32 sub_main_00184910(u32 size);
extern "C" u8 *sub_main_00186220(...);







extern s32 data_0059CAAC;
extern s32 data_0059CFB8;
extern s32 data_005D4D90;
extern s32 data_005D7790;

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
extern int data_0024FCDC;
extern int data_0024FCE0;
extern int data_0024FCE4;
extern undefined4 data_0024FCE8;
extern int data_0024FCEC;
extern int data_0024FCF0;
extern "C" void sub_main_0024FB58(u8 *arg0, u8 *arg2, s32 arg3, s32 arg4) {
    Vec3 sp0;
    s32 spC;
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s18;
    s32 temp_r0;
    s32 temp_r0_6;
    s32 var_r0;
    s32 var_r8;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *var_r5;

    temp_s16 = M2C_FIELD(&arg4, f32 *, 0);
    temp_s17 = M2C_FIELD(&arg4, f32 *, 4);
    temp_s18 = M2C_FIELD(&arg4, f32 *, 8);
    if (sub_main_00170D2C(arg2) == 0) {
    var_r0 = 0;
        /* Duplicate return node #18. Try simplifying control flow for better match */
        M2C_FIELD(arg0, s32 *, 0) = var_r0;
        M2C_FIELD(arg0, s32 **, 4) = &data_0059CFB8;
        M2C_FIELD(arg0, s32 *, 8) = 0x6F;
        return;
    }
    temp_r0 = sub_main_00184910(0xF8);
    var_r8 = 0;
    if (temp_r0 == 0) {
        var_r5 = 0;
    } else {
        temp_r0_2 = sub_main_00179000(temp_r0, 2, &sp0.x);
        M2C_FIELD(temp_r0_2, s32 **, 0) = &data_005D7790;
        M2C_FIELD(temp_r0_2, u8 **, 0x68) = (u8 *) (&data_005D7790 + 0x50);
        M2C_FIELD((temp_r0_2 + 0x68), s32 *, 4) = 0;
        temp_r0_3 = sub_main_00186220(temp_r0_2 + 0x70, &data_0059CAAC) - 0x70;
        M2C_FIELD(temp_r0_3, s8 *, 0x78) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0x7C) = 0;
        temp_r0_4 = (u8 *) (sub_main_0017874C(temp_r0_3 + 0x7C + 4) - 0x80);
        M2C_FIELD(temp_r0_4, s32 **, 0xE0) = &data_005D4D90;
        M2C_FIELD(temp_r0_4, s32 *, 0xE4) = 0;
        M2C_FIELD(temp_r0_4, s32 *, 0xE8) = 0;
        temp_r0_5 = sub_main_00186220(temp_r0_4 + 0xE8 + 4, &data_0059CAAC);
        var_r5 = temp_r0_5 - 0xEC;
        M2C_FIELD(temp_r0_5, s32 *, 8) = 0;
    }
    sp0.x = temp_s17;
    sp0.y = temp_s16;
    sp0.z = temp_s18;
    M2C_FIELD(M2C_FIELD(var_r5, u8 **, 0), s32 (**)(s32 *, u8 *, s32, s32), 0x34)(&spC, var_r5, M2C_FIELD(arg2, s32 *, 0x44), arg3);
    if ((spC >> 0x1F) == -1) {
        temp_r0_6 = AtomicDec(&M2C_FIELD(var_r5, s32 *, 4));
        if ((temp_r0_6 == 0) && (M2C_FIELD(var_r5, u8 *, 8) == 0)) {
            M2C_FIELD(var_r5, u8 *, 8) = 1U;
            M2C_FIELD(M2C_FIELD(var_r5, u8 **, 0), s32 (**)(u8 *), 4)(var_r5);
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(&spC, s32 *, 0);
        M2C_FIELD(arg0, s32 **, 4) = (s32 *) M2C_FIELD(&spC, s32 **, 4);
        M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(&spC, s32 *, 8);
        return;
    }
    temp_r0_7 = sub_main_0017F058();
    if (temp_r0_7 != 0) {
        var_r8 = M2C_FIELD(temp_r0_7, s32 *, 0xC);
    }
    sub_main_001739EC(var_r8, var_r5, 0);
    var_r0 = 0x10001;
    M2C_FIELD(arg0, s32 *, 0) = var_r0;
    M2C_FIELD(arg0, s32 **, 4) = &data_0059CFB8;
    M2C_FIELD(arg0, s32 *, 8) = 0x6F;
}
