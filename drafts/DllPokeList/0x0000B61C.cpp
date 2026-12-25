//@flags: fpreg
//! DllPokeList:0x0000B61C sub_DllPokeList_0000B61C
#include "types.h"
#include "DllPokeList/PokeListCursor.h"
#include "DllPokeList/Unk_DllPokeList_ListParam.h"
#include "DllPokeList/PokeListViews.h"
#include "proto/sub_DllPokeList_00000264.h"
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

extern "C" s32 sub_DllPokeList_000004CC(void *obj);
extern "C" void sub_DllPokeList_0000040C(void *obj, s32 value);
extern "C" void sub_DllPokeList_000004D4(void *obj);
extern "C" void sub_DllPokeList_00007A34(PokeListCursor *m, s32 a);
extern "C" s32 sub_DllPokeList_00007A90(PokeListCursor *m);
extern "C" void sub_DllPokeList_00007B30(PokeListCursor *m);
extern "C" s32 sub_DllPokeList_00007BDC(PokeListCursor *m);
extern "C" void sub_DllPokeList_00007E9C(PokeListCursor *m);
extern "C" s32 sub_DllPokeList_00007F78(PokeListCursor *m, s32 slot);
extern "C" s32 sub_DllPokeList_00007FEC(PokeListCursor *m, s32 a, s32 b);
extern "C" void sub_DllPokeList_00008108(PokeListWork *work, u32 slot);
extern "C" Unk_DllPokeList_Pair sub_DllPokeList_0000817C(PokeListCursor *m, s32 a, u8 slot);
extern "C" void sub_DllPokeList_000081E8(PokeListCursor *m, const void *msg);
extern "C" s32 sub_DllPokeList_00008288(PokeListCursor *m, s32 a);
extern "C" void sub_DllPokeList_00008304(PokeListWork *work, u32 page);
extern "C" void sub_DllPokeList_00008A40(PokeListCursor *m);
extern "C" void sub_DllPokeList_00008C88(PokeListCursor *m, Unk_DllPokeList_ListParam *p);

extern Unk_DllPokeList_ListParam data_DllPokeList_000121F0;
extern Unk_DllPokeList_Pair data_DllPokeList_000112B8;
extern Unk_DllPokeList_Pair data_DllPokeList_000112C0;
extern u8 data_DllPokeList_000110CC;
extern u8 data_DllPokeList_000110D0;
extern u8 data_DllPokeList_000110D4;
extern u8 data_DllPokeList_000110D8;

static __forceinline void PokeListResetPos(PokeListCursor *m, Unk_DllPokeList_Pair pos)
{
    s32 step = 0;
    Unk_DllPokeList_Pair v = pos;
    s32 step_in = step;
    sub_DllPokeList_00008A40(m);
    m->m_38 = v;
    m->m_40 = step_in;
}

static __forceinline PokeListViews *PokeListGetViews(PokeListWork *work)
{
    return reinterpret_cast<PokeListViews *>(work->m_3c);
}

static __forceinline void PokeListFreeViews(PokeListWork *work)
{
    for (u8 i = 0; i < 4; i++) {
        void *view = PokeListGetViews(work)->m_2c[i];
        if (view != 0) {
            sub_DllPokeList_000004D4(view);
        }
    }
}

extern "C" s32 sub_DllPokeList_0000B61C(PokeListCursor *m)
{
    switch (m->m_40) {
    default:
        sub_DllPokeList_00000264(0, 0, 0);
        return 1;
    case 0:
        {
            Unk_DllPokeList_ListParam p = data_DllPokeList_000121F0;
            sub_DllPokeList_00008C88(m, &p);
            sub_DllPokeList_00008304(m->m_24, m->m_1c->m_bytes[0x41]);
            m->m_40++;
            break;
        }
    case 1:
        sub_DllPokeList_00007B30(m);
        if (sub_DllPokeList_00007A90(m) != 0) {
            if (M2C_FIELD(m, u32 *, 0x2C) > 5) {
                s32 kind = sub_DllPokeList_000004CC(PokeListGetViews(m->m_24)->m_2c[2]);
                sub_DllPokeList_0000817C(m, 1, kind != -1 ? (u8)kind : 7);
                sub_DllPokeList_0000040C(PokeListGetViews(m->m_24)->m_e4, 0);
                PokeListResetPos(m, data_DllPokeList_000112B8);
                PokeListFreeViews(m->m_24);
            }
            return 0;
        }
        switch (sub_DllPokeList_00008288(m, 1)) {
        case 1:
            sub_DllPokeList_000081E8(m, &data_DllPokeList_000110CC);
            return 0;
        case 2:
            {
                u8 slot = m->m_29;
                sub_DllPokeList_0000817C(m, 1, slot);
                Unk_DllPokeList_Pair r_ = sub_DllPokeList_0000817C(m, 0, slot);
                sub_DllPokeList_00008108(m->m_24, slot);
                PokeListResetPos(m, r_);
                return 0;
            }
        }
        sub_DllPokeList_000081E8(m, &data_DllPokeList_000110D0);
        if (sub_DllPokeList_00007FEC(m, 1, 1) != 0) {
            sub_DllPokeList_00008A40(m);
            m->m_40 = 3;
            return 0;
        }
        if (sub_DllPokeList_00007BDC(m) != 6) {
            sub_DllPokeList_000081E8(m, &data_DllPokeList_000110D4);
            m->m_40 = 2;
            return 0;
        }
        if (sub_DllPokeList_00007F78(m, 1) != 0) {
            break;
        }
        return 0;
    case 2:
        sub_DllPokeList_00007A34(m, 1);
        switch (sub_DllPokeList_00007BDC(m)) {
        case 3:
            {
                s32 step = 0;
                Unk_DllPokeList_Pair v = data_DllPokeList_00011238;
                sub_DllPokeList_00008A40(m);
                m->m_38 = v;
                m->m_40 = step;
            }
            break;
        case 0:
        case 1:
        case 2:
            sub_DllPokeList_00000264(0, 0, 0);
        case 6:
            sub_DllPokeList_000081E8(m, &data_DllPokeList_000110D8);
            m->m_40 = 1;
            break;
        case 4:
        case 5:
            break;
        }
        break;
    case 3:
        sub_DllPokeList_00007E9C(m);
        if (m->m_28 != 0) {
            u8 slot = m->m_29;
            sub_DllPokeList_0000817C(m, 1, slot);
            sub_DllPokeList_0000817C(m, 0, slot);
            PokeListResetPos(m, data_DllPokeList_000112C0);
        }
        break;
    }
    return 0;
}
