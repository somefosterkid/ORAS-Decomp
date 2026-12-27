//! DllBattle:0x00027520 sub_DllBattle_00027520
#include "types.h"
#include "DllBattle/Unk_DllBattle_Flow_00027520.h"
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

extern "C" u32 sub_DllBattle_0007A934(void *a0, s32 a1);
extern "C" s32 sub_DllBattle_00076270(u32 id, const void *table, u32 count);
extern "C" void sub_DllBattle_00071F78(void *p, u32 b, u32 c, ...);
extern "C" u32 sub_DllBattle_00070FD0(Unk_DllBattle_Bits_00070FD0 *p);
extern "C" void sub_DllBattle_000718D0();
extern "C" void sub_DllBattle_0007180C(s32 a0, s32 a1);
extern "C" void sub_DllBattle_000716F0(void *flow, u32 event);
extern "C" void sub_DllBattle_000715CC();
extern "C" void sub_DllBattle_0006D5D0(u8 *a, u8 *b);
extern "C" void sub_DllBattle_0006D528(Unk_DllBattle_Flow_00027520 *flow, u8 *mon, u32 a, u32 b);
extern "C" const u8 data_DllBattle_000DB270[];
extern "C" const u8 data_DllBattle_000DB418[];

static __forceinline u8 *GetTarget(const Unk_DllBattle_Targets_00027520 *list, u32 i) {
    if (i < list->m_6E) {
        return list->m_00[i];
    }
    return 0;
}

static __forceinline bool IsZero_00076270_2(u32 a, const void *b) {
    if (sub_DllBattle_00076270(a, b, 2) == 0) {
        return true;
    }
    return false;
}

extern "C" void sub_DllBattle_00027520(Unk_DllBattle_Flow_00027520 *flow, u8 *mon, Unk_DllBattle_Targets_00027520 *targets) {
    u8 *mon_s = mon;
    Unk_DllBattle_Targets_00027520 * targets_l = targets;
    Unk_DllBattle_Flow_00027520 * flow_l = flow;
    u8 *other = GetTarget(targets_l, 0);
    u8 abilityA = sub_DllBattle_0007A934(mon, 0x10);
    u8 abilityB = sub_DllBattle_0007A934(other, 0x10);
    u8 * mon_in = mon;
    if (sub_DllBattle_00076270(abilityA, data_DllBattle_000DB270, 2) || sub_DllBattle_00076270(abilityA, data_DllBattle_000DB418, 4) || !IsZero_00076270_2(abilityB, data_DllBattle_000DB270) || sub_DllBattle_00076270(abilityB, data_DllBattle_000DB418, 4)) {
        sub_DllBattle_0007132C(flow_l->m_0C, 0x69, 0x4A, 0xFFFF0000);
        return;
    }
    u8 idA = M2C_FIELD(mon_in, u8 *, 0x19);
    u8 idB = M2C_FIELD(other, u8 *, 0x19);
    flow_l->m_DB4->m_05 |= 1;
    CmdPacketBuf * h1 = flow_l->m_0C;
    u8 h2 = idA;
    u8 h7 = abilityA;
    sub_DllBattle_00071F78(h1, 0x54, h2, idB, abilityB, h7);
    u8 h8 = idA;
    sub_DllBattle_0007132C(flow_l->m_0C, 0x6A, 0x1FC, h8, 0xFFFF0000);
    Unk_DllBattle_Bits_00070FD0 *bits = &flow_l->m_437C;
    Unk_DllBattle_Bits_00070FD0 * h10 = bits;
    u32 saved = sub_DllBattle_00070FD0(h10);
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(2, idA);
    sub_DllBattle_0007180C(0xF, h7);
    sub_DllBattle_0007180C(0x10, abilityB);
    sub_DllBattle_000716F0(flow_l, 0x93);
    sub_DllBattle_000715CC();
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(2, idB);
    sub_DllBattle_0007180C(0xF, abilityB);
    sub_DllBattle_0007180C(0x10, h7);
    sub_DllBattle_000716F0(flow_l, 0x93);
    sub_DllBattle_000715CC();
    h10->m_raw = saved;
    u8 abilityB_c = abilityB;
    {
        u16 *at = &M2C_FIELD(mon_s, u16 *, 0x14E);
        *at = abilityB;
    }
    u8 h5 = h7;
    {
        u16 *at_0 = &M2C_FIELD(other, u16 *, 0x14E);
        u8 h3 = h5;
        *at_0 = h3;
    }
    u8 * h9 = mon_s;
    sub_DllBattle_0006D5D0(h9, other);
    u8 id = M2C_FIELD(mon_s, u8 *, 0x19);
    u32 saved2 = sub_DllBattle_00070FD0(h10);
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(2, id);
    sub_DllBattle_000716F0(flow_l, 0x94);
    sub_DllBattle_000715CC();
    u32 h0 = saved2;
    h10->m_raw = h0;
    u8 * h6 = other;
    u8 id2 = M2C_FIELD(h6, u8 *, 0x19);
    u32 saved3 = sub_DllBattle_00070FD0(h10);
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(2, id2);
    sub_DllBattle_000716F0(flow_l, 0x94);
    sub_DllBattle_000715CC();
    h10->m_raw = saved3;
    u8 h4 = h5;
    sub_DllBattle_0006D528(flow_l, mon_s, h4, abilityB_c);
    sub_DllBattle_0006D528(flow_l, h6, abilityB_c, h4);
}
