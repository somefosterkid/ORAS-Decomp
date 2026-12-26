//! DllPokeList:0x0000A574 sub_DllPokeList_0000A574
#include "types.h"
#include "DllPokeList/PokeListCursor.h"
#include "DllPokeList/Unk_DllPokeList_ListParam.h"
#include "DllPokeList/Unk_DllPokeList_SelectCursor.h"
#include "DllPokeList/Unk_sub_DllPokeList_00008378_Arg0.h"
#include "DllPokeList/PokeListCursorSteps.h"
#include "DllPokeList/Unk_DllPokeList_Rodata12000.h"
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

extern "C" const Unk_DllPokeList_ListParam data_DllPokeList_000123D0;

extern "C" s32 sub_DllPokeList_000001A4(void *p, u32 a);
extern "C" void sub_DllPokeList_000001CC(void *p, s32 a, s32 b);
extern "C" void sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" void sub_DllPokeList_0000029C(void *p, s32 a, s32 b);
extern "C" void sub_DllPokeList_00000414(u32 a0, u32 a1);
extern "C" s32 sub_DllPokeList_0000052C(void *p, s32 a);
extern "C" s32 sub_DllPokeList_00000534(void *p, s32 a);
extern "C" void sub_DllPokeList_0000053C(void *p, s32 a);
extern "C" void sub_DllPokeList_00000544(void *p, s32 a);
extern "C" void sub_DllPokeList_0000054C(s32 a, s32 b, s32 c, s32 d);
extern "C" s32 sub_DllPokeList_00000554(s32 a);
extern "C" s32 sub_DllPokeList_00006DB8(void *p, u32 a);
extern "C" void sub_DllPokeList_00007A34(void *p, u32 a);
extern "C" u32 sub_DllPokeList_00008378(Unk_sub_DllPokeList_00008378_Arg0 *p);
extern "C" void sub_DllPokeList_000083DC(u8 *arg0, s32 arg1, s8 arg2, s32 arg3);
extern "C" void sub_DllPokeList_00008A40(PokeListCursor *p);
extern "C" void sub_DllPokeList_00008C88(PokeListCursor *m, Unk_DllPokeList_ListParam *p);
extern "C" void sub_DllPokeList_00009164(void *view, s32 a, s32 b);
extern "C" s32 sub_DllPokeList_00009A10(void *p, s32 a);
extern "C" s32 sub_DllPokeList_00009A60(void *p, u32 a);

static __forceinline s32 SlotFromCode(const u32 &code)
{
    return code != 0 ? static_cast<s32>(code - 1) : -1;
}

static __forceinline void RefreshSlot(Unk_DllPokeList_SelectCursor *c, PokeListPageState *state, const s32 &slot)
{
    if (sub_DllPokeList_0000052C(M2C_FIELD(M2C_FIELD(c->m_24, u8 **, 0x3C), void **, 0x54), 0) != 0) {
        
        u32 i = static_cast<u8>(slot);
        
PokeListWork *work = c->m_24;
if (i >= 8) {
            sub_DllPokeList_00000264(0, 0, 0);
            i = 0;
        }
        u8 page = M2C_FIELD(state, u8 *, i + 0x43);
        sub_DllPokeList_00009164(M2C_FIELD(work, void **, 0x3C), page, sub_DllPokeList_00009A10(M2C_FIELD(work, void **, 4), page));
    }
}

extern const Unk_DllPokeList_Pair data_DllPokeList_00011238;
extern "C" s32 sub_DllPokeList_0000A574(Unk_DllPokeList_SelectCursor *m) {
    s32 slot;
    s32 slot_c;
    PokeListPageState *state;
    f32 *dst;
    s32 kept;
    PokeListWork *work;
    u8 selected;
    f32 x;
    f32 y;
    u8 *view;
    switch (m->m_40) {
    case 0:
        PokeListOpen(m, data_DllPokeList_00012000.m_3d0);
        m->m_40++;
        return 0;
    case 1:
        {
            slot = SlotFromCode(M2C_FIELD(m, u32 *, 0x48) & 0xFF);
            slot_c = slot;
            if (slot_c != -1 && sub_DllPokeList_00006DB8(m->m_24, static_cast<u8>(slot_c)) != 0) {
                m->m_40 = 2;
            } else {
                m->m_40 = 5;
            }
            return 0;
        }
    case 2:
        {
            state = m->m_1c;
            slot = SlotFromCode(M2C_FIELD(m, u32 *, 0x48) & 0xFF);
            RefreshSlot(m, state, slot);
            if (sub_DllPokeList_00000534(M2C_FIELD(M2C_FIELD(m->m_24, u8 **, 0x3C), void **, 0x54), 0) != 0) {
                { u8 * rc = M2C_FIELD(m->m_24, u8 **, 0x3C); view = rc; }
                sub_DllPokeList_0000053C(M2C_FIELD(view, void **, 0x54), 0);
                sub_DllPokeList_00000544(M2C_FIELD(view, void **, 0x54), 0);
                sub_DllPokeList_0000054C(0, sub_DllPokeList_00009A60(state, static_cast<u8>(slot)), 0, 0);
                m->m_40 = 3;
            }
            return 0;
        }
    case 3:
        kept = 0;
        if (sub_DllPokeList_00000554(kept) != 0) {
            work = m->m_24;
            slot = SlotFromCode(M2C_FIELD(m, u32 *, 0x48) & 0xFF);
            sub_DllPokeList_0000029C(&M2C_FIELD(work, u8 *, 0x14), sub_DllPokeList_000001A4(M2C_FIELD(work, u8 **, 0x40) + 0xC, 0), 6);
            selected = slot;
            M2C_FIELD(m->m_1c, u8 *, 0x42) = selected;
            if (selected != 9) {
                sub_DllPokeList_00000414(m->m_c, selected);
            }
            sub_DllPokeList_000083DC(reinterpret_cast<u8 *>(m), 0xBE, 1, 0);
            m->m_40 = 4;
        }
        return 0;
    case 4:
        if (sub_DllPokeList_00008378(reinterpret_cast<Unk_sub_DllPokeList_00008378_Arg0 *>(m)) != 0) {
            work = m->m_24;
            sub_DllPokeList_000001CC(&M2C_FIELD(work, u8 *, 0x14), sub_DllPokeList_000001A4(M2C_FIELD(work, u8 **, 0x40) + 0xC, 0), 6);
            m->m_40 = 5;
        }
        return 0;
    case 5:
        {
            slot = SlotFromCode(M2C_FIELD(m, u32 *, 0x48) >> 8);
            if (slot != -1 && sub_DllPokeList_00006DB8(m->m_24, static_cast<u8>(slot)) != 0) {
                m->m_40 = 6;
            } else {
                m->m_40 = 9;
            }
            return 0;
        }
    case 6:
        {
            state = m->m_1c;
            slot = SlotFromCode(M2C_FIELD(m, u32 *, 0x48) >> 8);
            {
    if (sub_DllPokeList_0000052C(M2C_FIELD(M2C_FIELD(m->m_24, u8 **, 0x3C), void **, 0x54), 0) != 0) {
        
        u32 i = static_cast<u8>(slot);
        
PokeListWork *work = m->m_24;
if (i >= 8) {
            sub_DllPokeList_00000264(0, 0, 0);
            i = 0;
        }
        u8 page = M2C_FIELD(state, u8 *, i + 0x43);
        sub_DllPokeList_00009164(M2C_FIELD(work, void **, 0x3C), page, sub_DllPokeList_00009A10(M2C_FIELD(work, void **, 4), page));
    }
            }
            if (sub_DllPokeList_00000534(M2C_FIELD(M2C_FIELD(m->m_24, u8 **, 0x3C), void **, 0x54), 0) != 0) {
                { u8 * rc = M2C_FIELD(m->m_24, u8 **, 0x3C); view = rc; }
                sub_DllPokeList_0000053C(M2C_FIELD(view, void **, 0x54), 0);
                sub_DllPokeList_00000544(M2C_FIELD(view, void **, 0x54), 0);
                sub_DllPokeList_0000054C(0, sub_DllPokeList_00009A60(state, static_cast<u8>(slot)), 0, 0);
                m->m_40 = 7;
            }
            return 0;
        }
    case 7:
        if (sub_DllPokeList_00000554(0) != 0) {
            work = m->m_24;
            slot = SlotFromCode(M2C_FIELD(m, u32 *, 0x48) >> 8);
            sub_DllPokeList_0000029C(&M2C_FIELD(work, u8 *, 0x14), sub_DllPokeList_000001A4(M2C_FIELD(work, u8 **, 0x40) + 0xC, 0), 6);
            selected = slot;
            M2C_FIELD(m->m_1c, u8 *, 0x42) = selected;
            if (selected != 9) {
                sub_DllPokeList_00000414(m->m_c, selected);
            }
            sub_DllPokeList_000083DC(reinterpret_cast<u8 *>(m), 0xBE, 1, 0);
            m->m_40 = 8;
        }
        return 0;
    case 8:
        if (sub_DllPokeList_00008378(reinterpret_cast<Unk_sub_DllPokeList_00008378_Arg0 *>(m)) != 0) {
            work = m->m_24;
            sub_DllPokeList_000001CC(&M2C_FIELD(work, u8 *, 0x14), sub_DllPokeList_000001A4(M2C_FIELD(work, u8 **, 0x40) + 0xC, 0), 6);
            m->m_40 = 9;
        }
        return 0;
    case 9:
        {
            sub_DllPokeList_00007A34(m, 0);
            const s32 &step = 0;
            x = data_DllPokeList_00011238.m_0;
            y = data_DllPokeList_00011238.m_4;
            sub_DllPokeList_00008A40(m);
            dst = reinterpret_cast<f32 *>(&m->m_38);
            dst[0] = x;
            dst[1] = y;
            m->m_40 = 0;
            return 0;
        }
    default:
        sub_DllPokeList_00000264(0, 0, 0);
        return 1;
    }
    return 0;
}
