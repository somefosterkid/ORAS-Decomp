//@flags: fpreg
//! 0x00124A60 sub_main_00124A60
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


extern "C" u32 sub_main_00133D4C(void);
extern "C" u32 sub_main_00133E70(...);
extern "C" s32 sub_main_00133F78(...);
extern "C" s32 sub_main_002FF220(...);




extern s32 data_006170F8;
extern s32 data_006170E4;
extern s32 data_006170E4;
extern s32 data_006170E4;
extern s32 data_0059F0B0;

extern "C" s32 sub_main_00146078(u32);
extern s32 data_005A3B58;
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
extern int data_006170E5;
extern int data_006170E6;
extern int data_006170E8;
extern int data_006170EA;
extern int data_006170EC;
extern int data_006170F4;
extern int data_006170FC;
extern int data_00617100;
extern "C" u32 sub_main_00124A60(void) {
    s32 *temp_r0;
    s32 var_r0_2;
    s32 var_r1;
    u32 var_r0;

    if (M2C_FIELD(&data_006170E4, s32 **, 8) != 0) {
        return 0U;
    }
    var_r0 = sub_main_00133D4C();
    if ((var_r0 >> 0x1F) == 0) {
        var_r0 = sub_main_00133E70(&data_006170E4, &data_006170F8, sub_main_002FF220(&data_006170F8), 0);
        if ((var_r0 >> 0x1F) == 0) {
            temp_r0 = &data_006170E4 - 4;
            M2C_FIELD(&data_006170E4, s32 **, 8) = temp_r0;
            *temp_r0 = M2C_FIELD(&data_006170E4, s32 *, 0x14);
            var_r0_2 = 0;
            var_r1 = 8;
            do {
                *(&data_006170E4 + (var_r0_2 * 4)) = 0;
                *((&data_006170E4 - 0x20) + (var_r0_2 * 4)) = 0;
                *((&data_006170E4 - 0x40) + (var_r0_2 * 4)) = 0;
                var_r1 -= 1;
                var_r0_2 += 1;
            } while (var_r1 != 0);
            M2C_FIELD(&data_006170E4, s8 *, 1) = 0;
            M2C_FIELD(&data_006170E4, s32 *, 0x18) = 0;
            M2C_FIELD(&data_006170E4, s32 *, 0x1C) = 0;
            M2C_FIELD(&data_006170E4, s16 *, 4) = 0;
            M2C_FIELD(&data_006170E4, s16 *, 6) = 0;
            M2C_FIELD(&data_006170E4, s8 *, 2) = 0;
            sub_main_00133F78(&data_0059F0B0);
        }
    }
    return var_r0;
}
