//! 0x00330780 sub_main_00330780
#include "types.h"
#include "Unk_main_vtable_005DC518.h"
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

extern "C" void sub_main_00300CDC(void *dst, const void *src, u32 size);

static __forceinline u8 *CacheBuffer(Unk_main_vtable_005DC518 *self) {
    return M2C_FIELD(self, u8 **, 0x18);
}

static __forceinline s32 SourceRead(Unk_main_vtable_005DC518 *self, void *dst, u32 size) {
    Unk_main_vtable_005DC518_Poly *src = self->m_14;
    return M2C_FIELD(M2C_FIELD(src, u8 **, 0), s32 (**)(Unk_main_vtable_005DC518_Poly *, void *, u32), 0x24)(src, dst, size);
}

static __forceinline void SourceSeek(Unk_main_vtable_005DC518 *self, s32 offset) {
    Unk_main_vtable_005DC518_Poly *src = self->m_14;
    M2C_FIELD(M2C_FIELD(src, u8 **, 0), void (**)(Unk_main_vtable_005DC518_Poly *, s32, u32), 0x40)(src, offset, 0);
}

// the request lies inside the cache window [m_20, m_20 + m_1c)
static __forceinline bool CacheHolds(Unk_main_vtable_005DC518 *self, u32 size) {
    if (self->m_20 < 0 || self->m_24 < self->m_20) {
        return false;
    }
    return !((u32)(self->m_20 + self->m_1c) < (u32)(self->m_24 + size));
}

extern "C" s32 sub_main_00330780(Unk_main_vtable_005DC518 *self, void *dst, u32 size) {
    if (CacheBuffer(self) == 0 || self->m_1c == 0) {
        return SourceRead(self, dst, size);
    }
    if (CacheHolds(self, size)) {
        sub_main_00300CDC(dst, CacheBuffer(self) + (self->m_24 - self->m_20), size);
        self->m_24 = (s32)(self->m_24 + size);
        return (s32)size;
    }
    SourceSeek(self, self->m_24);
    self->m_20 = self->vf21();
    if ((u32)self->m_1c >= size) {
        s32 n = SourceRead(self, CacheBuffer(self), self->m_1c);
        if (n < 0) {
            self->m_20 = -1;
            return n;
        }
        sub_main_00300CDC(dst, CacheBuffer(self), size);
        self->m_24 = (s32)(self->m_24 + size);
        return (s32)size;
    }
    s32 n = SourceRead(self, dst, size);
    if (n < 0) {
        self->m_20 = -1;
        return n;
    }
    sub_main_00300CDC(CacheBuffer(self), dst, self->m_1c);
    self->m_24 = (s32)(self->m_24 + size);
    return (s32)size;
}
