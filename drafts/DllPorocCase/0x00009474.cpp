//! DllPorocCase:0x00009474 sub_DllPorocCase_00009474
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


extern "C" s32 sub_DllPorocCase_000004DC(u8 *);
extern "C" s32 sub_DllPorocCase_00000594(...);
extern "C" s32 sub_DllPorocCase_0000062C(u8 *, int);
extern "C" s32 sub_DllPorocCase_00000634(s32, int, int);
extern "C" s32 sub_DllPorocCase_0000063C(s32, int);
extern "C" s32 sub_DllPorocCase_00000644(s32, int);
extern "C" s32 sub_DllPorocCase_0000067C(s32);
extern "C" s32 sub_DllPorocCase_000035B0(u8 *);
extern "C" s32 sub_DllPorocCase_000037B0(u8 *);
extern "C" s32 sub_DllPorocCase_00003BD8(u8 *);
extern "C" s32 sub_DllPorocCase_00003E80(u8 *);
extern "C" s32 sub_DllPorocCase_00009208(s32, int);

static inline void PorocCaseEnter4(Unk_DllPorocCase_vtable_00010ADC *self) {
    u8 *temp_r6 = M2C_FIELD(((u8 *)self), u8 **, 0x94);
    s32 temp_r0;
    int kHeld0 = 0;
    sub_DllPorocCase_0000062C(temp_r6, kHeld0);
    temp_r0 = M2C_FIELD(temp_r6, s32 *, 0xBC);
    if (temp_r0 != kHeld0) {
        sub_DllPorocCase_00009208(temp_r0, kHeld0);
    }
    sub_DllPorocCase_00000634(M2C_FIELD(((u8 *)self), s32 *, 0xD0), 0, kHeld0);
    sub_DllPorocCase_00000634(M2C_FIELD(((u8 *)self), s32 *, 0xD0), 2, kHeld0);
    int kHeld1 = 0;
    sub_DllPorocCase_0000063C(M2C_FIELD(((u8 *)self), s32 *, 0xC4), kHeld1);
    sub_DllPorocCase_00000634(M2C_FIELD(((u8 *)self), s32 *, 0xD0), 1, kHeld1);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(((u8 *)self)), 0, 0x2DF, 0);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(((u8 *)self)), 0, 0x2E8, 0);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(((u8 *)self)), 0, 0x350, 0);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(((u8 *)self)), 0, 0x34E, 0);
    sub_DllPorocCase_00000644(M2C_FIELD(((u8 *)self), s32 *, 0xD0), 0);
    sub_DllPorocCase_0000067C(M2C_FIELD(((u8 *)self), s32 *, 0xD0));
}

extern "C" void sub_DllPorocCase_00009474(Unk_DllPorocCase_vtable_00010ADC *arg0, s8 arg1) {
    if (((*(s8 *)&arg0->m_dc) == arg1) && (M2C_FIELD(((u8 *)arg0), u8 *, 0xDD) == 0)) {
        return;
    }
    (*(s8 *)&arg0->m_dc) = arg1;
    {
        u8 *at_0 = &M2C_FIELD(((u8 *)arg0), u8 *, 0xDD);
        *at_0 = 0U;
    }
    switch (arg1) {
    default:
        return;
    case 0:
        sub_DllPorocCase_000035B0(((u8 *)arg0));
        return;
    case 1:
        sub_DllPorocCase_000037B0(((u8 *)arg0));
        return;
    case 2:
        sub_DllPorocCase_00003BD8(((u8 *)arg0));
        return;
    case 3:
        sub_DllPorocCase_00003E80(((u8 *)arg0));
        return;
    case 4:
        PorocCaseEnter4(arg0);
        return;
    }
}
