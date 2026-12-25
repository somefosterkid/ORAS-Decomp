//! 0x0038C980 sub_main_0038C980
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_main_vtable_005DDC80.h"
#include "Unk_main_vtable_005DDCC8.h"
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


extern "C" s32 sub_main_0038B928(Unk_main_vtable_005DDCC8 *self, Unk_main_vtable_005DDC80 *, u32);
extern "C" s32 sub_main_0038DA50(Unk_main_vtable_005DDCC8 *, Unk_main_vtable_005DDC80 *);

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
extern "C" void sub_main_0038C980(Unk_main_vtable_005DDC80 * arg1, Unk_main_vtable_005DDCC8 * self, s32 arg2, u32 arg3) {
    u32 *temp_r1;
    u32 var_r2;
    u8 *temp_r0;
    u8 *temp_r0_2_c;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_5_c;
    u8 *temp_r0_6;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r1;
    u8 *var_r1_2;
    u8 *var_r1_3;
    u8 *var_r1_4;
    u8 *var_r2_2;
    u8 *var_r2_3;
    temp_r1 = M2C_FIELD(self, u32 **, 0x48);
    var_r2 = arg3;
    if (temp_r1 != 0) {
        u8 *temp_r0_2;
        if (var_r2 == -1U) {
            var_r2 = *temp_r1;
        }
        if (arg2 != 0) {
            sub_main_0038B928(self, arg1, var_r2);
            if ((temp_r0 = (u8 *) ((u32 *)((u8 *)(M2C_FIELD(self, u32 **, 0x48)) + 0x1100))) != 0) {
                var_r1 = temp_r0 + 8;
            } else {
                var_r1 = 0;
            }
            var_r0 = M2C_FIELD(arg1, u8 **, 0x144);
            if (var_r0 != 0) {
                do {
                    temp_r2 = var_r0;
                    {
                        u8 * *g_4 = &M2C_FIELD(var_r0, u8 **, 4);
                        var_r0 = (*g_4);
                    }
                } while (var_r0 != 0);
                if (temp_r2 != 0) {
                    M2C_FIELD(temp_r2, u8 **, 4) = var_r1;
                } else {
                    goto block_11;
                }
            } else {
block_11:
                M2C_FIELD(arg1, u8 **, 0x144) = var_r1;
            }
            M2C_FIELD(var_r1, s32 *, 4) = 0;
            temp_r0_2 = (u8 *) (M2C_FIELD(self, u8 **, 0x48) + 0x1000 + 0x148);
            if ((temp_r0_2_c = temp_r0_2) != 0) {
                var_r1_2 = temp_r0_2_c + 8;
            } else {
                var_r1_2 = 0;
            }
            var_r0_2 = M2C_FIELD(arg1, u8 **, 0x148);
            if (!(var_r0_2 == 0)) {
                do {
                    temp_r2_2 = var_r0_2;
                    var_r0_2 = M2C_FIELD(var_r0_2, u8 **, 4);
                } while (var_r0_2 != 0);
                if (temp_r2_2 != 0) {
                    M2C_FIELD(temp_r2_2, u8 **, 4) = var_r1_2;
                } else {
                    goto block_19;
                }
            } else {
block_19:
                M2C_FIELD(arg1, u8 **, 0x148) = var_r1_2;
            }
            M2C_FIELD(var_r1_2, s32 *, 4) = 0;
        } else {
            sub_main_0038DA50(self, arg1);
            var_r2_2 = 0;
            temp_r0_3 = (u8 *) ((u32 *)((u8 *)(M2C_FIELD(self, u32 **, 0x48)) + 0x1100));
            if (temp_r0_3 != 0) {
                var_r1_3 = temp_r0_3 + 8;
            } else {
                var_r1_3 = 0;
            }
            var_r0_3 = M2C_FIELD(arg1, u8 **, 0x144);
            if (var_r0_3 != 0) {
loop_26:
                if (var_r0_3 == var_r1_3) {
                    temp_r0_4 = M2C_FIELD(var_r1_3, u8 **, 4);
                    if (var_r2_2 != 0) {
                        M2C_FIELD(var_r2_2, u8 **, 4) = temp_r0_4;
                    } else {
                        M2C_FIELD(arg1, u8 **, 0x144) = temp_r0_4;
                    }
                } else {
                    var_r2_2 = var_r0_3;
                    var_r0_3 = M2C_FIELD(var_r0_3, u8 **, 4);
                    if (var_r0_3 != 0) {
                        goto loop_26;
                    }
                }
            }
            var_r2_3 = 0;
            temp_r0_5 = (u8 *) (M2C_FIELD(self, u8 **, 0x48) + 0x1000 + 0x148);
            temp_r0_5_c = temp_r0_5;
            if (temp_r0_5_c != 0) {
                var_r1_4 = temp_r0_5_c + 8;
            } else {
                var_r1_4 = 0;
            }
            var_r0_4 = M2C_FIELD(arg1, u8 **, 0x148);
            if (var_r0_4 != 0) {
loop_36:
                if (var_r0_4 == var_r1_4) {
                    temp_r0_6 = M2C_FIELD(var_r1_4, u8 **, 4);
                    if (var_r2_3 != 0) {
                        M2C_FIELD(var_r2_3, u8 **, 4) = temp_r0_6;
                    } else {
                        M2C_FIELD(arg1, u8 **, 0x148) = temp_r0_6;
                    }
                    return;
                }
                var_r2_3 = var_r0_4;
                var_r0_4 = M2C_FIELD(var_r0_4, u8 **, 4);
                if (var_r0_4 == 0) {
                    return;
                }
                goto loop_36;
            }
        }
    }
}
