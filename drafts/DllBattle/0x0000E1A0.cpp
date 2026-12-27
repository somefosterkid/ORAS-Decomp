//@flags: fpreg
//! DllBattle:0x0000E1A0 sub_DllBattle_0000E1A0
#include "types.h"
#include "DllBattle/BtlSlotList.h"
#include "DllBattle/Unk_DllBattle_this_0000CBE0.h"
#include "DllBattle/BtlPokeHistory.h"
#include "DllBattle/sub_DllBattle_00076D1C.h"
#include "Unk_main_vtable_005DF560.h"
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

extern "C" s32 sub_DllBattle_00076EF4(Unk_DllBattle_this_0000CBE0 *self, void *a1, void *a2, u32 a3);
extern "C" u32 sub_DllBattle_000003E0(void *a0, u32 a1);
extern "C" u32 sub_DllBattle_0007A934(void *a0, s32 a1);
extern "C" void sub_DllBattle_0007ACEC(BtlHistEntry *out, BtlHistRec *rec);
extern "C" s32 sub_DllBattle_00000498(void *a0);
extern "C" s32 sub_DllBattle_00076DB0(void *a0);

static __forceinline bool GetRecent(BtlPokeHistory *p, u8 back, BtlHistEntry *out) {
    s32 turn = p->m_205 - 1;
    if (turn < 0) {
        turn += 3;
    }
    u8 num = p->m_202[turn];
    if (back < num) {
        sub_DllBattle_0007ACEC(out, &p->m_172[turn][(u8)(num - back - 1)]);
        return true;
    }
    return false;
}

static __forceinline bool Contains(const Unk_DllBattle_this_0000CBE0 *self, u8 id) {
    u8 id_s = id;
    for (u32 j = 0; j < 6; j += 2) {
        if (self->m_1D4[j] == id || self->m_1D4[j + 1] == id_s) {
            return true;
        }
    }
    return false;
}

static __forceinline Unk_main_vtable_005DF560 *GetItem(const BtlSlotList *list, u8 idx) {
    return idx < list->m_count ? list->m_items[idx] : 0;
}

extern "C" s32 sub_DllBattle_0000E1A0(Unk_DllBattle_this_0000CBE0 *self, BtlPokeHistory *poke, void *arg2, u8 *out) {
    u8 * h0 = out;
    void *arg2_c = arg2;
    u8 * out_l = h0;
    if (sub_DllBattle_00076EF4(self, poke, arg2_c, 8) != 0 && sub_DllBattle_000003E0(&self->unk_44[0x24], 10) != 0) {
        return 0;
    }
    u32 sum = 0;
    u32 k = 1;
    do {
        sum += sub_DllBattle_0007A934(poke, (u8)k);
        k++;
    } while (k <= 7);
    if (sum >= 4) {
        return 0;
    }
    BtlHistEntry entry;
    if (!GetRecent(poke, 0, &entry)) {
        return 0;
    }
    u32 i = self->m_BC;
    BtlSlotList * h2 = self->m_B8;
    u32 num = h2->m_count;
    {
        u32 num_in = num;
        if (self->m_0->m_rule->m_kind == 3) {
            i = 3;
        }
        for (; i < num_in; i++) {
            if (!Contains(self, i)) {
                Unk_main_vtable_005DF560 *target = GetItem(self->m_B8, i);
                Unk_main_vtable_005DF560 * h1 = target;
                if (self->m_0->m_rule->unk_0[0] != 1 || sub_DllBattle_00000498(M2C_FIELD(target, void **, 0)) == 0) {
                    if (sub_DllBattle_00076EF4(self, target, arg2_c, 8) != 0) {
                        u32 result = sub_DllBattle_00076D1C(entry.m_4, sub_DllBattle_00076DB0(h1));
                        if (result != 0) {
                            if (result < 7 && sub_DllBattle_000003E0(&self->unk_44[0x24], 3) == 0) {
                                *out_l = i;
                                return 1;
                            }
                        } else if (sub_DllBattle_000003E0(&self->unk_44[0x24], 2) == 0) {
                            *out_l = i;
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
