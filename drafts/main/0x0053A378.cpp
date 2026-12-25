//! 0x0053A378 sub_main_0053A378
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


extern "C" s32 _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" s32 sub_00170DAC(...);
extern "C" s32 sub_main_00170D2C(...);
extern "C" u8 *sub_main_00170DAC(...);
extern "C" s32 sub_main_00173A64(...);
extern "C" u8 *sub_main_0017F058(...);
extern "C" s32 sub_main_0018490C(...);
extern "C" u8 *sub_main_00297048(...);
extern "C" s32 sub_main_0056D2C0(...);









#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D8BF0.h"
#include "Unk_main_vtable_005DA56C.h"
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
extern "C" void sub_main_00173464(undefined4 *, Unk_main_vtable_005DAC48 * *);
extern "C" int sub_main_001739EC(int, int *, int);
extern "C" s32 sub_main_0053A378(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5, s32 arg6) {
  bool bVar1;
  undefined1 auStack_48 [16];
    u8 *arg0_c = arg0;
    s32 arg6_c = arg6;
    s32 sp0;
    s32 sp4;
    s32 spC;
    f32 sp10;
    f32 sp14;
    s32 sp18;
    s32 sp30;
    f32 temp_s18;
    f32 temp_s19;
    f32 temp_s20;
    f32 temp_s21;
    f32 temp_s22;
    f32 temp_s23;
    s32 temp_r1;
    s32 var_r0;
    u8 *temp_r0;
    u8 *var_r0_2;
    u8 *var_r5;

    temp_s18 = M2C_FIELD(&arg6_c, f32 *, 0);
    temp_s19 = M2C_FIELD(&arg6_c, f32 *, 4);
    temp_s20 = M2C_FIELD(&arg6_c, f32 *, 8);
    temp_s21 = M2C_FIELD(&arg6_c, f32 *, 0xC);
    temp_s22 = M2C_FIELD(&arg6_c, f32 *, 0x10);
    temp_s23 = M2C_FIELD(&arg6_c, f32 *, 0x14);
    var_r0 = sub_main_00170D2C(arg1);
    if (var_r0 != 0) {
        if (sub_main_0056D2C0(arg0_c, arg1) != 0) {
            if (sub_main_0018490C(0x168) == 0) {
                var_r5 = 0;
            } else {
                var_r5 = sub_main_00297048();
            }
            sp10 = arg4;
            sp14 = arg5;
            M2C_FIELD(&sp18, f32 *, 0) = temp_s18;
            M2C_FIELD(&sp18, f32 *, 4) = temp_s19;
            M2C_FIELD(&sp18, f32 *, 8) = temp_s20;
            M2C_FIELD(&sp18, f32 *, 0xC) = temp_s21;
            M2C_FIELD(&sp18, f32 *, 0x10) = temp_s22;
            M2C_FIELD(&sp18, f32 *, 0x14) = temp_s23;
            spC = arg3;
            sp0 = M2C_FIELD(arg0_c, s32 *, 0x60);
            M2C_FIELD(&sp4, s32 *, 0) = (s32) M2C_FIELD(arg0_c, s32 *, 0x6C);
            M2C_FIELD(&sp4, s32 *, 4) = arg2;
            M2C_FIELD(M2C_FIELD(var_r5, u8 **, 0), s32 (**)(s32 *, u8 *, s32, u8 *), 0x34)(&sp30, var_r5, M2C_FIELD(arg1, s32 *, 0x44), arg0_c + 0x10);
            if (_ZNK2nn3nex7qResult9IsSuccessEv(&sp30) != 0) {
                var_r0_2 = sub_main_0017F058();
                if (var_r0_2 != 0) {
                    var_r0_2 = M2C_FIELD(var_r0_2, u8 **, 0xC);
                }
                sub_main_00173A64(var_r0_2, var_r5, 0);
                var_r0 = 1;
                /* Duplicate return node #9. Try simplifying control flow for better match */
                return var_r0;
            }
            do {
                temp_r1 = M2C_FIELD(var_r5, s32 *, 4) - 1;
                M2C_FIELD(var_r5, s32 *, 4) = temp_r1;
            } while (0 != 0);
            if ((temp_r1 == 0) && (M2C_FIELD(var_r5, u8 *, 8) == 0)) {
                M2C_FIELD(var_r5, u8 *, 8) = 1U;
                M2C_FIELD(M2C_FIELD(var_r5, u8 **, 0), s32 (**)(), 4)();
            }
      bVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(auStack_48);
        }
        spC = 0x80010001;
        temp_r0 = sub_main_00170DAC(&sp0, &spC);
        sub_00170DAC(arg1, M2C_FIELD(temp_r0, s32 *, 0), M2C_FIELD(temp_r0, s32 *, 4), M2C_FIELD(temp_r0, s32 *, 8));
        return 0;
    }
    return var_r0;
}
