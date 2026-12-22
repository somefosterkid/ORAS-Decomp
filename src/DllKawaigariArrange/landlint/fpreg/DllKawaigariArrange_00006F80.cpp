//@flags: fpreg
//! DllKawaigariArrange:0x00006F80 sub_DllKawaigariArrange_00006F80
#include "types.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000001B8.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000210.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000250.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000002F8.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000300.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000320.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000480.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000488.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000560.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000580.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00006268.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_this_00006268.h"
#include "MathTypes.h"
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
























extern s32 data_DllKawaigariArrange_0000827C;

extern "C" void sub_DllKawaigariArrange_00006F80(Unk_DllKawaigariArrange_this_00006268 *arg0, s32 arg1, s32 arg2) {
    nw::lyt::Vec2 sp8;
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r4;

    if (!(sub_DllKawaigariArrange_00000210((*(s32 *)&arg0->m_4), 0, 0x183) != 0)) {
        (*(s32 *)&arg0->m_30) = 0;
    }
    else {
        (*(s32 *)&arg0->m_30) = 1;
    }
    temp_r4 = sub_DllKawaigariArrange_00000250(arg1, arg2);
    temp_r6 = *(s32 *)((u8 *)&data_DllKawaigariArrange_0000827C + ((*(s32 *)&arg0->m_30) * 8));
    sub_DllKawaigariArrange_00000480((*(s32 *)&arg0->m_124), temp_r4 - 1, sub_DllKawaigariArrange_00000320(sub_DllKawaigariArrange_00000300((*(s32 *)&arg0->m_4), 0), temp_r6), 0, 0);
    sub_DllKawaigariArrange_00000488((*(s32 *)&arg0->m_4), 0, *(s32 *)((u8 *)&data_DllKawaigariArrange_0000827C + ((*(s32 *)&arg0->m_30) * 8)), 0xFF);
    sp8.x = 1.0f;
    sp8.y = 1.0f;
    sub_DllKawaigariArrange_00000560((*(s32 *)&arg0->m_4), 0, *(s32 *)((u8 *)&data_DllKawaigariArrange_0000827C + ((*(s32 *)&arg0->m_30) * 8)), &sp8.x);
    var_r4 = 0;
    do {
        sub_DllKawaigariArrange_000001B8((*(s32 *)&arg0->m_4), 0, *(s32 *)((u8 *)&data_DllKawaigariArrange_0000827C + ((*(s32 *)&arg0->m_30) * 8) + (var_r4 * 4)), 1);
        var_r4 += 1;
    } while (var_r4 < 2);
    sub_DllKawaigariArrange_00006268(((u8 *)arg0), sub_DllKawaigariArrange_00000250(arg1, arg2) - 1);
    sub_DllKawaigariArrange_000002F8((*(s32 *)&arg0->m_4), 0, -1, *(s32 *)((u8 *)&data_DllKawaigariArrange_0000827C + ((*(s32 *)&arg0->m_30) * 8)), 0, 0);
    (*(s32 *)&arg0->m_3C) = sub_DllKawaigariArrange_00000580((*(s32 *)&arg0->m_4), 0, *(s32 *)((u8 *)&data_DllKawaigariArrange_0000827C + (((*(s32 *)&arg0->m_30) ^ 1) * 8)));
}
