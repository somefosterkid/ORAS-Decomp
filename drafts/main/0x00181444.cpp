//@flags: fpregO2
//! 0x00181444 sub_main_00181444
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


extern "C" s32 sub_main_00187064(u8 *);
extern "C" s32 sub_main_00187828(s32, u8);
extern "C" s32 sub_main_00187D4C(u8 *, u8 *, s32);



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
extern "C" u8 sub_main_00181444(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, s32 arg5, s32 arg6, f32 arg7, s32 arg8) {
    s32 sp0;
    s32 sp4;
    s32 temp_r0_2;
    s32 var_r8;
    s32 var_sb;
    u32 var_r4;
    u8 var_r0;
    u8 *temp_r0;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r7;

    var_r0 = M2C_FIELD(arg0, u8 *, 0x50);
    if (var_r0 != 0) {
        if (arg1 != 0) {
      if (arg8 != 0) {
                var_r4 = 0;
                if ((u32) M2C_FIELD(arg0, u32 *, 0xFC) > 0U) {
                    sp4 = arg2 * 3;
                    sp0 = arg3 - arg5;
                    do {
                        temp_r7 = arg0 + (var_r4 * 0x340);
                        var_sb = arg3;
                        var_r8 = (M2C_FIELD(arg0, s32 *, 0xA0) * arg2) + M2C_FIELD(temp_r7, s32 *, 0x104);
                        if (arg5 != 0) {
                            var_sb = sp0;
                            var_r8 += sub_main_00187828(arg5, M2C_FIELD(arg0, u8 *, 0x80));
                        }
                        temp_r6 = temp_r7 + (sp4 * 8);
                        temp_r6_2 = temp_r6 + 0x138;
                        sub_main_00187064(temp_r6_2);
                        M2C_FIELD(temp_r6, s32 *, 0x138) = var_r8;
                        M2C_FIELD(temp_r6_2, s32 *, 4) = var_sb;
                        M2C_FIELD(temp_r6_2, s32 *, 8) = (s32) *(s32 *)(arg6 + (var_r4 * 4));
                        sub_main_00187D4C(temp_r7 + 0x104, temp_r6_2, arg8);
                        var_r4 += 1;
                    } while ((u32) M2C_FIELD(arg0, u32 *, 0xFC) > var_r4);
                }
            }
            temp_r0 = arg0 + (arg2 * 8) + 0x1800;
            M2C_FIELD(temp_r0, f32 *, 0x394) = arg4;
            M2C_FIELD((temp_r0 + 0x394), f32 *, 4) = arg7;
            if (arg8 != 0) {
                M2C_FIELD(arg0, u8 *, 0x55) = 1U;
            }
            if (M2C_FIELD(arg0, u8 *, 0x51) != 0) {

            } else {
                temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x5C) - 1;
                M2C_FIELD(arg0, s32 *, 0x5C) = temp_r0_2;
                if ((temp_r0_2 == 0) || (M2C_FIELD(arg0, u8 *, 0x55) != 0)) {
                    M2C_FIELD(arg0, u8 *, 0x51) = 1U;
                }
            }
            return 1U;
        }
        M2C_FIELD(arg0, s8 *, 0xF) = 1;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0x14)(arg0);
        var_r0 = 0;
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
