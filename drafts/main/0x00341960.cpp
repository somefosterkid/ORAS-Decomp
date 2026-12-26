//@flags: fpregNoai
//! 0x00341960 sub_main_00341960
#include "types.h"
#include "Unk_main_vtable_005DCDF8.h"
#include "main/Unk_main_ProfileButtonList.h"
#include "nw_ut_LinkIter.h"

// kept for its caller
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


extern "C" s32 sub_main_003024B4(s32, u8);

extern s32 data_005F4F14;

extern "C" void sub_main_003421F0(void *arg0, s32 arg1, s8 arg2, s8 arg3) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_2_c;
    u8 *temp_r1;
    u8 *var_r0;
    u8 *var_r4;
    temp_r1 = M2C_FIELD(arg0, u8 **, 0x38);
    var_r0 = M2C_FIELD(temp_r1, u8 **, 4);
    if (var_r0 != (temp_r1 + 4)) {
        do {
            {
                s8 *at_0 = &M2C_FIELD(var_r0, s8 *, -2);
                *at_0 = 0;
            }
            var_r0 = M2C_FIELD(var_r0, u8 **, 0);
        } while (var_r0 != (M2C_FIELD(arg0, u8 **, 0x38) + 4));
    }
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x38);
    var_r4 = M2C_FIELD(temp_r0, u8 **, 4);
    if (var_r4 == (temp_r0 + 4)) {
        return;
    }
    while (sub_main_003024B4(M2C_FIELD(&data_005F4F14, s32 *, 4), M2C_FIELD(M2C_FIELD(var_r4, u8 **, -0x18), s32 (**)(u8 *), 0x1C)(var_r4 - 0x18)) != 0 || !(temp_r0_2 = var_r4 - 0x18, (M2C_FIELD(var_r4, u8 *, 8) == arg1))) {
        var_r4 = M2C_FIELD(var_r4, u8 **, 0);
        if (var_r4 == (M2C_FIELD(arg0, u8 **, 0x38) + 4)) {
            return;
        }
    }
    M2C_FIELD(temp_r0_2, s8 *, 0x21) = arg2;
    temp_r0_2_c = temp_r0_2;
    M2C_FIELD(temp_r0_2_c, s8 *, 0x22) = arg3;
    M2C_FIELD(temp_r0_2_c, s8 *, 0x16) = 1;
    return;
}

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

extern "C" void sub_main_003420D0(Unk_main_vtable_005DCEC4 *, s32);
extern "C" void sub_main_00344838(Unk_main_vtable_005DCCE8 *, s32);
extern "C" void sub_main_003436D0(Unk_main_ProfileCursor *, s32);
extern "C" void sub_main_00343AD8(Unk_main_ProfileCursor *, u8);
extern "C" void sub_main_00363334(void *, s32, s32, s32);
extern "C" void sub_main_00361410(void *, s32, s32, s32, s32);

static __forceinline bool FindButton(Unk_main_ProfileCursor *cursor, s32 id, Unk_main_ProfileButtonItem **out) {
    Unk_main_ProfileButtonList *list = M2C_FIELD(cursor, Unk_main_ProfileButtonList **, 0x4C);
    for (Unk_main_ProfileButtonLink *link = list->m_head.m_next; nw::ut::LinkIter<Unk_main_ProfileButtonLink>(link) != nw::ut::LinkIter<Unk_main_ProfileButtonLink>(&list->m_head); link = link->m_next) {
        if (((Unk_main_ProfileButtonItem *) (static_cast<Unk_main_ProfileButtonItem *>(link)))->m_15 != 0 && data_0058BD50[cursor->m_31][((Unk_main_ProfileButtonItem *) (static_cast<Unk_main_ProfileButtonItem *>(link)))->m_8].m_id == id) {
            if (out) {
                *out = ((Unk_main_ProfileButtonItem *) (static_cast<Unk_main_ProfileButtonItem *>(link)));
            }
            return true;
        }
    }
    return false;
}

static __forceinline void Part1(Unk_main_vtable_005DCDF8 *obj1, Unk_main_ProfileCursor *obj2, Unk_main_ProfileButtonItem *obj3) { sub_main_003421F0 ( obj1 -> m_7c , obj2 -> unk_32 [ 7 ] , obj2 -> unk_32 [ 8 ] , obj3 -> m_16 ) ; sub_main_003420D0 ( obj1 -> m_7c , 1 ) ; }
static __forceinline s32 Step1(Unk_main_vtable_005DCDF8 *self, s32 id, Unk_main_ProfileButtonItem * &item) {
    if (FindButton(self->m_80, id, &item)) {
        if (self->m_80->m_31 != 0) {
            if (self->m_109c) {
                reinterpret_cast<Unk_main_vtable_005DCDF8_Poly *>(self->m_109c)->vf6(self->m_80->unk_32[7], self->m_80->unk_32[8], item->m_16);
            }
            Part1(self, self->m_80, item);
            sub_main_00344838(self->m_1094, 1);
            sub_main_003436D0(self->m_80, 0);
            sub_main_00363334(self->m_5c, 0, 2, 0);
            sub_main_00363334(self->m_5c, 0, 1, 0);
            const s32 &k = 1;
            sub_main_00361410(self->m_5c, 0, k, 1, 1);
        } else {
            sub_main_00343AD8(self->m_80, item->m_16);
        }
        return 1;
    }
    return 0;
}
extern "C" s32 sub_main_00341960(Unk_main_vtable_005DCDF8 *self, s32 id) {
    Unk_main_ProfileButtonItem *item;
  Unk_main_vtable_005DCDF8 * self_l = self;
    return Step1(self_l, id, item);
}
