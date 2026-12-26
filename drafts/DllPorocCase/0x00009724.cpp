//@flags: fpreg
//! DllPorocCase:0x00009724 sub_DllPorocCase_00009724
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


extern "C" s32 sub_DllPorocCase_00000644(...);
extern "C" u64 sub_DllPorocCase_0000086C(s16, s32);
extern "C" s32 sub_DllPorocCase_0000090C(u8 *);



extern s32 data_DllPorocCase_0000F00C;

#include "DllPorocCase/Unk_DllPorocCase_vtable_00010ADC.h"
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
extern undefined4 data_0000F00C;
extern undefined4 data_0000F010;
extern "C" void sub_DllPorocCase_00009724(Unk_DllPorocCase_vtable_00010ADC *arg0) {
    Unk_DllPorocCase_vtable_00010ADC *arg0_c = arg0;
    u8 *arg0_t = (u8 *)arg0_c;
    f32 temp_s0;
    f32 temp_s16;
    f32 temp_s16_c;
    u64 temp_ret;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r5;
    u8 *temp_r0_2;
    u8 **temp_r0_3;
    s16 first1;
    s32 first2;
    s32 first3;
    Unk_DllPorocCase_vtable_00010ADC *arg0_in;
    temp_r0 = (*(s32 *)&arg0_c->m_d8);
    if (!(temp_r0 == 0)) {
        if (temp_r0 != 1) {
            return;
        }
    } else {
        (*(s32 *)&arg0_c->m_d8) = 1;
        sub_DllPorocCase_00000644(sub_DllPorocCase_0000090C(((u8 *)arg0_c)), 0);
    }
    temp_r0_2 = ((u8 *)arg0_c) + 0xE4;
    if (!(arg0_c->m_fc == 1)) {
        {
            s32 rc = M2C_FIELD((temp_r0_2 + 0x10), s32 *, 4);
            temp_r2 = rc;
        }
        {
            s32 rc = M2C_FIELD(temp_r0_2, s32 *, 0x10) + 1;
            temp_r1 = rc;
        }
        M2C_FIELD(temp_r0_2, s32 *, 0x10) = temp_r1;
        if (!(temp_r2 <= temp_r1)) {
            M2C_FIELD(temp_r0_2, f32 *, 0xC) = (f32) ((((M2C_FIELD(temp_r0_2, f32 *, 8) - (M2C_FIELD(temp_r0_2, f32 *, 4))) * (f32) temp_r1) / (f32) temp_r2) + (M2C_FIELD(temp_r0_2, f32 *, 4)));
            goto block_8;
        }
        M2C_FIELD(temp_r0_2, s8 *, 0x18) = 1;
        M2C_FIELD(temp_r0_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_r0_2, f32 *, 8);
    }
block_8:
    {
        f32 rc = M2C_FIELD(temp_r0_2, f32 *, 0xC);
        temp_s16 = rc;
    }
    temp_s16_c = temp_s16;
    {
        u8 ** rc = M2C_FIELD(((u8 *)arg0_c), u8 ***, 0xC0);
        temp_r0_3 = rc;
    }
    f32 val = (f32) arg0_c->m_dc;
    M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, f32), 0xC)(temp_r0_3, temp_s16_c - val);
    M2C_FIELD(arg0_t, s16 *, 0xDC) = (s16) (s32) temp_s16_c;
    if (!(arg0_c->m_fc == 0)) {
        sub_DllPorocCase_00000644(sub_DllPorocCase_0000090C(((u8 *)arg0_c)), 1);
        temp_r5 = (*(s32 *)&arg0_c->m_9c);
        {
            u64 rc = sub_DllPorocCase_0000086C(arg0_c->m_100, temp_r5);
            temp_ret = rc;
        }
        s32 temp_r5_in = temp_r5;
        first1 = (s16) (((s16) temp_ret * temp_r5_in) + (u32) (temp_ret >> 32));
        first2 = (s32) M2C_FIELD(&data_DllPorocCase_0000F00C, s32 *, 0);
        first3 = (s32) M2C_FIELD(&data_DllPorocCase_0000F00C, s32 *, 4);
        arg0_c->m_102 = first1;
        arg0_in = arg0_c;
        (*(s8 *)&arg0_in->m_120) = 0;
        (*(s8 *)&arg0_in->m_11d) = 1;
        (*(s32 *)&arg0_in->m_d8) = 0;
        M2C_FIELD(((u8 *)arg0_in), s32 *, 0xD0) = first2;
        {
            s32 *at = &M2C_FIELD((((u8 *)arg0_in) + 0xD0), s32 *, 4);
            *at = first3;
        }
    }
block_10:
    return;
}
