//! 0x0014A280 sub_main_0014A280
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


extern "C" s32 sub_main_00152B40(s32, s32 *);
extern "C" s32 sub_main_001668BC(u8 *, s32, s32 *, s32);
extern "C" s32 sub_main_00166AB0(u8 *, s32, s32 *, s32);
extern "C" s32 sub_main_00166C5C(u8 *, s32, s32 *, s32);
extern "C" s32 sub_main_00166E8C(u8 *, s32 *, s32, s32);
extern "C" s32 sub_main_00166FD0(s32, u8 *);
extern "C" s32 sub_main_00167814(u8 *);
extern "C" s32 sub_main_0017A868(u8 *, u8 *, s32);








typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "main/Unk_main_flow_00134CE4_A0.h"
#include "Unk_main_vtable_005DB6D4.h"
#include "main/Unk_main_vtable_005DC398.h"
#include "main/Unk_sub_0016B43C_Arg1.h"
extern "C" int sub_0017A868(...);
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
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern "C" s32 sub_main_0014A280(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp28;
    s32 sp2C;
    s32 sp38;
    s32 sp50;
    s32 sp58;
    s32 spC;
    s32 sp10;
    s32 sp18;
    s32 sp24;
    s32 temp_fp;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_sl;
    s32 var_r0;
    s32 var_r2;
    s32 var_r4;
    u32 temp_r7;
    u32 var_r5;
    u8 *temp_r6;

    spC = arg3;
    if (!(arg2 & 0x1F)) {
        temp_sl = arg2 + sp58;
        sp10 = arg2;
        var_r0 = sub_main_00166AB0(arg0, sp50, &sp10, temp_sl);
        if (var_r0 != 0) {
            if (sub_main_00152B40(sp50, &sp24) != 0) {
                var_r0 = sub_main_00166C5C(arg0, sp24, &sp10, temp_sl);
                if (var_r0 != 0) {
                    s32 sp38;
                    var_r0 = sub_main_001668BC(arg0, sp38, &sp10, temp_sl);
                    if (var_r0 != 0) {
                        s32 var_r4;
                        var_r4 = sp10;
                        if (!(var_r4 & 0x1F)) {
                            temp_r0 = ((sp2C * 0x2C38) + 0x1F) & ~0x1F;
                            temp_r1 = var_r4 + temp_r0;
                            sp18 = temp_r1;
                            if ((s32) (temp_r1 - temp_sl) <= 0) {
                                arg2 = temp_r0;
                                temp_fp = var_r4;
                                temp_r6 = arg0 + 0xB8;
                                var_r5 = 0;
                                temp_r7 = (u32) MULTU_HI(0xB942C24F, temp_r0) >> 0xD;
                                if (temp_r7 > 0U) {
                                    do {
                                        if (var_r4 == 0) {
                                            var_r2 = 0;
                                        } else {
                                            var_r2 = sub_main_00166FD0(var_r4, temp_r6);
                                        }
                                        sub_main_0017A868(temp_r6 + 0x14, temp_r6 + 0x18, var_r2 + 0xF4);
                                        var_r5 += 1;
                                        var_r4 = var_r4 + 0x2C00 + 0x38;
                                    } while (var_r5 < temp_r7);
                                }
                                M2C_FIELD(arg0, s32 *, 0xB8) = temp_fp;
                                M2C_FIELD(temp_r6, s32 *, 4) = arg2;
                                sp10 = sp18;
                                if (!(sp18 & 0x1F)) {
                                    temp_r4 = sp18 + (((sp28 * 0x138) + 0x1F) & ~0x1F);
                                    if ((s32) (temp_r4 - temp_sl) <= 0) {
                                        sub_main_00167814(arg0 + 0xF4);
                                        sp10 = temp_r4;
                                        goto block_15;
                                    }
                                }
                                /* Duplicate return node #19. Try simplifying control flow for better match */
                                return 0;
                            }
                        }
                        /* Duplicate return node #19. Try simplifying control flow for better match */
                        return 0;
                    }
                }
                /* Duplicate return node #18. Try simplifying control flow for better match */
                return var_r0;
            }
block_15:
            if ((arg4 == 0) || (var_r0 = sub_main_00166E8C(arg0, &sp10, temp_sl, arg4), (var_r0 != 0))) {
                M2C_FIELD(arg0, s32 *, 4) = sp50;
                M2C_FIELD(arg0, s32 *, 0x104) = arg2;
                M2C_FIELD(arg0, s32 *, 0x108) = sp58;
                var_r0 = 1;
            }
            /* Duplicate return node #18. Try simplifying control flow for better match */
            return var_r0;
        }
        return var_r0;
    }
    return 0;
}
