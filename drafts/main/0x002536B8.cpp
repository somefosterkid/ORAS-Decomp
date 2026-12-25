//! 0x002536B8 sub_main_002536B8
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


extern "C" s32 sub_main_00170D2C(u8 *);
extern "C" s32 sub_main_0017E9BC(void);
extern "C" s32 sub_main_0017EA10(s32);
extern "C" u8 *sub_main_0017F058(void);




extern s32 data_006124E0;
extern s32 sub_main_003B6A38;

#include "Unk_main_vtable_005D66D0.h"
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
extern "C" s32 sub_main_002536B8(u8 *arg1, u8 *arg2) {
    u8 *arg1_c = arg1;
    s32 uninit_r4;
    s32 sp4[3];
    s32 sp10;
    s32 temp_r0_2;
    s32 var_r0;
    s8 temp_r5;
    u8 **temp_r0_3;
    u8 *temp_r0;
    temp_r0 = sub_main_0017F058();
    var_r0 = 0;
    if (temp_r0 != 0) {
        var_r0 = M2C_FIELD(temp_r0, s32 *, 0xC);
    }
    temp_r5 = (uninit_r4 & ~0xFF) | 1;
    temp_r0_2 = var_r0 + 0x58;
    sub_main_0017E9BC();
    if (!(sub_main_00170D2C(arg1_c) != 0)) {
        if (temp_r5 != 0) {
            sub_main_0017EA10(temp_r0_2);
        }
        return 0;
    }
    sp10 = M2C_FIELD(arg1_c, s32 *, 0x44);
    M2C_FIELD(M2C_FIELD(arg2, u8 **, 0), s32 (**)(s32 *, u8 *, s32 *, s32 *, s32), 0x70)(sp4, arg2, &sub_main_003B6A38, &sp10, M2C_FIELD( 0xE3500000, s32 *, 0xBC));
    if (((sp4[0] >> 0x1F) + 1) != 0) {
        if (temp_r5 != 0) {
            sub_main_0017EA10(temp_r0_2);
        }
        return 1;
    }
    temp_r0_3 = M2C_FIELD(arg2, u8 ***, 4);
    M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, u8 *), 0x50)(temp_r0_3, arg2);
    if (temp_r5 != 0) {
        sub_main_0017EA10(temp_r0_2);
        return 0;
    }
    /* Duplicate return node #12. Try simplifying control flow for better match */
    return 0;
}
