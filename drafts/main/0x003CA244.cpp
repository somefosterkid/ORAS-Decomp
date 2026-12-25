//@flags: fpregO2
//! 0x003CA244 sub_main_003CA244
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


struct SpArg4_8 { f32 * w0; s32 w4; };
extern "C" u8 *sub_main_0010018C(...);
extern "C" s32 sub_main_001484D4(...);
extern "C" s32 sub_main_00401820(...);
extern "C" s32 sub_main_004E4768(...);




extern s32 data_005DF5EC;
extern s32 sub_main_001C17B8;

//! 0x003CA244 sub_main_003CA244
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
extern undefined4 data_003CA348;
extern int data_003CA34C;
extern undefined4 data_003CA350;
extern int data_003CA354;
extern u32 data_003CA358;
extern "C" void sub_main_003CA244(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3, f32 arg_s0, SpArg4_8 arg4) {
    SpArg4_8 arg4_l = arg4;
    f32 arg_s0_l = arg_s0;
    s32 arg3_l = arg3;
    s32 arg1_l = arg1;
    u8 * arg0_l = arg0;
    s32 arg1_c = arg1_l;
    u8 * arg2_l = arg2;
    u8 spf_0[0x94];
    f32 spf_94[3];
    f32 *temp_r7;
    s32 temp_r8;
    u8 *temp_r0;
    temp_r7 = arg4_l.w0;
    temp_r8 = arg4_l.w4;
    M2C_FIELD(spf_0, u8 **, 0) = (u8 *)&data_005DF5EC;
    temp_r0 = sub_main_0010018C(spf_0 + 4, &sub_main_001C17B8, 0x1C, 5);
    M2C_FIELD(temp_r0, s8 *, 0x8C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0) = -1;
    M2C_FIELD(temp_r0, s32 *, 0x1C) = -1;
    M2C_FIELD(temp_r0, s32 *, 0x38) = -1;
    M2C_FIELD(temp_r0, s32 *, 0x54) = -1;
    M2C_FIELD(temp_r0, s32 *, 0x70) = -1;
    f32 zf = 0.0f;
    spf_94[0] = zf;
    spf_94[1] = zf;
    spf_94[2] = zf;
    f32* a_19 = spf_94;
    sub_main_00401820(spf_0, 0, a_19, arg3_l);
    sub_main_00401820(spf_0, 0xFFFF, temp_r7, temp_r8);
    sub_main_004E4768(spf_0, (s32) (arg_s0_l * 65535.0f), arg0_l, arg1_c);
    M2C_FIELD(arg0_l, f32 *, 0) = (f32) (M2C_FIELD(arg0_l, f32 *, 0) + M2C_FIELD(arg2_l, f32 *, 0));
    M2C_FIELD(arg0_l, f32 *, 4) = (f32) (M2C_FIELD(arg0_l, f32 *, 4) + M2C_FIELD(arg2_l, f32 *, 4));
    M2C_FIELD(arg0_l, f32 *, 8) = (f32) (M2C_FIELD(arg0_l, f32 *, 8) + M2C_FIELD(arg2_l, f32 *, 8));
    sub_main_001484D4(arg1_c, arg1_c);
}
