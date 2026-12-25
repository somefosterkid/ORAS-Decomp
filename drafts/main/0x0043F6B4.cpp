//! 0x0043F6B4 sub_main_0043F6B4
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


extern "C" s32 sub_00145334(u8 *, s32, u32);
extern "C" void sub_main_0014EA9C(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_0015EBE0(u8 *, int);
extern "C" s32 sub_main_001F2F80(s32, u32, u8 *, int, int);
extern "C" s32 sub_main_00200C14(void);
extern "C" s32 sub_main_00200CA8(void);
extern "C" s32 sub_main_002DC98C(s32, s32, int);
extern "C" s32 sub_main_00300CDC(u8 *, u8 *, int);
extern "C" s32 sub_main_003016E0(u8 *, int);
extern "C" s32 sub_main_004483D0(u8 *, u8 *, s32);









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
extern int data_0043F820;
extern "C" void sub_main_0043F6B4(u8 *arg0, s32 arg1, u32 arg2) {
  int iVar3;
    u32 arg2_c = arg2;
    s32 temp_sb;
    s32 var_r4;
    s8 temp_r0_3;
    s8 var_r4_2;
    u8 temp_r6;
    u8 temp_sb_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r5;
    u8 *var_r7;

    if (arg2_c > 0x3C0U) {
        sub_main_0014EA9C(0U, 0U, 0U);
        return;
    }
    if ((sub_main_00200C14() != 0) && (sub_main_00200CA8() == 0)) {
        temp_r0 = arg0 + 0x7C00;
        temp_r0_2 = temp_r0 + 0x22C;
        sub_main_003016E0(temp_r0_2, 0x3C0);
        temp_sb = (s32) (arg0 + 0x7C00 + 0x234);
        sub_main_0015EBE0(M2C_FIELD(arg0, u8 **, 0x81F8), 0x2400);
    iVar3 = sub_main_001F2F80(arg1,arg2,arg0 + 0x7e34,*(undefined4 *)(arg0 + 0x81f8),0);
        if ((var_r4 == 0) || (var_r4 == 0x3C0)) {
            sub_00145334(temp_r0_2, arg1, arg2_c);
        }
        M2C_FIELD(temp_r0_2, s32 *, 4) = var_r4;
        M2C_FIELD(temp_r0, s32 *, 0x22C) = sub_main_002DC98C(temp_sb, var_r4, -1);
        sub_main_0015EBE0(M2C_FIELD(arg0, u8 **, 0x81F8), 0x2400);
        var_r7 = M2C_FIELD(arg0, u8 **, 0x81F8);
        M2C_FIELD(var_r7, s32 *, 4) = (s32) (var_r4 + 0x20);
        M2C_FIELD(var_r7, s32 *, 0) = (s32) M2C_FIELD(temp_r0, s32 *, 0x22C);
        sub_main_004483D0(var_r7 + 8, temp_r0_2 + 8, var_r4);
        var_r4_2 = 0;
        temp_r6 = (((u32) ((M2C_FIELD(var_r7, s32 *, 4) + 8)) / 162U)) + 1;
        temp_sb_2 = temp_r6;
loop_8:
        if (temp_r6 != var_r4_2) {
            temp_r5 = arg0 + (var_r4_2 * 0xA4);
            sub_main_00300CDC(temp_r5 + 0x5C, var_r7, 0xA2);
            temp_r0_3 = var_r4_2;
            var_r4_2 += 1;
            M2C_FIELD(temp_r5, u8 *, 0x5A) = temp_sb_2;
            var_r7 += 0xA2;
            M2C_FIELD(temp_r5, s8 *, 0x5B) = temp_r0_3;
            if ((u32) var_r4_2 < 6U) {
                goto loop_8;
            }
        }
    }
}
