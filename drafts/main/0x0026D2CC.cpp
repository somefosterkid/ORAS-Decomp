//@flags: O2
//! 0x0026D2CC sub_main_0026D2CC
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


extern "C" u8 *sub_main_00179774(...);
extern "C" u8 *sub_main_00184910(...);
extern "C" s32 sub_main_00186220(...);
extern "C" s32 sub_main_0018627C(...);
extern "C" s32 sub_main_0018B1A0(...);





extern s32 data_0059E40C;
extern s32 data_005D7898;
extern s32 data_005D8788;
extern s32 data_005DA8E4;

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
extern undefined4 data_00669DC4[];
extern int data_006124E0;
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA894.h"
extern "C" int _Z12sub_00184910j(...);
extern "C" int _ZN21Unk_main_Member18627CD1Ev(...);
extern int data_0059E324;
extern int data_005D8598;
extern "C" u8 *sub_main_0026D2CC(void) {
    s32 sp0[2];
    s32 sp8[2];
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r4;
    u8 *var_r0;
  int *piVar2;

    var_r0 = sub_main_00184910(0x50);
    if (var_r0 != 0) {
        M2C_FIELD(var_r0, s32 *, 4) = -1;
        M2C_FIELD(var_r0, s32 **, 0) = &data_005D7898;
        temp_r0 = var_r0 + 0xC;
        M2C_FIELD(var_r0, s32 **, 0xC) = &data_005DA8E4;
        M2C_FIELD(temp_r0, s32 *, 4) = 0;
        M2C_FIELD(temp_r0, s32 *, 8) = 0;
        M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
        temp_r4 = (u8 *) (sub_main_0018B1A0(var_r0 + 0x20, 0x400000) - 0x20);
        temp_r0_2 = sub_main_00184910(0x48);
        if (temp_r0_2 == 0) {
            M2C_FIELD(temp_r4, u8 **, 8) = temp_r0_2;
        } else {
            sub_main_00186220(sp0, &data_0059E40C);
            temp_r0_3 = sub_main_00179774(temp_r0_2, 0, sp8);
            M2C_FIELD(temp_r0_3, s8 *, 0x40) = 0;
            M2C_FIELD(temp_r0_3, s32 **, 0) = &data_005D8788;
            M2C_FIELD(temp_r4, u8 **, 8) = temp_r0_3;
    piVar2 = (int *)sub_main_0018627C(*(undefined4 *)(data_0059E40C + 0x94));
        }
        var_r0 = temp_r4;
    }
    return var_r0;
}
