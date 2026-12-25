//! 0x00219DE4 sub_main_00219DE4
// fuzzy twin of 0x00219E8C sub_main_00219E8C (tools/g6/fuzzytwin.py, similarity 0.865)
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


extern "C" s32 _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" s32 sub_main_001788F4(...);
extern "C" s32 sub_main_001609E0(...);
extern "C" s32 sub_main_00211344(u8 **, s32);
extern "C" s32 sub_main_00219848(u8 *, int, int);





extern s32 data_00598C6C;
extern s32 data_005D5B6C;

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
extern "C" int * sub_main_0012BCA4(...);
extern "C" int sub_main_00205E28(...);
extern "C" void sub_main_00219DE4(u8 *arg0) {
    u8 **temp_r0;

    s32* p_data_005D5B6C5 = &data_005D5B6C;
    

    M2C_FIELD(arg0, s32 **, 0) = &(*p_data_005D5B6C5);
    if ((M2C_FIELD(arg0, u8 *, 0x10) == 1) && (sub_main_00219848(arg0, 4, 0x80010001) == 0)) {
    sub_main_001788F4(&data_00598C6C, &data_005D5B6C, 0xe000000e);
    }
    sub_main_00211344(M2C_FIELD(arg0, u8 ***, 0x88), M2C_FIELD(arg0, s32 *, 0x8C));
    temp_r0 = M2C_FIELD(arg0, u8 ***, 0x88);
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, s32 (**)(...), 4)(temp_r0);
    }
    sub_main_001609E0(_ZN22Unk_main_Base_002A146CD1Ev(_ZN22Unk_main_Base_002A146CD1Ev(arg0 + 0x78) - 0x10) - 0x68);
}