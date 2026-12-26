//! DllBattle:0x0002BF60 sub_DllBattle_0002BF60
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E537C.h"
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

static __forceinline void Unk_DllBattle_0002BF60_SetShown(Unk_DllBattle_vtable_000E537C *self, u32 show) {
    if (self->vf38()) {
        M2C_FIELD(self, Unk_000E537C_Part **, 0xf4)->vf18(show);
        M2C_FIELD(self, Unk_000E537C_Part **, 0xf4)->vf16(show);
        if (show) {
            self->vf36(1);
        }
    }
    M2C_FIELD(self, u8 *, 0x4e) = show;
}

extern "C" void sub_DllBattle_0002BF60(Unk_DllBattle_vtable_000E537C *self, u32 show) {
    { Unk_000E537C_Flags * *g_b8 = &M2C_FIELD(self, Unk_000E537C_Flags **, 0xb8); if ((*g_b8)->m_flag1ac) {
        if (self->vf38()) {
            show = 0;
            Unk_DllBattle_0002BF60_SetShown(self, show);
            M2C_FIELD(self, Unk_000E537C_Part **, 0xf4)->vf16(1);
            Unk_000E537C_Sub *sub = M2C_FIELD(self, Unk_000E537C_Sub **, 0x1ec);
            if (sub) {
                sub->vf32(0);
                M2C_FIELD(self, Unk_000E537C_Sub **, 0x1ec)->m_part->vf16(1);
            }
        }
    } else {
        Unk_DllBattle_0002BF60_SetShown(self, show);
        Unk_000E537C_Sub *sub = M2C_FIELD(self, Unk_000E537C_Sub **, 0x1ec);
        if (sub) {
            sub->vf32(show);
        }
    } }
}
