//! DllBattle:0x0002F430 sub_DllBattle_0002F430
#include "types.h"
#include "DllBattle/Unk_DllBattle_ActHost.h"
#include "DllBattle/Unk_DllBattle_PokeSet.h"
#include "DllBattle/Unk_DllBattle_flow_0002FF6C_A0.h"
#include "DllBattle/Unk_DllBattle_flow_0002FF6C_A4.h"
#include "Unk_main_vtable_005DF560.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"
#include "proto/sub_DllBattle_0007A770.h"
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

extern "C" u32 sub_DllBattle_0007AB50(void *ctx, u32 side);
extern "C" s32 sub_DllBattle_0007A934(Unk_DllBattle_PokeParam *poke, s32 kind);
extern "C" s32 _Z15Btl_FilterEventP17Unk_DllBattle_CtxP23Unk_DllBattle_SlotTableh(void *ctx, Unk_DllBattle_ActTable *table, u8 pos);
extern "C" u8 * sub_DllBattle_0006F4C8(Unk_DllBattle_PokeSet *set, Unk_DllBattle_PokeParam *poke);
extern "C" void sub_DllBattle_0006F3F4(Unk_DllBattle_PokeSet *set, Unk_DllBattle_PokeParam *poke);
extern "C" s32 sub_DllBattle_000004A8(u32 a0, s32 a1);
extern "C" u32 sub_DllBattle_0006D004(void *ctx, u32 code, u8 *out);
extern "C" Unk_DllBattle_PokeParam *sub_DllBattle_00076BF0(Unk_DllBattle_ActTable *table, u8 pos);
extern "C" u32 sub_DllBattle_000003E0(void *rng, u32 max);

static __forceinline s32 Abs(s32 d) { return d < 0 ? -d : d; }
static __forceinline bool IsSameGroup(u32 a, u32 b) {
    if (a == 0x1f || b == 0x1f) {
        return false;
    }
    u32 x = a >= 12 ? 1 : 0;
    u32 y = b >= 12 ? 1 : 0;
    return x == y;
}
static __forceinline u8 SelectTarget(u8 *ids, Unk_DllBattle_PokeParam **pokes, u8 num, s32 base) {
    s32 first;
    if (num == 2 && Abs(ids[0] - base) == Abs(ids[1] - base)) {
        first = sub_DllBattle_0007A934(pokes[0], 0xD);
        s32 second = sub_DllBattle_0007A934(pokes[1], 0xD);
        if (second < first) {
            return 1;
        }
        if (second == first) {
            return sub_DllBattle_000003E0(data_DllBattle_001092B0.m_54, 2);
        }
    }
    return 0;
}
static __forceinline u8 PosSide(u32 pos) { return pos & 1; }
static __forceinline u8 OtherSide(u8 side) { return side ^ 1; }
static __forceinline bool Ask1(u32 i) {
    if (i < 5) {
        return true;
    }
    return false;
}

static __forceinline u8 Step1(Unk_DllBattle_ActHost *host, u32 i, u8 *ids, Unk_DllBattle_PokeParam * *pokes, u32 count) {
    u8 *ids_s = ids;
    {
        i = 0;
        do {
            pokes[i] = 0;
            i++;
        } while (Ask1(i));
    }
    u8 num = 0;
    for (i = 0; i < count; i++) {
        pokes[num] = sub_DllBattle_00076BF0(host->m_8, ids[i]);
        if (sub_DllBattle_0007A934(pokes[num], 0xD) != 0) {
            ids_s[num] = ids_s[i];
            num++;
        }
    }
    return num;
}
extern "C" s32 sub_DllBattle_0002F430(Unk_DllBattle_flow_0002FF6C_A0 *self, Unk_DllBattle_ActHost *host, s32 arg2,                                       Unk_main_vtable_005DF560 *arg3, Unk_DllBattle_flow_0002FF6C_A4 *arg4, s32 base,                                       Unk_DllBattle_PokeSet *set) {
    u32 i;
    void *ctx = host->m_4;
    if ((u8)sub_DllBattle_0007AB50(ctx, OtherSide(PosSide(sub_DllBattle_0007A770(arg3->m_19)))) <= 1 || set->m_count != 1) {
        return 1;
    }
    Unk_DllBattle_PokeParam *target = set->m_arr[0];
    if (sub_DllBattle_0007A934(target, 0xD) != 0 || IsSameGroup(arg3->m_19, M2C_FIELD(target, u8 *, 0x19))) {
        return 1;
    }
    _Z15Btl_FilterEventP17Unk_DllBattle_CtxP23Unk_DllBattle_SlotTableh(host->m_4, host->m_8, arg3->m_19);
    u8 * r_ = sub_DllBattle_0006F4C8(set, target);
    u8 ids[5];
    Unk_DllBattle_PokeParam *pokes[5];
    s32 pos = _Z15Btl_FilterEventP17Unk_DllBattle_CtxP23Unk_DllBattle_SlotTableh(host->m_4, host->m_8, arg3->m_19);
    u32 count = sub_DllBattle_0006D004(host->m_4, sub_DllBattle_000004A8(arg4->m_0, 0xB) ? pos | 0x600 : pos | 0x100, r_);
    Unk_DllBattle_PokeParam * *pokes_at = pokes;
    u8 num = Step1(host, i, ids, pokes_at, count);
    if (num != 0) {
        Unk_DllBattle_PokeParam *chosen = pokes[SelectTarget(ids, pokes_at, num, base)];
        if (chosen != 0) {
            sub_DllBattle_0006F3F4(set, chosen);
            return 1;
        }
    }
    return 0;
}
