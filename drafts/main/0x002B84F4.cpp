//! 0x002B84F4 sub_main_002B84F4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "main/Unk_000A170C_002B4C74.h"
#include "main/Unk_000D3AD8_002B83DC.h"
#include "main/Unk_main_flow_002B4A98_A0.h"
#include "main/Unk_main_flow_002B64F0_A1.h"
#include "main/Unk_main_struct_002B47AC.h"
#include "main/Unk_main_struct_002B66B4.h"
#include "main/Unk_main_struct_002B7550.h"
#include "Unk_main_vtable_005DADA0.h"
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" u8 *sub_00126174(Unk_000D3AD8_002B83DC *);
extern "C" s32 sub_main_0015EBC0(...);
extern "C" s32 sub_main_002B35F4(...);
extern "C" s32 sub_main_002B38D4(Unk_main_struct_002B47AC *, Unk_000D3AD8_002B83DC *, s32, s32);
extern "C" s32 sub_main_002B47AC(Unk_main_struct_002B47AC *self);
extern "C" s32 sub_main_002B4954(...);
extern "C" s32 sub_main_002B4C74(Unk_000A170C_002B4C74 *);
extern "C" s32 sub_main_002B65F8(Unk_main_flow_002B4A98_A0 *self, u8 *, u8 *);
extern "C" s32 sub_main_002B66B4(Unk_main_struct_002B66B4 *self);
extern "C" s32 sub_main_002B72F4(Unk_main_flow_002B64F0_A1 *self, u8 *, u8 *, s32 *);
extern "C" s32 sub_main_002B7550(Unk_main_struct_002B7550 *self);
extern "C" Unk_main_struct_002B47AC *sub_main_002B829C(Unk_000D3AD8_002B83DC *, int);
extern "C" s32 sub_main_002B83DC(Unk_000D3AD8_002B83DC *);







static __forceinline Unk_main_struct_002B47AC * Step1(Unk_main_struct_002B47AC *temp_r0) {
    Unk_main_struct_002B47AC *temp_r0_c;
    temp_r0_c = temp_r0;
    if (temp_r0_c != 0) {
        temp_r0_c->m_0 = 0;
    }
    return temp_r0_c;
}
extern "C" u8 *sub_main_002B84F4(Unk_main_vtable_005DADA0 *self, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, u32 arg5) {
    Unk_main_struct_002B47AC *sp0;
    Unk_main_struct_002B47AC *sp4;
    Unk_000D3AD8_002B83DC spC;
    s32 sp20;
    Unk_main_struct_002B47AC *temp_r0;
    Unk_main_struct_002B47AC *temp_r0_c;
    Unk_main_struct_002B47AC *var_r0;
    Unk_main_struct_002B47AC *var_r0_2;
    Unk_main_struct_002B47AC *var_r0_3;
    Unk_main_struct_002B47AC *var_r0_4;
    u32 var_r4;
    u32 var_r4_2;
    sub_main_002B83DC(&spC);
    sub_main_0015EBC0(&spC, self->m_20);
    var_r0 = sub_main_002B829C(&spC, 2);
    if (var_r0 != 0) {
        var_r0 = (Unk_main_struct_002B47AC *) sub_main_002B47AC(var_r0);
    }
    sp0 = var_r0;
    var_r0_2 = sub_main_002B829C(&spC, 1);
    Unk_000A170C_002B4C74 * h1 = (Unk_000A170C_002B4C74 *) var_r0_2;
    if (var_r0_2 != 0) {
        var_r0_2 = (Unk_main_struct_002B47AC *) sub_main_002B4C74(h1);
    }
    sp4 = var_r0_2;
    {
        Unk_main_struct_002B47AC * rc = sub_main_002B829C(&spC, 2);
        Unk_main_struct_002B47AC * h0 = rc;
        var_r0_3 = h0;
    }
    Unk_main_struct_002B47AC * h6 = (Unk_main_struct_002B47AC *) sub_main_002B66B4((Unk_main_struct_002B66B4 *) var_r0_3);
    if (var_r0_3 != 0) {
        var_r0_3 = h6;
    }
    if ((var_r0_4 = sub_main_002B829C(&spC, 2)) != 0) {
        var_r0_4 = (Unk_main_struct_002B47AC *) sub_main_002B7550((Unk_main_struct_002B7550 *) var_r0_4);
    }
    Unk_main_struct_002B47AC * var_r0_4_in = var_r0_4;
    temp_r0 = sub_main_002B829C(&spC, 1);
    temp_r0_c = Step1(temp_r0);
    Unk_main_struct_002B47AC * var_r0_4_c = var_r0_4_in;
    if (sub_main_002B38D4(sp0, &spC, arg2, arg3) == 0) {
        if (sub_main_002B4954(sp4, sp0, ((s32 *)"")) != 0) {
            var_r4 = 0;
            while (var_r4 < arg5) {
                if (!(M2C_FIELD((arg1 + (var_r4 * 4)), s32 *, 0) & (1 << self->m_1b)) && (sub_main_002B4954(sp4, sp0, M2C_FIELD((arg4 + (var_r4 * 4)), s32 **, 0)) == 1)) {
                    u32 h2 = 1 << self->m_1b;
                    M2C_FIELD((arg1 + (var_r4 * 4)), s32 *, 0) = M2C_FIELD((arg1 + (var_r4 * 4)), s32 *, 0) | (h2);
                }
                var_r4 += 1;
            }
        } else if (sub_main_002B65F8((Unk_main_flow_002B4A98_A0 *) var_r0_3, (u8 *)(&spC), (u8 *)sp0) == 0) {
            sp20 = (s32) var_r0_3->m_10;
            u32 h3 = sub_main_002B72F4((Unk_main_flow_002B64F0_A1 *) var_r0_4_c, (u8 *)(&spC), (u8 *)(&var_r0_3->m_4), &sp20);
            if (h3 != 0) {
                var_r4_2 = 0;
                while (var_r4_2 < arg5) {
                    s32 h7 = 0;
                    s32 h4 = var_r4_2 * 4;
                    if (!(M2C_FIELD((arg1 + (h4)), s32 *, 0) & (1 << self->m_1b)) && (sub_main_002B35F4(temp_r0_c, (u8 *) &var_r0_4_c->m_4, M2C_FIELD((arg4 + (var_r4_2 * 4)), s32 *, h7)) != 0)) {
                        {
                            s32 *at_1 = &M2C_FIELD((arg1 + (var_r4_2 * 4)), s32 *, 0);
                            s32 h5 = 1 << self->m_1b;
                            *at_1 = M2C_FIELD((arg1 + (var_r4_2 * 4)), s32 *, 0) | (h5);
                        }
                    }
                    var_r4_2 += 1;
                }
            }
        }
    }
    return sub_00126174(&spC);
}
