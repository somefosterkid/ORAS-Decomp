//! DllField:0x0004E3D8 sub_DllField_0004E3D8
#include "types.h"
#include "Unk_Rec68_DllField_00000520.h"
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


extern "C" s32 sub_DllField_00000330(...);
extern "C" s32 sub_DllField_00000520(...);
extern "C" u8 sub_DllField_00000BD0(...);
extern "C" u8 *sub_DllField_00001048(...);
extern "C" u8 *sub_DllField_000022B8(...);
extern "C" s32 sub_DllField_000022E8(...);
extern "C" s32 sub_DllField_000022F0(...);
extern "C" s32 sub_DllField_00038B64(...);








//! DllField:0x0004E3D8 sub_DllField_0004E3D8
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
extern "C" int sub_DllField_00002308(...);
extern "C" s32 sub_DllField_0004E3D8(s32 arg0, u8 *arg1) {
    
    u8* arg1_c94 ;
    arg1_c94 = arg1;
    Unk_Rec68_DllField_00000520 rec_0;
    s32 var_r6;
    u16 temp_r5;
    s32 sp44;
    s16 temp_r0_2;
    u8 *temp_r0;

    sp44 = 0;
    temp_r5 = (u16) M2C_FIELD(arg1_c94, s32 *, 4);
    if (M2C_FIELD(arg1_c94, s32 *, 0xC) != 0) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    sub_DllField_00000520((s32 *)&rec_0, 0x44);
    sub_DllField_000022E8(arg0, M2C_FIELD(arg1, s32 *, 8), &sp44);
    sub_DllField_000022F0((s32 *)&rec_0, sp44, 0, 0x41);
    u16 temp_r5_t21 = temp_r5;
    u16 temp_r5_t21_t43 = temp_r5_t21;
    temp_r0 = sub_DllField_000022B8(M2C_FIELD(M2C_FIELD(M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC), u8 **, 0x1C), s32 *, 0x20), temp_r5_t21_t43);
    if (temp_r0 == 0) {
        sub_DllField_00000330(0, 0, 0);
    } else if (M2C_FIELD(temp_r0, u8 *, 0x887) == 5) {
        sub_DllField_00000330(0, 0, 0);
        return 0;
    } else if ((temp_r0_2 = sub_DllField_00000BD0(temp_r0)) != 0) {
        sub_DllField_00038B64(temp_r0_2, (s32 *)&rec_0, var_r6);
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    return 0;
}
