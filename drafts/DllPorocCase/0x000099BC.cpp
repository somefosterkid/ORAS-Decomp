//@flags: fpregNoai
//! DllPorocCase:0x000099BC sub_DllPorocCase_000099BC
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010ADC.h"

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


extern "C" s32 sub_DllPorocCase_00000644(...);
extern "C" u64 sub_DllPorocCase_0000086C(s16, s16);
extern "C" s32 sub_DllPorocCase_0000090C(u8 *);
extern "C" s32 sub_DllPorocCase_00000A6C(s32, int);
extern "C" s32 sub_DllPorocCase_000080DC(u8 *, int);
extern "C" s32 sub_DllPorocCase_000081FC(Unk_DllPorocCase_vtable_00010ADC *, s32, s32);
extern "C" s32 sub_DllPorocCase_00009184(u8 *);
extern "C" s32 sub_DllPorocCase_00009208(s32, int);








extern s32 data_DllPorocCase_0000F000;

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
extern int data_0000F000;
static inline void TwinHeld(Unk_DllPorocCase_vtable_00010ADC * arg0, s32 temp_r0_5, int kHeld)
{
        temp_r0_5 = M2C_FIELD(((u8 *)arg0), s32 *, 0xBC);
        if (temp_r0_5 != kHeld) {
            sub_DllPorocCase_00009208(temp_r0_5, 1);
        }
        sub_DllPorocCase_00000644(sub_DllPorocCase_0000090C(((u8 *)arg0)), 1);
        sub_DllPorocCase_000080DC(((u8 *)arg0), 1);
        M2C_FIELD(((u8 *)arg0), u64 *, 0xD0) = M2C_FIELD(&data_DllPorocCase_0000F000, u64 *, 0xC);
        arg0->m_d8 = kHeld;
}

static inline void TwinHeld(Unk_DllPorocCase_vtable_00010ADC * arg0, s32 temp_r0_4, s32 temp_r0_5, int kHeld)
{
    if ((sub_DllPorocCase_00000A6C(temp_r0_4, kHeld) != kHeld)) {
        Unk_DllPorocCase_vtable_00010ADC* a_74 = arg0;
        TwinHeld(a_74, temp_r0_5, kHeld);
    }
}

extern "C" void sub_DllPorocCase_000099BC(Unk_DllPorocCase_vtable_00010ADC *arg0) {
    s32 var_r0;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 prod;
    if (arg0->m_e2 != 0) {
        if (sub_DllPorocCase_00009184(((u8 *)arg0)) == arg0->m_dc || arg0->m_dc == 0) {
            arg0->m_e2 = 0;
        }
        M2C_FIELD(*M2C_FIELD(((u8 *)arg0), u8 ***, 0xC0), void (**)(void *, f32), 0xC)( M2C_FIELD(((u8 *)arg0), void **, 0xC0), (f32) (s16) arg0->m_e2);
        Unk_DllPorocCase_vtable_00010ADC* a_7 = arg0;
        sub_DllPorocCase_000081FC(a_7, (s16) arg0->m_e2, 1);
        prod = (s32) (s16) arg0->m_e2 * 14;
        arg0->m_e2 = (u16) (prod / 15);
    }
    sub_DllPorocCase_000080DC(((u8 *)arg0), 0);
    {
        s32 lim = 0;
        s32 temp_r5 = arg0->m_dc;
        u8 * val = ((u8 *)arg0);
        if ((var_r0 = sub_DllPorocCase_00009184(val)) > temp_r5) {
            if (temp_r5 <= 0) {
                var_r0 = lim;
            } else {
                var_r0 = temp_r5;
            }
        }
    }
    arg0->m_dc = (s16) var_r0;
    sub_DllPorocCase_00000644(sub_DllPorocCase_0000090C(((u8 *)arg0)), 0);
    if (((u32) (sub_DllPorocCase_0000086C(arg0->m_dc, arg0->m_aa) >> 32) == 0) && (0 == arg0->m_e2)) {
        bool *p_11c10 = &arg0->m_11c;
        if ((*p_11c10) == 0) {
            arg0->m_11d = 1;
            sub_DllPorocCase_00000644(sub_DllPorocCase_0000090C(((u8 *)arg0)), 1);
            M2C_FIELD(((u8 *)arg0), u64 *, 0xD0) = M2C_FIELD(&data_DllPorocCase_0000F000, u64 *, 0xC);
            arg0->m_d8 = 0;
        }
    }
    temp_r0_4 = (s32) arg0->m_138;
    if ((temp_r0_4 != 0)) {
        TwinHeld(arg0, temp_r0_4, temp_r0_5, 0);
    }
}
