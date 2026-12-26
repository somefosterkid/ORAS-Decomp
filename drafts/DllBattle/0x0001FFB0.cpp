//! DllBattle:0x0001FFB0 sub_DllBattle_0001FFB0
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


extern "C" s32 sub_DllBattle_000003A8(int, int, int);
extern "C" s32 sub_DllBattle_00067FC0(...);
extern "C" s32 sub_DllBattle_00068120(u8 *, s32, u8 *, u16, s32, s32, int, u8 *);
extern "C" s32 sub_DllBattle_00071F78(s32, int, u8);
extern "C" s32 sub_DllBattle_00072018(...);
extern "C" s32 sub_DllBattle_0007A934(s32, int);






//! DllBattle:0x0001FFB0 sub_DllBattle_0001FFB0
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
extern int data_DllBattle_0000122C;
extern "C" s32 sub_DllBattle_0001FFB0(u8 * arg1, u8 * arg0) {
    u8 *arg0_c2 = arg0;
    s32 temp_r7;
    s32 temp_r7_4;
    s32 temp_r7_4_c;
    s32 temp_r8;
    s32 temp_r8_c;
    s32 var_r2;
    s32 var_sb;
    u32 temp_r0;
    u32 temp_r6;
    u8 temp_r7_2;
    u8 temp_r7_2_c;
    u8 var_r1;
    u8 var_r1_2;
    u8 *temp_r6_2;
    u8 *temp_r7_3;
    u8 *var_r6;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0) << 0x13;
    if (!((temp_r0 >> 0x1B) == 0x1F)) {
        temp_r7 = M2C_FIELD(arg0_c2, s32 *, 8);
        temp_r6 = temp_r0 >> 0x1B;
        if (temp_r6 >= 0x18U) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        temp_r6_2 = (u8 *) (temp_r7 + (temp_r6 * 4));
        if (M2C_FIELD(temp_r6_2, u8 **, 0x84) == 0) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        var_r6 = M2C_FIELD(temp_r6_2, u8 **, 0x84);
    } else {
        var_r6 = 0;
    }
    var_sb = (!(M2C_FIELD(arg1, u16 *, 0x16) & 0x7F) && (M2C_FIELD(arg1, u8 *, 0xD) == 0)) ? 1 : 0;
    if (sub_DllBattle_00072018(arg0_c2 + 0x1000 + 0x20C, M2C_FIELD(arg1, u8 *, 0xF)) != 0xA) {
        temp_r7_2 = M2C_FIELD(arg1, u8 *, 0xF);
        temp_r7_2_c = temp_r7_2;
        temp_r8 = M2C_FIELD(arg0_c2, s32 *, 8);
        temp_r8_c = temp_r8;
        if ((u32) temp_r7_2_c >= 0x18U) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        temp_r7_3 = (u8 *) (temp_r8_c + ((u32)temp_r7_2_c * 4));
        if (M2C_FIELD(temp_r7_3, s32 *, 0x84) == 0) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        temp_r7_4 = M2C_FIELD(temp_r7_3, s32 *, 0x84);
        temp_r7_4_c = temp_r7_4;
        if (sub_DllBattle_0007A934(temp_r7_4_c, 0xD) != 0) {
            var_r1 = M2C_FIELD(arg1, u8 *, 0xC);
            if (var_r1 != 0) {
                var_r1 = 1;
            }
            u8 * arg1_in = arg1;
            u16 val = M2C_FIELD(arg1_in, u16 *, 4);
            s32 val_2 = M2C_FIELD(arg1_in, s32 *, 8);
            s32 val_3 = (s32) M2C_FIELD(arg1_in, u8 *, 0x10);
            if (sub_DllBattle_00067FC0(arg0_c2, temp_r7_4_c, var_r6, val, val_2, val_3, (s32) var_r1) != 0) {
                /* Duplicate return node #20. Try simplifying control flow for better match */
                return 0;
            }
            if (M2C_FIELD(arg1_in, s32 *, 0) & 0x800000) {
                s32 arg0_171 = M2C_FIELD(arg0_c2, s32 *, 0xC);
                sub_DllBattle_00071F78(arg0_171, 0x66, M2C_FIELD(var_r6, u8 *, 0x19));
            }
            var_r1_2 = M2C_FIELD(arg1_in, u8 *, 0xE);
            if (var_r1_2 != 0) {
                var_r1_2 = 1;
            }
            if (var_sb != 0) {
                var_r2 = 1;
            } else {
                var_r2 = 0;
            }
            sub_DllBattle_00068120(arg0_c2, temp_r7_4_c, var_r6, M2C_FIELD(arg1_in, u16 *, 4), M2C_FIELD(arg1_in, s32 *, 8), var_r2, (s32) var_r1_2, arg1_in + 0x14);
            if (M2C_FIELD(arg1_in, s32 *, 0) & 0x800000) {
                s32 arg0_185 = M2C_FIELD(arg0_c2, s32 *, 0xC);
                sub_DllBattle_00071F78(arg0_185, 0x67, M2C_FIELD(var_r6, u8 *, 0x19));
            }
            return 1;
        }
    }
    return 0;
}
