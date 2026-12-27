//@flags: fpreg
//! 0x004CE1BC sub_main_004CE1BC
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


#include "main/Unk_main_0039C3DC.h"
extern "C" u8 *sub_main_00305948(s8 **pred, u8 *a1);

static __forceinline bool IsInside(f32 a, f32 b)
{
    if (a <= b)
        return true;
    return false;
}
static __forceinline Unk_0039C3DC_Params *GetParams(Unk_0039C3DC_Item *item)
{
    Unk_0039C3DC_Params *prm = item->m_180;
    if (!prm) {
        Unk_0039C3DC_ResRef ref(item->m_res);
        if (ref.IsValid())
            prm = &Unk_0039C3DC_Cast(item->m_res)->m_C0;
    }
    return prm;
}

extern "C" bool sub_main_004CE1BC(u8 *self)
{
    s32 h4 = 0x8C;
    u8 * h1 = self;
    u8 h0;
    u8 *self_s = h1;
    u8 *models = M2C_FIELD(self, u8 **, 0x88);
    u8 **it = M2C_FIELD(models, u8 ***, 4);
    u8 **end = M2C_FIELD(models, u8 ***, 8);
    for (; it != end; ++it) {
        u8 *model = *it;
        s8 ok = 1;
        s8 *pred = &ok;
        for (s32 i = 0; i < M2C_FIELD(model, s32 *, 0x224); ++i) {
            u8 * h3 = model;
            sub_main_00305948(&pred, M2C_FIELD(h3, u8 ***, 0x22C)[i]);
        }
        s32 teq;
        teq = ok ^ 1;
        if (teq != 0) {
            return false;
        }
    }
    Unk_0039C3DC_List *list = M2C_FIELD(self_s, Unk_0039C3DC_List **, h4);
    Unk_0039C3DC_Item **p = list->m_begin;
    Unk_0039C3DC_Item **last = list->m_end;
    for (; last != p; ++p) {
        Unk_0039C3DC_Item *item = *p;
        Unk_0039C3DC_Params *prm = GetParams(item);
        if (prm && prm->m_04 != 0.0f) {
            h0 = M2C_FIELD(prm, u8 *, 0x14);
            if (h0 != 0) {
                return false;
            }
            f32 h2 = 1.0f;
            if (!IsInside((f32)M2C_FIELD(prm, s32 *, 0x18), M2C_FIELD(item, f32 *, 0x164) - (f32)M2C_FIELD(prm, s32 *, 0x1C) - h2)) {
                return false;
            }
        }
    }
    return true;
}
