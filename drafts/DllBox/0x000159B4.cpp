//@flags: noai
//! DllBox:0x000159B4 sub_DllBox_000159B4
#include "types.h"
#include "DllBox/Unk_DllBoxMenuRename.h"
#include "DllBox/Unk_DllBoxMenuSwap.h"
#include "proto/sub_DllBox_000122D0.h"
#include "proto/sub_DllBox_000001E0.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/Unk_DllBox_struct_0000CE78.h"
#include "Unk_main_vtable_005DF560.h"

// kept for its caller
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


extern "C" s32 sub_DllBox_0000F140(Unk_DllBox_struct_0000CE78 *self, s32, f32);
extern "C" s32 sub_DllBox_0000F1F0(Unk_DllBox_struct_0000CE78 *self, Unk_main_vtable_005DF560 *, f32);
extern "C" s32 sub_DllBox_0000FFF0(...);

extern "C" void sub_DllBox_000122D0(Unk_DllBoxMenu *self, u32 arg1, u32 arg2, u32 arg3) {
    Unk_DllBoxMenuView *temp_r1;

    sub_DllBox_0000FFF0(self->m_50->m_00, arg1, arg2, arg3);
    temp_r1 = self->m_50;
    if (temp_r1->pad_540[0x10] == 1) {
        if (self->m_04.m_00->m_24 != 3) {
            sub_DllBox_0000F1F0((Unk_DllBox_struct_0000CE78 *) temp_r1->m_00, (Unk_main_vtable_005DF560 *) temp_r1->m_08, M2C_FIELD(temp_r1, f32 *, 0x54C));
            return;
        }
        sub_DllBox_0000F140((Unk_DllBox_struct_0000CE78 *) temp_r1->m_00, (s32) temp_r1, M2C_FIELD(temp_r1, f32 *, 0x54C));
    }
}

extern "C" s32 sub_DllBox_000193B0(s32 self, u32 kind);
extern "C" void sub_DllBox_00000648(Unk_sub_004E9ED8_Arg0 *owner, u32 from, u32 to, s32 a3);
extern "C" void sub_DllBox_00000650(s32 owner, u32 from, u32 to, s32 a3);
extern "C" void sub_DllBox_0000E914(s32 self, u8 *a1, s32 a2, u32 index, u32 kind, u8 *a5, u8 *a6, s32 a7, s32 a8);
extern "C" void sub_DllBox_000002B0(Unk_Tiny65_E *a0, u32);
extern "C" s32 sub_DllBox_0001145C(s32, u8 *, int, int, int, int);
static __forceinline void Draw(Unk_DllBoxMenuSwapView *view, u8 *list, const s32 &count, const u8 &index, u32 kind,
                               Unk_DllBoxMenuSwapCursor *c)
{
    sub_DllBox_0000E914(view->m_00, list, count, index, kind, c->m_04, c->m_28, c->m_34, 1);
}
static __forceinline void Follow(Unk_DllBoxMenuSwapCursor *c, const u8 &from, Unk_DllBoxMenuSwapView *v)
{
    if (from == c->m_20) {
        c->m_20 = v->m_539;
    } else if (v->m_539 == c->m_20) {
        c->m_20 = from;
    }
}
extern "C" s32 sub_DllBox_000159B4(Unk_DllBoxMenuSwap *self) {
    u32 arg4_4;
    Unk_DllBoxMenuSwapCursor *c = &self->m_04;
    Unk_DllBoxMenuSwapView *view = self->m_50;
    u32 kind = sub_DllBox_000003A0(c->m_00->m_00);
    if (sub_DllBox_000193B0(view->m_00, kind) != 0) {
        return 0x14;
    }
    const u8 &from = view->m_538;
    const u8 &to = view->m_539;
    if (from != to) {
        sub_DllBox_00000648(c->m_00->m_00, from, to, self->m_58);
        sub_DllBox_00000650(c->m_00->m_04, from, to, self->m_58);
        arg4_4 = kind;
        Draw(view, view->m_504, view->m_520, from, arg4_4, c);
        Draw(view, view->m_504, view->m_520, to, kind, c);
        Follow(c, from, view);
        view->m_538 = view->m_539;
        sub_DllBox_000002B0(view->m_04->m_1c, to);
    }
    Unk_DllBoxSlot *slot = view->m_04;
    sub_DllBox_000122D0(reinterpret_cast<Unk_DllBoxMenu *>(self), 1, c->m_1d, sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c)));
    sub_DllBox_0001145C(view->m_00, c->m_24, 0, 0, 0, 0);
    return 0x10;
}
