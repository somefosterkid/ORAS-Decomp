//@flags: fpreg
//! 0x0047CC34 sub_main_0047CC34
#include "types.h"
#include "main/Unk_main_0047CC34.h"
#include "main/sub_main_004C7224.h"
#include "Unk_main_TimeSpan.h"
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

extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" void sub_main_00133218(Unk_main_TimeSpan span);
extern "C" void sub_main_00139DA4(void *p);

static __forceinline bool Poll(Unk_main_0047CC34 *self)
{
    s32 ret = sub_main_004C7224(M2C_FIELD(self->m_source, void **, 4), (Unk_sub_001EEEE0_Entry *)&self->m_buffer);
    return ret != 0 && self->m_buffer != 0;
}

static __forceinline bool IsDone(Unk_main_0047CC34 *self)
{
    Unk_main_0047CC34 *p;
    if (self->m_source != 0) {
        p = self;
    } else {
        return true;
    }
    return Poll(p);
}

extern "C" void sub_main_0047CC34(Unk_main_0047CC34 *arg0)
{
    if (!IsDone(arg0)) {
        sub_main_0011F074(0, 0, 0);
        while (!IsDone(arg0)) {
            Unk_main_TimeSpan span;
            span.m_ns = 1000000;
            sub_main_00133218(span);
        }
    }
    if (arg0->m_buffer != 0) {
        sub_main_00139DA4(arg0->m_buffer);
    }
    arg0->m_source = 0;
    arg0->m_buffer = 0;
    arg0->m_size = 0;
}
