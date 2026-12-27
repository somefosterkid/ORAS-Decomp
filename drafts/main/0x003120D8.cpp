//! 0x003120D8 sub_main_003120D8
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


extern "C" s32 sub_main_0030E530(s32 * *);
extern "C" s32 sub_main_0030F800(...);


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
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DD974.h"
#include "nw_gfx_ResPtr.h"
//! 0x003120D8 sub_main_003120D8
static __forceinline s32 Call1(s32 * const &a0, const s32 &a1) { return sub_main_0030F800(a0, a1); }
extern "C" s32 sub_main_003120D8(s32 ** arg0, s32 unused1, s32 arg2) {
    s32** arg0_c54 = arg0;
    s32 *var_r0_3;
    s32 *var_r5;
    s32 *var_r8;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2_3;
    s32 temp_r2_2;
    s32 temp_r6;
    s32 var_r0_6;
    s32 var_r4;
    s32 *var_r0_2;
    u8 *var_r0_5;
    var_r4 = 0;
    var_r5 = *arg0_c54;
    if (var_r5 == 0 || !(0x400000A2 & ~*var_r5)) {
    } else {
        var_r5 = 0;
    }
    if (temp_r2_3 != 0) {
        s32 temp_r2 = M2C_FIELD(var_r5, s32 *, 0x118);
        const s32 * h2 = (const s32 *) ((u8 *)var_r5 + 0x118);
        var_r8 = 0;
        s32 *var_r0 = (s32 *) nw::gfx::ResOffsetRef<void>(h2).m_Data;
        if ((var_r0 != 0) && !(*var_r0 & 0x40000000)) {
            var_r0 = 0;
        }
        temp_r1 = M2C_FIELD(var_r5, s32 *, 0x118);
        s32 arg2_in_2 = arg2;
        temp_r6 = sub_main_0030F800(var_r0, arg2);
        s32 temp_r6_in = temp_r6;
        if ((M2C_FIELD(var_r5, s32 *, 0x118)) == 0) {
            {
                s32 * const &jt2 = 0;
                var_r0_2 = jt2;
            }
        } else {
            {
                s32 * const &jt1 = (s32 *)((u8 *)var_r5 + 0x118 + temp_r1) ;
            }
        }
        {
            s32 *sp0;
            s32 h1 = M2C_FIELD(var_r5, s32 *, 0x11C);
            u8 * h0 = (u8 *)var_r5;
            u8 * h4 = h0 + 0x118;
            if (var_r0_2 != 0 && (s32)(temp_r6_in & 0x80000000) >= 0) {
                var_r0_3 = (s32 *) nw::gfx::ResOffsetRef<void>((const s32 *) (h4)).m_Data;
                sp0 = var_r0_3;
                var_r4 = sub_main_0030E530(&sp0);
                temp_r2_2 = h1;
                var_r4 |= temp_r6_in;
            } else {
                temp_r2_2 = h1;
                var_r4 |= temp_r6_in;
            }
            s32 *var_r0_4 = (s32 *) nw::gfx::ResOffsetRef<void>((const s32 *) ((u8 *)var_r5 + 0x11C)).m_Data;
            if (var_r0_4 != 0) {
                var_r0_5 = (u8 *) nw::gfx::ResOffsetRef<void>((const s32 *) ((u8 *)var_r5 + 0x11C)).m_Data;
                temp_r2_3 = M2C_FIELD(var_r0_5, s32 *, 8);
                var_r8 = (s32 *) nw::gfx::ResOffsetRef<void>((const s32 *) (var_r0_5 + 8)).m_Data;
                sp0 = var_r8;
                if (var_r8 == 0) {
                    var_r4 |= 8;
                } else {
                    var_r0_6 = *var_r8 & 0x40000000;
                    if (var_r0_6 != 0) {
                        var_r0_6 = (s32) var_r8;
                    }
                    temp_r0 = Call1((s32 *) var_r0_6, arg2_in_2);
                    u32 h3 = temp_r0 & 0x80000000;
                    if ((s32)(h3) >= 0) {
                        var_r4 |= sub_main_0030E530(&sp0);
                    }
                    var_r4 |= temp_r0;
                }
            }
        }
    }
    return var_r4;
}
