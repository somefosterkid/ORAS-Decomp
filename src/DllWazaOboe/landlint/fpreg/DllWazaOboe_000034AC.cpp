//@flags: fpreg
//! DllWazaOboe:0x000034AC sub_DllWazaOboe_000034AC
#include "types.h"
#include "InlineCopy.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


#include "DllWazaOboe/Unk_sub_DllWazaOboe_000053E4_Arg0.h"
extern "C" void sub_DllWazaOboe_00000190(u8 *a, s32 b, u32 c, s32 d);
extern "C" void sub_DllWazaOboe_00000228(u8 *a, s32 b, u32 c);
extern "C" void sub_DllWazaOboe_000004C8(u8 *a, s32 b, u32 c);
extern "C" u8 sub_DllWazaOboe_000006A8(s32 a, s32 b);
extern "C" u8 sub_DllWazaOboe_000006B0(s32 a, s32 b);
extern "C" s32 sub_DllWazaOboe_000006B8(s32 a, s32 b);
extern "C" const s32 data_DllWazaOboe_00007400[];

extern "C" void sub_DllWazaOboe_000034AC(Unk_sub_DllWazaOboe_000053E4_Arg0 *self, s32 id)
{
    {
        CopyBlock<s32, 8> panes = reinterpret_cast<const CopyBlock<s32, 8> &>(data_DllWazaOboe_00007400[0x2BC / 4]);
        s32 lit = sub_DllWazaOboe_000006A8(self->m_44, id) / 10;
        for (s32 i = 0; i < sizeof(panes.v) / sizeof(panes.v[0]); i++) {
            if (i < lit) {
                sub_DllWazaOboe_000004C8(&self->m_1c, self->m_24, panes.v[i]);
            } else {
                sub_DllWazaOboe_00000228(&self->m_1c, self->m_24, panes.v[i]);
            }
        }
    }
    {
        CopyBlock<s32, 8> panes = reinterpret_cast<const CopyBlock<s32, 8> &>(data_DllWazaOboe_00007400[0x2DC / 4]);
        s32 lit = sub_DllWazaOboe_000006B0(self->m_44, id) / 10;
        for (s32 i = 0; i < sizeof(panes.v) / sizeof(panes.v[0]); i++) {
            if (i < lit) {
                sub_DllWazaOboe_000004C8(&self->m_1c, self->m_24, panes.v[i]);
            } else {
                sub_DllWazaOboe_00000228(&self->m_1c, self->m_24, panes.v[i]);
            }
        }
    }
    sub_DllWazaOboe_00000190(&self->m_1c, self->m_24, 0x14, sub_DllWazaOboe_000006B8(self->m_44, id));
}
