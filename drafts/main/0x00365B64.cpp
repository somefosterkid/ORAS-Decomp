//! 0x00365B64 sub_main_00365B64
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


extern "C" s32 _Z12sub_004195F4Pvji(...);
extern "C" s32 _Z14Btl_Call139A34Pvjj(...);
extern "C" s32 _Z14Btl_Call13D2D8PvS_j(...);
extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_0014EA9C(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_004C8CE0(s32, s32);






struct Unk_main_vtable_005DE89C;
extern "C" void sub_00139A34(void *a, s32 b, void *c);
extern "C" void sub_0013D2D8(void *a, void *b, void *c);
extern "C" s32 sub_main_004195F4(s32 a0, s32 a1, s32 a2);
#include "main/Unk_00365B64.h"
//! 0x00365B64 sub_main_00365B64
extern "C" s32 sub_main_00365B64(Unk_00365B64_Obj *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 tmp = arg5;
    s32 tmp2 = arg4;
    s32 tmp3 = tmp2;
    if (arg0->m_0 == 0) {
        sub_00126174(0, 0, 0);
    }
    void *v0 = arg0->m_0;
    if (arg0->m_4 == 0) {
        sub_00126174(0, 0, 0);
    }
    void *v4 = arg0->m_4;
    sub_00139A34((void *)arg2, tmp, v0);
    void* a_97 = v0;
    sub_0013D2D8((void *)arg3, v4, a_97);
    void * tmp4 = arg1;
    s32 r = sub_main_004C8CE0((s32)((Unk_main_vtable_005DE89C *)tmp4), tmp3);
    if (r != 0) {
        return sub_main_004195F4(r, (s32)v4, -1);
    }
    return sub_0014EA9C(0, 0, 0);
}
