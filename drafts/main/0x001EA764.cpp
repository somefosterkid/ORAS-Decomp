//@flags: fpreg
//! 0x001EA764 sub_main_001EA764
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "main/Unk_MsgPathEntry.h"
#include "Unk_main_small_00353EDC.h"
#include "main/Unk_main_flow_0014E368_A0.h"
#include "main/Unk_main_struct_0036F370.h"
#include "Unk_main_vtable_005DD4E0.h"
#include "Unk_main_vtable_005E1930.h"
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


extern "C" s32 sub_main_00102E08(...);
extern "C" u32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_002E7078(...);
extern "C" u64 sub_main_0036BD98(Unk_main_vtable_005DD534 *self);
extern "C" u8 sub_main_0036D2CC(...);
extern "C" s32 sub_main_0036F370(Unk_main_struct_0036F370 *self, Unk_main_vtable_005E1930 *);
extern "C" s32 sub_main_0036F4AC(Unk_main_struct_0036F370 *self, s32, s32, s32);
extern "C" s32 sub_main_0036F4CC(Unk_main_struct_0036F370 *self);
extern "C" Unk_main_0036F4ECObj * sub_main_0036F4EC(Unk_main_0036F4ECObj *);
extern "C" Unk_MsgPathEntry data_00581B58;
extern "C" u32 data_0061796C;



extern s32 data_00581BEC;
extern s32 data_00581BFC;

extern "C" s32 sub_main_001EA764(Unk_main_flow_0014E368_A0 *self, s32 arg1, s32 arg2) {
    s32 arg1_c = arg1;
    /* compiler-managed */
    s32 sp8;
    Unk_main_struct_0036F370 sp10;
    Unk_MsgPathEntry *temp_r5;
    s32 temp_fp;
    s32 var_r4;
    s32 var_r7;
    u8 temp_r0;
    s32 r_ = sub_main_0036F4CC(&sp10);
    temp_fp = 0x104 | (0x104 >> 8);
    sub_main_002E7078(r_, temp_fp, 0x104, (s32 *)((u8 *)(&data_00581BFC) - 0x10), data_0061796C, &data_00581BFC);
    if (sub_main_0036F370(&sp10, (Unk_main_vtable_005E1930 *) &self->m_pad2[1]) != 0) {
        u32 sp0;
block_1:
        sp0 = sp10.m_8;
        self->m_e = (u8) sub_main_0036BD98((Unk_main_vtable_005DD534 *) &sp0);
    } else {
        if (sub_main_0036F4AC(&sp10, (s32) &sp8, arg1_c, arg2) != 0) {
            goto block_1;
        }
        var_r7 = 0;
        goto loop_6;
block_4:
        if (!(var_r7 < 5)) {
            sub_main_0011F074(0U, 0U, 0U);
        }
loop_6:
        temp_r5 = &(&data_00581B58)[var_r7];
        var_r4 = 0;
        temp_r5 = &(&data_00581B58)[var_r7];
        if (!(sp8 <= 0)) {
loop_7:
            if (!(sub_main_00102E08(temp_r5->m_0, arg1_c + (var_r4 * 0x228), temp_fp) == 0)) {
                var_r4 += 1;
                if (sp8 > var_r4) {
                    goto loop_7;
                }
            }
        }
        if (var_r4 != sp8) {
            goto block_12;
        }
        s32 temp_fp_in = temp_fp;
        s32 r_ = sub_main_002E7078(&self->m_pad2[1], temp_fp_in, 0x104, &data_00581BEC, 5, (s32 *) (temp_r5->m_0));
        u8 *list1 = self->m_pad2;
        temp_r0 = sub_main_0036D2CC(r_, self->m_0, &list1[1]);
        self->m_e = temp_r0;
        if (temp_r0 == 0) {
            goto block_12;
        }
    }
    sub_main_0036F4EC((Unk_main_0036F4ECObj *) &sp10);
    return 0;
block_12:
    var_r7 += 1;
    if (var_r7 < 5) {
        goto block_4;
    }
    sub_main_0036F4EC((Unk_main_0036F4ECObj *) &sp10);
    return 1;
}
