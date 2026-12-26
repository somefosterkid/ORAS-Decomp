//@flags: O2
//! DllSangoZukan:0x0001CA94 sub_DllSangoZukan_0001CA94
#include "types.h"
#include "DllSangoZukan/sub_DllSangoZukan_0001CA94.h"
#include "Unk_DllSangoZukan_vtable_00030FAC.h"
#include "Unk_ZukanLink.h"
#include "nw/lyt/Pane.h"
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

extern "C" {
s32 sub_DllSangoZukan_000002F8(void *layout, u32 id);
nw::lyt::Pane *sub_DllSangoZukan_000002E0(void *layout, u32 id);
s32 sub_DllSangoZukan_00000320(void *layout, u32 id, u32 on);
s32 sub_DllSangoZukan_00000328(void *layout, u32 id, f32 v);
s32 sub_DllSangoZukan_00000330(void *layout, u32 id, u32 on);
s32 sub_DllSangoZukan_000003E0(void *layout, u32 id, f32 v);
f32 sub_DllSangoZukan_00000850(void *layout, u32 id);
s32 sub_DllSangoZukan_000197CC(Unk_ZukanLinkPage *page, s32 a);
}

extern "C" void sub_DllSangoZukan_0001CA94(Unk_DllSangoZukan_vtable_00030FAC *self) {
    u32 zero = 0;
    switch (self->m_30c) {
    case 0: {
        Unk_ZukanLinkPage *page = M2C_FIELD(self->m_link284, Unk_ZukanLinkPage **, 0x40);
        sub_DllSangoZukan_000197CC(page, 0);
        sub_DllSangoZukan_00000320(self->m_2a8, 0, 0);
        self->m_30c++;
        break;
    }
    case 1: {
        Unk_ZukanLinkPage *page = M2C_FIELD(self->m_link284, Unk_ZukanLinkPage **, 0x40);
        sub_DllSangoZukan_00000320(page->m_40, 0, 1);
        f32 fv = sub_DllSangoZukan_00000850(page->m_40, 0);
        sub_DllSangoZukan_00000328(page->m_40, 0, fv);
        sub_DllSangoZukan_000003E0(page->m_40, 0, -1.0f);
        sub_DllSangoZukan_00000330(page->m_40, 0, 1);
        M2C_FIELD(page, s32 *, 0x60) = 2;
        self->m_30c++;
        break;
    }
    case 2: {
        Unk_ZukanLinkPage *page = M2C_FIELD(self->m_link284, Unk_ZukanLinkPage **, 0x40);
        s32 state = M2C_FIELD(page, s32 *, 0x60);
        if (state == 0 || state == 3) {
            nw::lyt::Pane *pane = sub_DllSangoZukan_000002E0(page->m_40, 0);
            M2C_FIELD(pane, u8 *, 0xB7) = (u8)(M2C_FIELD(pane, u8 *, 0xB7) & 0xFE);
            sub_DllSangoZukan_00000330(self->m_2a8, 0, 1);
            self->m_30c++;
        }
        break;
    }
    case 3: {
        if (sub_DllSangoZukan_000002F8(self->m_2a8, 0) != 0) {
            nw::lyt::Pane *pane = sub_DllSangoZukan_000002E0(self->m_2a8, 0xBA);
            M2C_FIELD(pane, u8 *, 0xB7) = (u8)(M2C_FIELD(pane, u8 *, 0xB7) & 0xFE);
            self->m_308 = 3;
            self->m_30c = zero;
            self->m_310 = zero;
        }
        break;
    }
    }
}
