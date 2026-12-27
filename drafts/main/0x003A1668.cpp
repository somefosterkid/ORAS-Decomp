//! 0x003A1668 sub_main_003A1668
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


extern "C" s32 sub_main_0012894C(u8 *, s32, s32 *, s32);
extern "C" s32 sub_main_001379E0(u8 *, s32, int);
extern "C" s32 sub_main_0036E920(u8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32);



extern s32 data_005A55FC;
extern s32 data_006173F0;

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
extern int data_003A154C;
extern int data_003A1550;
static inline void TwinHeld(u8 * arg0, int kHeld)
{
    {
        s32 *at_8 = &M2C_FIELD(arg0, s32 *, 0x24);
        *at_8 = kHeld;
    }
}

static __forceinline void Step1(u8 *arg0, s32 &sp18, u32 temp_r1_c, s32 temp_r5_c, u32 temp_r8, u8 *temp_r6) {
    u8 *temp_r6_in;
    temp_r6_in = temp_r6;
    if (sub_main_0036E920(temp_r6_in + 8, temp_r5_c, M2C_FIELD(temp_r6_in, s32 *, 0x30), M2C_FIELD(&sp18, s32 *, 8), sp18, sp18, (s32) (temp_r1_c + (M2C_FIELD(arg0, s32 *, 0xC))), (s32) temp_r8, 0, 0) != 0) {
        s32 val = 0;
        M2C_FIELD(arg0, s32 *, 4) = val;
        return;
    }
    for (;;) {
        if (M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C) != 0) {
            M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C)(&data_005A55FC);
        }
    }
}
static __forceinline u8 * Step2(u8 *arg0_self, u8 *temp_r6) {
    {
        u8 * rc = M2C_FIELD(arg0_self, u8 **, 0x14);
        temp_r6 = rc;
    }
    return temp_r6;
}
extern "C" void sub_main_003A1668(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    u8 * arg0_self = arg0;
    u8 *arg1_c = arg1;
    s32 arg2_c;
    u8 *part;
    u8 *temp_r6_in;
    s32 sp0;
    s32 sp8[4];
    s32 sp18;
    s32 temp_r0;
    u32 temp_r1;
    u32 temp_r1_c;
    s32 temp_r5;
    s32 temp_r5_c;
    s32 var_r6;
    s32 var_r6_2;
    u32 temp_r8;
    u8 *temp_r6;
    if (M2C_FIELD(arg0_self, u8 *, 0) != 1) {
        var_r6 = arg3;
        if (arg3 == 0) {
            var_r6 = 1;
        }
        M2C_FIELD(arg0_self, u8 **, 0x14) = arg1_c;
        M2C_FIELD(arg0_self, s32 *, 0x18) = arg2;
        s32 arg2_in = arg2;
        sub_main_0012894C(arg1_c, arg2_in, &sp0, arg3);
        M2C_FIELD(arg0_self, s32 *, 0x28) = sp0;
        M2C_FIELD(arg0_self, s32 *, 0x1C) = var_r6;
        s32 const &c0 = 0;
        M2C_FIELD(arg0_self, s32 *, 0x24) = c0;
        { u8 * *g_14 = &M2C_FIELD(arg0_self, u8 **, 0x14); sub_main_001379E0((*g_14), M2C_FIELD(arg0_self, s32 *, 0x18), c0);
        if ((u32) (M2C_FIELD(arg0_self, s32 *, 0x28) + M2C_FIELD(arg0_self, s32 *, 0x20)) < (u32) M2C_FIELD(arg0_self, u32 *, 0x10)) {
            M2C_FIELD(arg0_self, s32 *, 4) = 0;
            return;
        }
        for (;;) {
            if (M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C) != 0) {
                M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C)(&data_005A55FC);
            }
        } }
}
    arg2_c = arg3;
    M2C_FIELD(arg0_self, u8 **, 0x14) = arg1_c;
    var_r6_2 = arg3;
    sub_main_0012894C(arg1_c, arg2_c, &sp0, arg2);
    M2C_FIELD(arg0_self, s32 *, 0x28) = sp0;
    TwinHeld(arg0_self, 0);
    part = arg0_self + 0x18;
    M2C_FIELD(part, s32 *, 0x0) = arg2_c;
    temp_r1 = M2C_FIELD(part, s32 *, 0x8);
    temp_r1_c = temp_r1;
    if (var_r6_2 == 0) {
        var_r6_2 = sp0;
    }
    M2C_FIELD(arg0_self, s32 *, 0x1C) = var_r6_2;
    if ((u32) (sp0 + temp_r1_c) >= (u32) M2C_FIELD(arg0_self, u32 *, 0x10)) {
        for (;;) {
            if (M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C) != 0) {
                M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C)(&data_005A55FC);
            }
        }
    }
    M2C_FIELD(arg0_self, s32 *, 8) = (M2C_FIELD(arg0_self, s32 *, 0xC));
    temp_r6 = Step2(arg0_self, temp_r6);
    temp_r8 = M2C_FIELD(arg0_self, u8 *, 1);
    { s32 rc = M2C_FIELD(arg0_self, s32 *, 0x2C); temp_r5 = rc; }
    sub_main_0012894C(temp_r6, arg2_c, &sp18, arg2_c);
    temp_r5_c = temp_r5;
    Step1(arg0, sp18, temp_r1_c, temp_r5_c, temp_r8, temp_r6);
}
