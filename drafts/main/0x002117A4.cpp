//! 0x002117A4 sub_main_002117A4
// fuzzy twin of 0x00242638 sub_main_00242638 (tools/g6/fuzzytwin.py, similarity 0.505, 0, 0)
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


extern "C" u8 *sub_main_001712AC(...);
extern "C" s32 sub_main_00171F48(s32);
extern "C" s32 sub_main_0017363C(s32 * *, s32);
extern "C" s32 sub_main_001736A0(s32 * *, s32);
extern "C" s32 sub_main_00243510(...);





extern s32 data_005DAA58;
extern u8 data_0066AB78;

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
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(undefined4 *param_1);
extern "C" void sub_main_00173464(undefined4 *param_1,undefined4 *param_2);
extern "C" undefined4 * sub_main_002A1348(undefined4 *param_1,undefined4 *param_2);
extern "C" int sub_main_004ACCE8(u8 *);
extern "C" int sub_main_0056CD10(undefined4 *);
extern u32 data_002426DC[];
extern int data_002426E0;
extern undefined4 data_002426E4;
extern int data_0024361C;
extern undefined4 * data_00243620;
extern undefined4 data_00243624;
extern int data_00243628;
extern "C" void sub_main_002117A4(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *sp0;
    s32 spC;
    s32 var_r0;
    u8 *temp_r0;
    u8 *temp_r1;
  undefined4 uStack_24;

    if (data_0066AB78 != 0) {
        temp_r0 = sub_main_001712AC( 0xEB00C7F9, 3, sub_main_00171F48(0), 0);
        var_r0 = 0;
        if (temp_r0 != 0) {
            temp_r1 = M2C_FIELD(temp_r0, u8 **, 0xC);
            if (temp_r1 != 0) {
                var_r0 = M2C_FIELD(temp_r1, s32 *, 0xC);
            }
        }
        s32 var_r0_t2 = var_r0;
        s32 var_r0_t2_t97 = var_r0_t2;
        sub_main_001736A0(&sp0, var_r0_t2_t97 + 0x58);
    sub_main_00243510(&uStack_24,arg1,arg2,arg3);
        sp0 = &data_005DAA58;
        sub_main_0017363C(&sp0, 0);
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(&spC, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(&spC, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(&spC, s32 *, 8);
        return;
    }
    sub_main_00243510(arg0, 0, 0, 0);
}