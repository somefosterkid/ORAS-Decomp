//@flags: fpreg
//! 0x0042D8A8 sub_main_0042D8A8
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_00145334(void* dst, const void* src, u32 size);
extern "C" s32 sub_main_00100218(u8 *, u8 *, int);
extern "C" s32 sub_main_00173F0C(u8 *, int, int);
extern "C" s32 sub_main_003016E0(u8 *, int);
extern "C" s32 sub_main_0042DC54(u8 *, u8, u8 *, u8 *);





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
extern int data_005A5D88;
extern int data_0042DB3C;
extern "C" void sub_main_0042D8A8(u8 *arg0, u8 *arg1, u8 *arg2) {
    s32 temp_r1;
    s32 temp_r8;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r4_2;
    u8 temp_r1_3;
    u8 temp_r3;
    u8 var_r6;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1_2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *var_r4;
  uint uVar5;

    temp_r1 = sub_main_00173F0C(arg1 + 2, 0xB6, 0xFFFF);
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x52B0);
    if (temp_r0 != 0) {
        temp_r3 = M2C_FIELD(arg1, u8 *, 2);
        if ((temp_r3 != M2C_FIELD(temp_r0, u8 *, 0x22)) && (temp_r3 != M2C_FIELD(arg0, u8 *, 0x52C8))) {

        } else if (((M2C_FIELD(arg1, u8 *, 7) & 0x3F) == 1) && (M2C_FIELD(arg1, u16 *, 0) == temp_r1)) {
            var_r6 = M2C_FIELD(temp_r0, u8 *, 0x24);
            if ((s32) var_r6 > 0x64) {
    uVar5 = 1;
                goto block_14;
            }
            if ((s32) var_r6 <= 0) {

            }
            if ((s32) var_r6 < 1) {
                var_r6 = 1;
                var_r0 = 0;
                goto loop_15;
            }
block_14:
            var_r0 = 0;
            if ((s32) var_r6 > 0) {
loop_15:
                temp_r1_2 = arg0 + (var_r0 * 0xD0);
                if ((M2C_FIELD(temp_r1_2, u8 *, 0xC2) != 0) && (((M2C_FIELD(temp_r1_2, s32 *, 0xC) ^ M2C_FIELD(arg1, s32 *, 0xC)) | (M2C_FIELD(arg1, s32 *, 8) ^ M2C_FIELD(temp_r1_2, s32 *, 8))) == 0)) {
                    temp_r1_3 = M2C_FIELD(temp_r1_2, u8 *, 6);
                    if (M2C_FIELD(arg1, u8 *, 6) != 0xFF) {
                        if (temp_r1_3 == 0xFF) {
                            goto block_21;
                        }
                        goto block_28;
                    }
                    if (temp_r1_3 != 0xFF) {
                        goto block_21;
                    }
block_28:
                    var_r4 = arg0 + (var_r0 * 0xD0);
                    if (var_r0 < 0) {

                    }
                    temp_r5 = var_r4 + 0xB8;
                    M2C_FIELD(var_r4, s32 *, 0xB8) = (s32) M2C_FIELD(arg2, s32 *, 0);
                    M2C_FIELD(temp_r5, s32 *, 4) = (s32) M2C_FIELD(arg2, s32 *, 4);
                    M2C_FIELD(temp_r5, s32 *, 8) = (s32) M2C_FIELD(arg2, s32 *, 8);
                    M2C_FIELD(temp_r5, s32 *, 0xC) = (s32) M2C_FIELD(arg2, s32 *, 0xC);
                    M2C_FIELD(var_r4, u8 *, 0xC2) = (u8) (M2C_FIELD(var_r4, u8 *, 0xC2) + 1);
                    M2C_FIELD(var_r4, s16 *, 0xC0) = 0xE10;
                    if ((M2C_FIELD(var_r4, u8 *, 3) == M2C_FIELD(arg1, u8 *, 3)) && (sub_main_00100218(var_r4, arg1, 0xB8) == 0)) {

                    } else {
                        /* Duplicate return node #37. Try simplifying control flow for better match */
                        sub_main_003016E0(var_r4, 0xB8);
                        sub_00145334(var_r4, arg1, 0xB8);
                        M2C_FIELD(var_r4, s32 *, 0xC8) = 1;
                    }
                } else {
block_21:
                    var_r0 += 1;
                    if (var_r0 >= (s32) var_r6) {
                        goto block_22;
                    }
                    goto loop_15;
                }
            } else {
block_22:
                var_r0_2 = 0;
                if ((s32) var_r6 > 0) {
loop_23:
                    if (M2C_FIELD((arg0 + (var_r0_2 * 0xD0)), u8 *, 0xC2) != 0) {
                        var_r0_2 += 1;
                        if ((s32) var_r6 <= var_r0_2) {
                            goto block_25;
                        }
                        goto loop_23;
                    }
                    var_r4 = arg0 + (var_r0_2 * 0xD0);
                    if (var_r0_2 < 0) {

                    }
                    temp_r5_2 = var_r4 + 0xB8;
                    M2C_FIELD(var_r4, s32 *, 0xB8) = (s32) M2C_FIELD(arg2, s32 *, 0);
                    M2C_FIELD(temp_r5_2, s32 *, 4) = (s32) M2C_FIELD(arg2, s32 *, 4);
                    M2C_FIELD(temp_r5_2, s32 *, 8) = (s32) M2C_FIELD(arg2, s32 *, 8);
                    M2C_FIELD(temp_r5_2, s32 *, 0xC) = (s32) M2C_FIELD(arg2, s32 *, 0xC);
                    M2C_FIELD(var_r4, u8 *, 0xC2) = (u8) (M2C_FIELD(var_r4, u8 *, 0xC2) + 1);
                    M2C_FIELD(var_r4, s16 *, 0xC0) = 0xE10;
                    if ((M2C_FIELD(var_r4, u8 *, 3) != M2C_FIELD(arg1, u8 *, 3)) || (sub_main_00100218(var_r4, arg1, 0xB8) != 0)) {
                        sub_main_003016E0(var_r4, 0xB8);
                        sub_00145334(var_r4, arg1, 0xB8);
                        M2C_FIELD(var_r4, s32 *, 0xC8) = 1;
                    }
                } else {
block_25:
                    temp_r8 = var_r6 - 1;
                    var_r4_2 = 0;
                    if (temp_r8 > 0) {
                        do {
                            temp_r0_2 = arg0 + (var_r4_2 * 0xD0);
                            sub_00145334(temp_r0_2, temp_r0_2 + 0xD0, 0xD0);
                            var_r4_2 += 1;
                        } while (temp_r8 > var_r4_2);
                    }
                    sub_main_0042DC54(arg0, var_r6 - 1, arg1, arg2);
                }
            }
        }
    }
}
