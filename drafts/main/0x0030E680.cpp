//@flags: fpreg
//! 0x0030E680 sub_main_0030E680
#include "types.h"
#include "Unk_RelPtrCalls.h"
#include "nw_gfx_ResPtr.h"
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

extern "C" s32 sub_main_0030F594(u8 **, s32, s32);
extern "C" s32 sub_main_003120D8(u8 **, s32, s32);
extern "C" s32 sub_main_00311B34(u8 **, s32, s32);
extern "C" s32 sub_main_003126C0(u8 **, s32, s32);
extern "C" s32 sub_main_00165F5C(u8 **, s32, s32);
extern "C" s32 sub_main_00337C00(u8 **, s32, s32);
extern "C" s32 sub_main_00312298(u8 **, s32, s32);

static __forceinline u8 *HeadOf(u8 ** const &owner, s32 relOff) {
    return (u8 *)((Unk_RelPtr *)(*owner + relOff))->Ref().m_Data;
}

static __forceinline u8 *ElemOf(u8 *head, const s32 &i) {
    if (head == 0) {
        return 0;
    }
    return (u8 *)((Unk_RelPtr *)(head + i * 0x10 + 0x28))->Ref().m_Data;
}

static __forceinline s32 Step1(u8 **arg0, s32 arg1, s32 arg2, s32 ret, s32 n10) {
    for (s32 i = 0; i < n10; i++) {
        u8 *sp0 = ElemOf(HeadOf(arg0, 0x20), i);
        ret |= sub_main_00312298(&sp0, arg1, arg2);
    }
    return ret;
}
extern "C" s32 sub_main_0030E680(u8 **arg0, s32 arg1, s32 arg2) {
    s32 h3 = arg1;
    u8 ** arg0_self = arg0;
    s32 ret = 0;
    u8 ** h6 = arg0_self;
    s32 n0 = M2C_FIELD(*h6, s32 *, 0x2C);
    for (s32 i = 0; i < n0; i++) {
        u8 *sp0 = ElemOf(HeadOf(arg0_self, 0x30), i);
        ret |= sub_main_0030F594(&sp0, arg1, arg2);
    }
    s32 n1 = M2C_FIELD(*arg0_self, s32 *, 0x4C);
    for (s32 i = 0; i < n1; i++) {
        u8 *sp0 = ElemOf(HeadOf(arg0_self, 0x50), i);
        ret |= sub_main_003120D8(&sp0, arg1, arg2);
    }
    s32 n2 = M2C_FIELD(*arg0_self, s32 *, 0x54);
    for (s32 i = 0; i < n2; i++) {
        u8 *sp0 = ElemOf(HeadOf(arg0_self, 0x58), i);
        ret |= sub_main_00311B34(&sp0, arg1, arg2);
    }
    s32 n3 = M2C_FIELD(*arg0_self, s32 *, 0x3C);
    for (s32 i = 0; i < n3; i++) {
        u8 *sp0 = ElemOf(HeadOf(arg0_self, 0x40), i);
        ret |= sub_main_003126C0(&sp0, arg1, arg2);
    }
    s32 n4 = M2C_FIELD(*arg0_self, s32 *, 0x24);
    for (s32 i = 0; i < n4; i++) {
        u8 *sp0 = ElemOf(HeadOf(arg0_self, 0x28), i);
        ret |= sub_main_00165F5C(&sp0, arg1, arg2);
    }
    s32 n5 = M2C_FIELD(*arg0_self, s32 *, 0x64);
    for (s32 i = 0; i < n5; i++) {
        u8 *sp0 = ElemOf(HeadOf(arg0_self, 0x68), i);
        s32 h2 = h3;
        s32 h0 = h2;
        ret |= sub_main_00337C00(&sp0, h0, arg2);
    }
    n2 = M2C_FIELD(*arg0_self, s32 *, 0x6C);
    for (s32 i = 0; i < n2; i++) {
        u8 *sp0 = ElemOf(HeadOf(arg0_self, 0x70), i);
        s32 h5 = sub_main_00337C00(&sp0, arg1, arg2);
        ret |= h5;
    }
    s32 n7 = M2C_FIELD(*arg0_self, s32 *, 0x74);
    for (s32 i = 0; i < n7; i++) {
        u8 *sp0 = ElemOf(HeadOf(arg0_self, 0x78), i);
        s32 h4 = arg2;
        ret |= sub_main_00337C00(&sp0, arg1, h4);
    }
    s32 n8 = M2C_FIELD(*arg0_self, s32 *, 0x7C);
    for (s32 i = 0; i < n8; i++) {
        u8 *sp0 = ElemOf(HeadOf(arg0_self, 0x80), i);
        ret |= sub_main_00337C00(&sp0, arg1, arg2);
    }
    s32 n9 = M2C_FIELD(*arg0_self, s32 *, 0x84);
    for (s32 i = 0; i < n9; i++) {
        s32 h1 = 0x88;
        u8 *sp0 = ElemOf(HeadOf(arg0_self, h1), i);
        ret |= sub_main_00337C00(&sp0, arg1, arg2);
    }
    s32 n10 = M2C_FIELD(*arg0_self, s32 *, 0x1C);
    ret = Step1(arg0, arg1, arg2, ret, n10);
    return ret;
}
