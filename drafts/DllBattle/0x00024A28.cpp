//@flags: fpreg
//! DllBattle:0x00024A28 sub_DllBattle_00024A28
#include "types.h"
#include "DllBattle/BtlEventVar.h"
#include "proto/sub_DllBattle_00000828.h"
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

extern "C" int sub_DllBattle_000004A0(s32 a0, s32 a1);
#include "DllBattle/sub_DllBattle_0007A934.h"
extern "C" u32 sub_DllBattle_00071F78(void *p, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBattle_00072018(Unk_DllBattle_EntryList10 *a0, u8 a1);
extern "C" void sub_DllBattle_0006B4CC(BtlServerFlow *flow, Unk_DllBattle_PokeParam *poke, u16 value, s32 flag);

static __forceinline bool IsHpFull(Unk_DllBattle_PokeParam *poke)
{
    return sub_DllBattle_0007A934(poke, 0xD) == sub_DllBattle_0007A934(poke, 0xE);
}

static __forceinline u32 MulRatio(u32 value, u32 ratio)
{
    u32 product = value * ratio;
    u32 result = product / 0x1000;
    if (product % 0x1000 > 0x800) {
        result++;
    }
    return result;
}

static __forceinline u32 MulPercent(u32 value, u32 percent)
{
    u32 product = value * percent;
    u32 result = product / 100;
    if (product % 100 >= 50) {
        result++;
    }
    return result;
}

static __forceinline void PushMessage(BtlServerFlow *flow, u16 text, u8 id)
{
    u32 who = id;
    sub_DllBattle_0007132C(flow->m_cmd, 0x6A, text, who, 0xFFFF0000);
}

static __forceinline bool IsDead(Unk_DllBattle_PokeParam *p) {
    if (sub_DllBattle_0007A934(p, 0xD) == 0) {
        return true;
    }
    return false;
}

extern "C" void sub_DllBattle_00024A28(BtlServerFlow *flow, s32 item, Unk_DllBattle_PokeParam *user, BtlPokeSet *set)
{
    set->rewind();
    for (;;) {
        Unk_DllBattle_PokeParam *poke = set->next();
        if (poke == 0) {
            break;
        }
        u8 id = poke->m_19;
        if (sub_DllBattle_00000828(M2C_FIELD(poke, Unk_main_vtable_005DE89C **, 0), 2) == 0 && !IsDead(poke) && !IsHpFull(poke)) {
            s32 item_c = item;
            u32 percent = sub_DllBattle_000004A0(item_c, 0x1A);
            sub_DllBattle_000718D0();
            sub_DllBattle_0007180C(3, user->m_19);
            sub_DllBattle_0007180C(4, poke->m_19);
            sub_DllBattle_0007180C(0x12, item_c);
            sub_DllBattle_0007126C(0x36, 0);
            sub_DllBattle_000716F0(flow, 0x99);
            u32 ratio = sub_DllBattle_00071668(0x36);
            sub_DllBattle_000715CC();
            u32 max = sub_DllBattle_0007A934(poke, 0xE);
            u32 heal;
            if (ratio != 0) {
                heal = MulRatio(max, ratio);
            } else {
                heal = MulPercent(max, percent);
            }
            if (heal == 0) {
                heal = 1;
            } else if (heal > max) {
                heal = max;
            }
            u16 amount = heal;
            if (M2C_FIELD(poke, u32 *, 0x58) & 7) {
                PushMessage(flow, 0x37A, poke->m_19);
                flow->m_1093 |= 0x20;
            } else {
                s32 index = sub_DllBattle_00072018(&flow->m_120c, poke->m_19);
                if (index != 0xA) {
                    sub_DllBattle_00071F78(flow->m_cmd, 0x57, index, 0x29E);
                }
                Unk_DllBattle_PokeParam * poke_in = poke;
                sub_DllBattle_0006B4CC(flow, poke_in, amount, 1);
                M2C_FIELD(flow->m_db4, u8 *, 5) |= 1;
                sub_DllBattle_0007132C(flow->m_cmd, 0x6A, 0x183, id, 0xFFFF0000);
            }
        } else if (IsHpFull(poke)) {
            sub_DllBattle_0007132C(flow->m_cmd, 0x6A, 0x380, id, 0xFFFF0000);
        }
    }
}
