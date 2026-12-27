//! DllSangoZukan:0x0000CA74 sub_DllSangoZukan_0000CA74
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030E38.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DD974.h"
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


extern "C" extern void sub_DllSangoZukan_000002B0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllSangoZukan_000007F8(s32);
extern "C" s32 sub_DllSangoZukan_00000800(...);
extern "C" s32 sub_DllSangoZukan_00000808(...);
extern "C" s32 sub_DllSangoZukan_00000810(...);
extern "C" s32 sub_DllSangoZukan_00000818(...);
extern "C" s32 sub_DllSangoZukan_00000820(...);
extern "C" s32 sub_DllSangoZukan_00000828(...);
extern "C" s32 sub_DllSangoZukan_00000830(...);
extern "C" s32 sub_DllSangoZukan_00000838(...);
extern "C" s32 sub_DllSangoZukan_00000840(...);










extern "C" void sub_DllSangoZukan_0000CA74(Unk_DllSangoZukan_vtable_00030E38 *self, s32 arg1, Unk_main_vtable_005DDA20 *arg2, Unk_main_vtable_005D66D0 *arg3, u32 arg4) {
    s32 count;
    s32 i;
    Unk_DllSangoZukan_vtable_00030E38 *ent;
    Unk_main_vtable_005D66D0 * arg3_l = arg3;
    Unk_main_vtable_005DDA20 * arg2_l = arg2;
    self->m_10 = arg4;
    self->m_4 = (u32) arg1;
    self->m_8 = (u32) arg2_l;
    self->m_c = (u32) arg3_l;
    if (arg1 != 0) {
        count = sub_DllSangoZukan_000007F8(arg1);
        if (count > 0x1E) {
            sub_DllSangoZukan_000002B0(0U, 0U, 0U);
            count = 0x1E;
        }
        self->m_14 = (u32) count;
        Unk_DllSangoZukan_vtable_00030E38 * h1 = self;
        if (count > 0) {
            i = 0;
            do {
                bool h4 = sub_DllSangoZukan_00000800(self->m_4, i) != 0;
                ent = (Unk_DllSangoZukan_vtable_00030E38 *)((u8 *)(self) + (i * 8));
                if (h4) {
                    M2C_FIELD(ent, s32 *, 0x18) = M2C_FIELD(ent, s32 *, 0x18) | 1;
                } else {
                    u32 h0 = M2C_FIELD(ent, s32 *, 0x18);
                    M2C_FIELD(ent, s32 *, 0x18) = h0 & ~1;
                }
                M2C_FIELD(ent, s32 *, 0x18) = (s32) ((0xE & (sub_DllSangoZukan_00000808(self->m_4, i) * 2)) | (M2C_FIELD(ent, s32 *, 0x18) & ~0xE));
                M2C_FIELD(ent, s32 *, 0x18) = (s32) ((0xF0 & (sub_DllSangoZukan_00000810(self->m_4, i) * 0x10)) | (M2C_FIELD(ent, s32 *, 0x18) & ~0xF0));
                M2C_FIELD(ent, s32 *, 0x18) = (s32) ((0xF00 & (sub_DllSangoZukan_00000818(self->m_4, i) << 8)) | (M2C_FIELD(ent, s32 *, 0x18) & ~0xF00));
                u32 h2 = (0xF000 & (sub_DllSangoZukan_00000820(self->m_4, i) << 0xC)) | (M2C_FIELD(ent, s32 *, 0x18) & ~0xF000);
                M2C_FIELD(ent, s32 *, 0x18) = (s32) (h2);
                M2C_FIELD(ent, s32 *, 0x18) = (s32) ((0xF0000 & (sub_DllSangoZukan_00000828(h1->m_4, i) << 0x10)) | (M2C_FIELD(ent, s32 *, 0x18) & ~0xF0000));
                Unk_DllSangoZukan_vtable_00030E38 * h5 = ent;
                Unk_DllSangoZukan_vtable_00030E38 * h3 = h5;
                M2C_FIELD(h3, s32 *, 0x18) = (s32) ((0xF00000 & (sub_DllSangoZukan_00000830(self->m_4, i) << 0x14)) | (M2C_FIELD(h3, s32 *, 0x18) & ~0xF00000));
                M2C_FIELD(ent, s32 *, 0x18) = (s32) ((0x0F000000 & (sub_DllSangoZukan_00000838(self->m_4, i) << 0x18)) | (M2C_FIELD(ent, s32 *, 0x18) & ~0x0F000000));
                s8 last = (s8) sub_DllSangoZukan_00000840(self->m_4, i);
                i += 1;
                M2C_FIELD(ent, s32 *, 0x18) = (s32) ((M2C_FIELD(ent, s32 *, 0x18) & ~0xF0000000) | (last << 0x1C));
            } while ((s32) self->m_14 > i);
        }
    }
}
