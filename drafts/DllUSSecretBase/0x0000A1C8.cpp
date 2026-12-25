//! DllUSSecretBase:0x0000A1C8 sub_DllUSSecretBase_0000A1C8
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_LayoutOwner.h"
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

extern "C" s32 sub_DllUSSecretBase_0000728C(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
extern "C" void sub_DllUSSecretBase_000003B8(void *a0, s32 a1, s32 a2, s32 *a3);
extern "C" void sub_DllUSSecretBase_00007214(const Unk_DllUSSecretBase_LayoutOwner *a0, u32 a1, u32 a2);
extern "C" void sub_DllUSSecretBase_00000568(s32 *a0, const u8 *a1, s32 a2);
extern "C" void sub_DllUSSecretBase_000004F8(Unk_DllUSSecretBase_Layout *a0, s32 a1, s32 a2);
extern "C" void sub_DllUSSecretBase_00000500(Unk_DllUSSecretBase_Layout *a0, s32 *a1);
extern "C" void sub_DllUSSecretBase_00000570(s32 *a0);
extern "C" Unk_DllUSSecretBase_Layout *sub_DllUSSecretBase_000003A0(const Unk_DllUSSecretBase_LayoutOwner *a0);
extern "C" int sub_DllUSSecretBase_000003D0(Unk_DllUSSecretBase_Layout *a0, s32 a1, s32 a2, u32 a3);
extern "C" const u8 data_DllUSSecretBase_0000A3B4[];

static __forceinline s32 Step1(Unk_DllUSSecretBase_LayoutOwner *arg0, s32 zero) {
    {
        Unk_DllUSSecretBase_LayoutOwner * arg0_in = arg0;
        sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(arg0_in), 0, 0x88, zero);
        Unk_DllUSSecretBase_LayoutOwner * arg0_in_2 = arg0;
        s32 val = 1;
        sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(arg0_in_2), 0, 0x6B, val);
    }
    sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(arg0), 0, 0x86, zero);
    sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(arg0), 0, 0x83, zero);
    sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(arg0), 0, 0x44, zero);
    sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(arg0), 0, 0xAB, zero);
    sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(arg0), 0, 0x5C, zero);
    sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(arg0), 0, 0x73, zero);
    return sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(arg0), 0, 0xB0, zero);
}
static __forceinline s32 Step2(Unk_DllUSSecretBase_LayoutOwner *arg0, s32 arg4) {
    {
        s8 *at_1 = &M2C_FIELD(arg0, s8 *, 0xC9);
        *at_1 = (s8) arg4;
    }
    return Step1(arg0, 0);
}
extern "C" s32 sub_DllUSSecretBase_0000A1C8(Unk_DllUSSecretBase_LayoutOwner *arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0x7C) = 3;
    sub_DllUSSecretBase_0000728C(arg0, arg1, 0, 0, 0, 0, 0, 0, 1);
    if (arg3 != 0) {
        s32 sp0[5];
        sub_DllUSSecretBase_000003B8(arg0, 0, 0x5A, arg2);
        sub_DllUSSecretBase_00007214(arg0, 1, 0);
        sub_DllUSSecretBase_00000568(sp0, data_DllUSSecretBase_0000A3B4, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x80), s32 *, 4));
        sub_DllUSSecretBase_000004F8(arg0->m_5C, 1, 0);
        sub_DllUSSecretBase_00000500(arg0->m_5C, sp0);
        sub_DllUSSecretBase_00000570(sp0);
    } else {
        sub_DllUSSecretBase_000004F8(arg0->m_5C, 1, 0);
        sub_DllUSSecretBase_00000500(arg0->m_5C, arg2);
        sub_DllUSSecretBase_00007214(arg0, 1, 1);
    }
    return Step2(arg0, arg4);
}
