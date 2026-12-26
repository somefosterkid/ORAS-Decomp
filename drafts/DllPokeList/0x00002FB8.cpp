//@flags: noai
//! DllPokeList:0x00002FB8 sub_DllPokeList_00002FB8
#include "types.h"
#include "DllPokeList/PokeListCursorSteps.h"
#include "DllPokeList/PokeListLayoutView.h"
#include "DllPokeList/PokeListWork.h"
#include "DllPokeList/Unk_DllPokeList_JoinCursor.h"
#include "DllPokeList/Unk_DllPokeList_ListParam.h"
#include "DllPokeList/Unk_DllPokeList_Rodata12000.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012A58.h"
#include "DllPokeList/PokeListCursor.h"
#include "proto/sub_DllPokeList_00008C88.h"
#include "proto/sub_DllPokeList_000001A4.h"
#include "proto/sub_DllPokeList_00000264.h"
#include "proto/sub_DllPokeList_000003E4.h"
#include "proto/sub_DllPokeList_00007DAC.h"

// kept for its caller
namespace u_00003980 {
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


extern "C" s32 sub_DllPokeList_000001A4(void*, u32);
extern "C" s32 sub_DllPokeList_000001C4(...);
extern "C" s32 sub_DllPokeList_000002BC(...);
extern "C" s32 sub_DllPokeList_000004A4(u8 *);
extern "C" s32 sub_DllPokeList_000004AC(s32, int, int);
extern "C" s32 sub_DllPokeList_000004B4(int, int, int, int);






extern "C" s32 sub_DllPokeList_00003980(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_2_c;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r6_2;
    u8 temp_r0_2;
    u8 temp_r5;
    { s32 rc = sub_DllPokeList_000004A4(arg0); temp_r0 = rc; }
    temp_r6 = temp_r0;
    M2C_FIELD(arg0, s8 *, 0x33) = 0;
    if (sub_DllPokeList_000004AC(temp_r0, 0x10, 0) != 0) {
        temp_r0_2 = M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x1C) + (arg1 + 0x40)), u8 *, 0);
        switch (temp_r0_2) {
        case 6:
            {
                M2C_FIELD(arg0, u8 *, 0x34) = 0U;
                sub_DllPokeList_000004B4(0x60001, 0, -1, 0);
            }
            break;
        case 7:
            {
                M2C_FIELD(arg0, u8 *, 0x34) = 1U;
                sub_DllPokeList_000004B4(0x60003, 0, -1, 0);
            }
            break;
        }
        temp_r5 = M2C_FIELD(arg0, u8 *, 0x34);
        temp_r4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x24), s32 *, 0x3C);
        temp_r6_2 = sub_DllPokeList_000001A4((void *)(temp_r4 + 0xC), 0);
        sub_DllPokeList_000002BC(sub_DllPokeList_000001C4(temp_r4 + 0xC), temp_r6_2, temp_r5 + 0x6E, 1, 1);
        /* Duplicate return node #12. Try simplifying control flow for better match */
        return 1;
    }
    if ((sub_DllPokeList_000004AC(temp_r6, 0x20, 0) == 0) || (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 *, 0x28) != 1)) {
        return 0;
    }
    u8* a_44 = arg0;
    M2C_FIELD(a_44, u8 *, 0x34) = 1U;
    u8* a_15 = arg0;
    temp_r4_2 = M2C_FIELD(M2C_FIELD(a_15, u8 **, 0x24), s32 *, 0x3C);
    temp_r4_2_c = temp_r4_2;
    temp_r5_2 = sub_DllPokeList_000001A4((void *)(temp_r4_2_c + 0xC), 0);
    s32 temp_r4_2_c_t63 = temp_r4_2_c;
    sub_DllPokeList_000002BC(sub_DllPokeList_000001C4(temp_r4_2_c_t63 + 0xC), temp_r5_2, 0x6F, 1, 1);
    sub_DllPokeList_000004B4(0x60003, 0, -1, 0);
    return 1;
}
}
using ::u_00003980::sub_DllPokeList_00003980;

namespace u_00008C88 {
extern "C" void sub_DllPokeList_000037F8(PokeListCursor *m, Unk_DllPokeList_ListParam *p);
extern "C" void sub_DllPokeList_000001CC(PokeListPaneSet *panes, gfl::grp::RenderTargetController *part, s32 anim);
extern "C" void sub_DllPokeList_0000029C(PokeListPaneSet *panes, gfl::grp::RenderTargetController *part, s32 anim);
extern "C" void sub_DllPokeList_000005B4(void *owner, u32 value, s32 handle);
extern "C" void sub_DllPokeList_000006CC(PokeListPaneSet *panes, gfl::grp::RenderTargetController *part, s32 anim, s32 handle);
extern "C" void sub_DllPokeList_00000484(void *list, s32 on);
extern "C" void sub_DllPokeList_000004BC(void *part);
extern "C" void sub_DllPokeList_000004C4(void *part);
extern "C" s32 sub_DllPokeList_000006D4(void *list, u32 id, bool on);
extern "C" void sub_DllPokeList_000006DC(void *list,s32,  u32 id, bool on);
extern "C" void *sub_DllPokeList_00009A10(PokeListPageState *ps, u8 slot);
extern "C" s32 sub_DllPokeList_00000284(void *entry, s32 kind);
extern "C" void sub_DllPokeList_000006E4(void *part, u8 slot, s32 on);
extern "C" void sub_DllPokeList_000005FC(void *part, u8 slot, s32 on);
extern const u32 data_DllPokeList_00012000[4];

static __forceinline void Step1(Unk_DllPokeList_ListParam *p, PokeListWork * &w, u8 i) {
    if (p->m_10) {
                    sub_DllPokeList_000006E4(w->m_3c->m_c.m_20[2], i, 1);
                } else {
                    sub_DllPokeList_000005FC(w->m_3c->m_c.m_20[2], i, 1);
                }
}
extern "C" void sub_DllPokeList_00008C88(PokeListCursor *m, Unk_DllPokeList_ListParam *p)
{
    Unk_DllPokeList_ListParam *p_s = p;
    sub_DllPokeList_00007DAC(m->m_24->m_3c, p_s->m_00);
    sub_DllPokeList_000037F8(m, p);
    {
        PokeListWork *w = m->m_24;
        if (p->m_02) {
            sub_DllPokeList_0000029C(&w->m_14, sub_DllPokeList_000001A4(&w->m_40->m_c, 0), 2);
        } else {
            sub_DllPokeList_000001CC(&w->m_14, sub_DllPokeList_000001A4(&w->m_40->m_c, 0), 2);
        }
    }
    {
        PokeListWork *w = m->m_24;
        if (p->m_04) {
            sub_DllPokeList_0000029C(&w->m_14, sub_DllPokeList_000001A4(&w->m_40->m_c, 0), 6);
        } else {
            sub_DllPokeList_000001CC(&w->m_14, sub_DllPokeList_000001A4(&w->m_40->m_c, 0), 6);
        }
    }
    {
        PokeListWork *w = m->m_24;
        if (p->m_05) {
            sub_DllPokeList_0000029C(&w->m_14, sub_DllPokeList_000001A4(&w->m_3c->m_c, 0), 0x15b);
            u32 value = p->m_08;
            s32 h = sub_DllPokeList_000003E4(&w->m_14, 1);
            sub_DllPokeList_000005B4(w->m_8->m_4, value, h);
            sub_DllPokeList_000006CC(&w->m_14, sub_DllPokeList_000001A4(&w->m_3c->m_c, 0), 0x9e, h);
        } else {
            sub_DllPokeList_000001CC(&w->m_14, sub_DllPokeList_000001A4(&w->m_3c->m_c, 0), 0x15b);
        }
    }
    for (u8 i = 0; i < 4; i++) {
        s8 on = p->m_11[i];
        if (i == 4) {
            sub_DllPokeList_00000264(0, 0, 0);
        } else {
            PokeListWork *w = m->m_24;
            if (i == 0) {
                sub_DllPokeList_00000484(w->m_58, on ^ 1);
            }
            void *part = w->m_3c->m_c.m_20[i];
            if (part != 0) {
                if (on) {
                    sub_DllPokeList_000004BC(part);
                } else {
                    sub_DllPokeList_000004C4(part);
                }
            }
        }
    }
    {
        void *list = m->m_24->m_58;
        for (u32 i = 0; i < 4; i++) {
            s32 r_ = sub_DllPokeList_000006D4(list, data_DllPokeList_00012000[i], p->m_15[i][0] != 0);
            sub_DllPokeList_000006DC(list, r_, data_DllPokeList_00012000[i], p->m_15[i][1] != 0);
        }
    }
    {
        PokeListWork *w = m->m_24;
        u8 i = 0;
        do {
            if (p->m_0d[i]) {
                w->m_52[i] = 1;
            } else {
                w->m_52[i] = 0;
            }
            i++;
        } while (i < 3);
    }
    {
        PokeListPageState *ps = m->m_1c;
        PokeListWork *w = m->m_24;
        for (u8 i = 0; i < 6; i++) {
            if (sub_DllPokeList_00000284(sub_DllPokeList_00009A10(ps, i), 2)) {
                Step1(p, w, i);
            }
        }
    }
}
}
using ::u_00008C88::sub_DllPokeList_00008C88;

namespace u_000081E8 {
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


extern "C" s32 sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPokeList_00000484(s32, int);
extern "C" s32 sub_DllPokeList_000004BC(u8 *, s32);
extern "C" s32 sub_DllPokeList_000004C4(u8* a0);




extern "C" void sub_DllPokeList_000081E8(u8 *arg0, s32 arg1) {
    u8 *temp_r0;
    s8 temp_r5;
    u8 var_r4;
    u8 *temp_r6;

    var_r4 = 0;
    do {
        temp_r5 = M2C_FIELD((arg1 + var_r4), s8 *, 0);
        if (var_r4 == 4) {
            sub_DllPokeList_00000264(0, 0, 0);
        } else {
            temp_r6 = M2C_FIELD(arg0, u8 **, 0x24);
            if (var_r4 == 0) sub_DllPokeList_00000484(M2C_FIELD(temp_r6, s32 *, 0x58), temp_r5 ^ 1);
            temp_r0 = M2C_FIELD((M2C_FIELD(temp_r6, s32 *, 0x3C) + ((var_r4 * 4) + 0x2C)), u8 **, 0);
            if (temp_r0 != 0) {
                if (temp_r5 != 0) sub_DllPokeList_000004BC(temp_r0, M2C_FIELD(temp_r6, s32 *, 0x3C));
                else sub_DllPokeList_000004C4(temp_r0);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 4U);
}
}
using ::u_000081E8::sub_DllPokeList_000081E8;

namespace u_00008288 {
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


extern "C" u32 sub_DllPokeList_00000444(void* p);
extern "C" s32 sub_DllPokeList_0000044C(void* p);


extern "C" s32 sub_DllPokeList_00008288(Unk_DllPokeListVtable_00012A58 *arg0) {
    u8 *temp_r5 = M2C_FIELD(((u8 *)arg0), u8 **, 0x24);
    (*(s8 *)&arg0->m_28) = 0;
    switch (sub_DllPokeList_00000444(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x3C), void **, 0x34))) {
    case 1:
    case 2:
    case 4:
        return 1;
    case 3: {
        u32 t = sub_DllPokeList_0000044C(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x3C), void **, 0x34));
        arg0->m_29 = t == 0xFFFFFFFFU ? 7 : (u8)t;
        (*(s8 *)&arg0->m_28) = 1;
        return 2;
    }
    case 0:
        break;
    }
    return 0;
}
}
using ::u_00008288::sub_DllPokeList_00008288;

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
extern const s8 data_DllPokeList_00011088[4];
extern const s8 data_DllPokeList_00011084[4];
extern const s8 data_DllPokeList_00011080[4];
extern const s8 data_DllPokeList_0001107C[4];
extern const s8 data_DllPokeList_00011078[4];

extern "C" {
void sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
void *sub_DllPokeList_000001C4(void *p);
void sub_DllPokeList_000002A4(void *p, gfl::grp::RenderTargetController *a, u32 b);
u32 sub_DllPokeList_00000444(void *part);
s32 sub_DllPokeList_0000044C(void *part);
s32 sub_DllPokeList_00000454(void *p, gfl::grp::RenderTargetController *a, u32 b);
void sub_DllPokeList_0000040C(PokeListMessageBox *handle, u32 flag);
void sub_DllPokeList_00008304(PokeListWork *work, u32 page);
s32 sub_DllPokeList_00008288(PokeListCursor *c, s32 a);
void sub_DllPokeList_000081E8(PokeListCursor *c, const s8 *flags);
void sub_DllPokeList_0000817C(PokeListCursor *c, s32 a, u32 page);
void sub_DllPokeList_00008108(PokeListWork *work, u32 page);
void sub_DllPokeList_00008A40(PokeListCursor *c);
s32 sub_DllPokeList_00007FEC(PokeListCursor *c, s32 a, s32 b);
s32 sub_DllPokeList_00003980(PokeListCursor *c, s32 a);
s32 sub_DllPokeList_00007F78(PokeListCursor *c, s32 a);
void sub_DllPokeList_00007E9C(PokeListCursor *c);
}

static inline void JoinClose(Unk_DllPokeList_JoinCursor *c, Unk_DllPokeList_WordPair pair)
{
    sub_DllPokeList_00008A40(c);
M2C_FIELD(c, u32 *, 0x44) = 0;
    c->m_joinPair = pair;
}

static __forceinline bool Ask1(Unk_DllPokeList_JoinCursor *c) {
    if (c->m_33) {
        return true;
    }
    return false;
}

extern "C" s32 sub_DllPokeList_00002FB8(Unk_DllPokeList_JoinCursor *c)
{
    switch (M2C_FIELD(c, u32 *, 0x44)) {
    default:
        sub_DllPokeList_00000264(0, 0, 0);
        return 1;
    case 0:
        Unk_DllPokeList_JoinCursor * c_in = c;
        PokeListOpen(c_in, data_DllPokeList_00012000.m_150);
        sub_DllPokeList_00008304(c->m_24, c->m_1c->m_bytes[0x42]);
        M2C_FIELD(c, u32 *, 0x44) += 1;
        return 0;
    case 1:
        {
            s32 r = sub_DllPokeList_00008288(c, 2);
            if (r == 1) {
                sub_DllPokeList_000081E8(c, data_DllPokeList_00011078);
                return 0;
            }
            if (r == 2) {
                u8 page = c->m_29;
                sub_DllPokeList_0000817C(c, 2, page);
                sub_DllPokeList_00008108(c->m_24, page);
                sub_DllPokeList_0000040C(c->m_24->m_3c->m_e4, 0);
                JoinClose(c, data_DllPokeList_00011000[65]);
                return 0;
            }
            sub_DllPokeList_000081E8(c, data_DllPokeList_0001107C);
            s32 res = 1;
            PokeListWork *work = c->m_24;
            c->m_33 = 0;
            switch (sub_DllPokeList_00000444((void *)(M2C_FIELD(work->m_3c, u32 *, 0x38)))) {
            case 3:
                {
                    s32 n = sub_DllPokeList_0000044C((void *)(M2C_FIELD(work->m_3c, u32 *, 0x38)));
                    c->m_34 = n == -1 ? 3 : (u8)n;
                    c->m_33 = 1;
                    res = 2;
                    break;
                }
            case 0:
                res = 0;
                break;
            default:
                res = 0;
                break;
            case 1:
            case 2:
            case 4:
                break;
            }
            switch (res) {
            case 1:
                sub_DllPokeList_000081E8(c, data_DllPokeList_00011080);
                return 0;
            case 2:
                if (c->m_34 == 0) {
                    PokeListSetSlotPage(c, 2, 6);
                    sub_DllPokeList_00008304(c->m_24, 6);
                    sub_DllPokeList_0000040C(c->m_24->m_3c->m_e4, 0);
                    JoinClose(c, data_DllPokeList_00011000[66]);
                    return 0;
                } else if (c->m_34 == 1) {
                    PokeListSetSlotPage(c, 2, 7);
                    sub_DllPokeList_00008304(c->m_24, 7);
                    c->m_36 = 3;
                    s32 done = 1;
                    return done;
                } else {
                    sub_DllPokeList_00000264(0, 0, 0);
                    sub_DllPokeList_000081E8(c, data_DllPokeList_00011084);
                    return 0;
                }
            default:
                sub_DllPokeList_000081E8(c, data_DllPokeList_00011088);
                if (sub_DllPokeList_00007FEC(c, 2, 1)) {
                    sub_DllPokeList_00008A40(c);
                    M2C_FIELD(c, u32 *, 0x44) = 2;
                } else if (sub_DllPokeList_00003980(c, 2)) {
                    sub_DllPokeList_00008A40(c);
                    M2C_FIELD(c, u32 *, 0x44) = 3;
                } else {
                    sub_DllPokeList_00007F78(c, 2);
                }
                return 0;
            }
        }
    case 2:
        sub_DllPokeList_00007E9C(c);
        if (c->m_28) {
            sub_DllPokeList_0000817C(c, 2, c->m_29);
            sub_DllPokeList_0000040C(c->m_24->m_3c->m_e4, 0);
            JoinClose(c, data_DllPokeList_00011000[65]);
        }
        return 0;
    case 3:
        {
            PokeListWork *work = c->m_24;
            u32 page = c->m_34;
            gfl::grp::RenderTargetController *slot = sub_DllPokeList_000001A4(&work->m_3c->m_c, 0);
            void *p = sub_DllPokeList_000001C4(&work->m_3c->m_c);
            if (sub_DllPokeList_00000454(p, slot, page + 0x6e)) {
                slot = sub_DllPokeList_000001A4(&work->m_3c->m_c, 0);
                p = sub_DllPokeList_000001C4(&work->m_3c->m_c);
                sub_DllPokeList_000002A4(p, slot, page + 0x6e);
                c->m_33 = 1;
            }
            if (Ask1(c)) {
                switch (c->m_34) {
                case 1:
                    PokeListSetSlotPage(c, 2, 7);
                    c->m_36 = 2;
                    return 1;
                case 0:
                    PokeListSetSlotPage(c, 2, 6);
                    sub_DllPokeList_0000040C(c->m_24->m_3c->m_e4, 0);
                    JoinClose(c, data_DllPokeList_00011000[66]);
                    return 0;
                }
            }
            return 0;
        }
    }
    return 0;
}
