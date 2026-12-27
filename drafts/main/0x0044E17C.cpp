//! 0x0044E17C sub_main_0044E17C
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_00126174(int, int, u32);
extern "C" s32 sub_00145334(...);
extern "C" s32 sub_main_0011C2CC(...);



//! 0x0044E17C sub_main_0044E17C
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005DAC48.h"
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
static __forceinline u8 * Step1(u8 *arg0, u32 temp_r6) {
    u8 *temp_r0;
    if (temp_r6 >= 4U) {
        s32 kept = 0;
        sub_00126174(kept, kept, kept);
    }
    temp_r0 = (u8 *) (M2C_FIELD(arg0, s32 *, 0xC) + (temp_r6 * 0x9C));
    return temp_r0;
}
extern "C" s32 sub_main_0044E17C(u8 *arg0, s32 arg1) {
    s32 h2;
    u32 h3 = M2C_FIELD(arg0, u32 *, 0x10);
    u8 *temp_r0;
    u8 *temp_r5;
    if ((u32) h3 >= 4U) {
        h2 = 0;
        sub_00126174(h2, 0, 0);
        if ((u32) M2C_FIELD(arg0, u32 *, 0x10) >= 4U) {
            return 0;
        }
    }
    s32 h0 = 0;
    temp_r5 = (u8 *) (M2C_FIELD(arg0, s32 *, 0xC) + (M2C_FIELD(arg0, u32 *, 0x10) * 0x9C));
    u8 * h4 = temp_r5;
    if (M2C_FIELD(temp_r5, u8 *, h0) != h0) {
        s32 h6 = M2C_FIELD(arg0, s32 *, 8) + 0xC;
        u8 * arg2_1 = h4;
        sub_main_0011C2CC(h6, M2C_FIELD(arg2_1, s32 *, 0xC));
    }
    if (arg1 != h0) {
        int * h1 = (int *)(arg0 + 0x10);
        s32 h7 = *h1 * 0x9c + 0x14 + *(int *)(arg0 + 0xc);
        u8* a_1 = arg0;
        sub_00145334((Unk_DllField_vtable_00107604 *) (h7),arg1, 0x88);
    }
    s32 h5 = M2C_FIELD(temp_r5, s32 *, 0xC);
    s32 temp_r5_2 = h5;
    s32 temp_r5_2_c = temp_r5_2;
    u32 temp_r6 = M2C_FIELD(arg0, u32 *, 0x10) + 1;
    temp_r0 = Step1(arg0, temp_r6);
    {
        s8 *at_0 = &M2C_FIELD(temp_r0, s8 *, h0);
        *at_0 = h0;
    }
    M2C_FIELD(temp_r0, s32 *, 4) = h0;
    M2C_FIELD((temp_r0 + 4), s32 *, 4) = temp_r5_2_c;
    M2C_FIELD(temp_r0, s32 *, 0xC) = temp_r5_2_c;
    s32 const &c0 = 1;
    M2C_FIELD(temp_r0, s32 *, 0x14) = c0;
    M2C_FIELD(temp_r0, s32 *, 0x1C) = -1;
    M2C_FIELD(temp_r0, s8 *, 0x18) = 2;
    M2C_FIELD(arg0, u32 *, 0x10) = temp_r6;
    return 1;
}
