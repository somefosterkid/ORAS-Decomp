//@flags: fpreg
//! DllBattle:0x000278D8 sub_DllBattle_000278D8
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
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

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBattle_000003E0(s32 a0, s32 a1);
extern "C" s32 sub_DllBattle_00000438(u16 id);
extern "C" s32 sub_DllBattle_000004A8(u32 a0, s32 a1);
extern "C" s32 sub_DllBattle_000215C8(u8 *flow, Unk_DllBattle_PokeParam *poke);
extern "C" s32 sub_DllBattle_000245AC(u8 *flow, Unk_DllBattle_PokeParam *poke);
extern "C" s32 sub_DllBattle_00029794(void *p, void *q, Unk_DllBattle_PokeParam *poke, u32 move);
extern "C" void sub_DllBattle_0006565C(u8 *flow, Unk_DllBattle_PokeParam *poke, s32 a2, s32 a3);
extern "C" void sub_DllBattle_00069E1C(u8 *flow, Unk_DllBattle_PokeParam *poke, u32 move, u32 a3);
extern "C" void sub_DllBattle_0006F604(u8 *flow, Unk_DllBattle_PokeParam *poke, u32 move, u32 reason);
extern "C" void sub_DllBattle_0007132C(void *p, int cmd, int arg, u8 id, u32 move, int end);
extern "C" void sub_DllBattle_000715CC();
extern "C" s32 sub_DllBattle_00071668(s32 a0);
extern "C" void sub_DllBattle_000716F0(void *flow, u32 event);
extern "C" void sub_DllBattle_00071748(int key, int value);
extern "C" s32 sub_DllBattle_0007180C(s32 a0, s32 a1);
extern "C" void sub_DllBattle_000718D0();
extern "C" u32 sub_DllBattle_00071F78(void *p, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBattle_00072018(Unk_DllBattle_EntryList10 *a0, u8 a1);
extern "C" s32 sub_DllBattle_0007399C(Unk_DllBattle_PokeParam *poke);
extern "C" void sub_DllBattle_00076190(Unk_DllBattle_PokeParam *poke, u32 kind);
extern "C" u32 sub_DllBattle_00077808(u32 cont);

static __forceinline bool CountUpSick(Unk_DllBattle_PokeParam *poke) {
    u32 cont = M2C_FIELD(poke, u32 *, 0x24);
    if ((cont & 7) != 0 && ((cont & 7) == 2 || (cont & 7) == 4)) {
        u32 turns = (cont << 23) >> 26;
        if (turns != 0) {
            u32 add = ((M2C_FIELD(poke, u32 *, 0x5C) & 7) == 0 && M2C_FIELD(poke, u16 *, 0x14E) == 0x30) ? 2 : 1;
            u8 count = M2C_FIELD(poke, u8 *, 0xB6) + add;
            M2C_FIELD(poke, u8 *, 0xB6) = count;
            if (count >= turns) {
                M2C_FIELD(poke, u32 *, 0x24) = 0;
                sub_DllBattle_00076190(poke, 2);
                return true;
            }
        }
    }
    return false;
}

static __forceinline u8 GetSlotFlag(Unk_DllBattle_PokeParam *poke, u32 i) {
    Unk_DllBattle_PokeParam *poke_s = poke;
    if (poke->m_152 > i) {
        return poke_s->m_116[i].m_8;
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return 0;
}

static __forceinline s32 CallSleepEvent(u8 *flow, Unk_DllBattle_PokeParam *poke, const u32 &move, s32 kind) {
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(2, poke->m_19);
    sub_DllBattle_0007180C(0x23, kind);
    sub_DllBattle_0007180C(0x12, move);
    sub_DllBattle_00071748(0x42, 0);
    sub_DllBattle_000716F0(flow, 0x1D);
    return sub_DllBattle_00071668(0x42);
}

static __forceinline u8 CallFailEvent(u8 *flow, Unk_DllBattle_PokeParam *poke, u32 move, u32 event) {
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(0x12, move);
    sub_DllBattle_0007180C(2, poke->m_19);
    sub_DllBattle_00071748(0x23, 0);
    sub_DllBattle_000716F0(flow, event);
    u8 reason = sub_DllBattle_00071668(0x23);
    sub_DllBattle_000715CC();
    return reason;
}

static __forceinline void AddEffect(u8 *flow, Unk_DllBattle_PokeParam *poke, u32 effect) {
    u32 pos = sub_DllBattle_00072018((Unk_DllBattle_EntryList10 *)(flow + 0x120C), poke->m_19);
    if (pos != 0xA) {
        sub_DllBattle_00071F78(M2C_FIELD(flow, void **, 0xC), 0x57, pos, effect);
    }
}

static __forceinline void Piece1(Unk_DllBattle_PokeParam * poke, u16 move, void * v1_1) { sub_DllBattle_0007132C( v1_1 , 0x6A, 0x12F, poke->m_19, move, 0xFFFF0000); }
static __forceinline void Call1(Unk_DllBattle_PokeParam * a0, const u16 &a1, void * a2) { Piece1(a0, a1, a2); }
static inline bool Part_sub_DllBattle_000278D8(u8 *flow, u16 move) {
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(flow, u8 **, 4), u8 **, 0x10), u8 *, 0xB0) != 0 && sub_DllBattle_000004A8(move, 0xE);
}
extern "C" s32 sub_DllBattle_000278D8(u8 *flow, Unk_DllBattle_PokeParam *poke, u16 move, s32 skip) {
    Unk_DllBattle_PokeParam * h5 = poke;
    u16 h4 = move;
    Unk_DllBattle_PokeParam * h3 = poke;
    Unk_DllBattle_PokeParam *poke_s2 = poke;
    if (sub_DllBattle_0007399C(poke) == 2) {
        if (CountUpSick(poke)) {
            sub_DllBattle_0006565C(flow, poke, 2, 1);
        }
    }
    if (sub_DllBattle_0007399C(poke) == 2) {
        if (CallSleepEvent(flow, poke, move, 2)) {
            sub_DllBattle_000715CC();
        } else {
            sub_DllBattle_000715CC();
            sub_DllBattle_0006F604(flow, poke, h4, 2);
            return 1;
        }
    }
    s32 thaw = 0;
    s32 sick = sub_DllBattle_0007399C(poke);
    if (sick == 3) {
        if (sub_DllBattle_000004A8(move, 0xA)) {
            thaw = 1;
        } else if (sub_DllBattle_000003E0(M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x54), 100) < 20) {
            sub_DllBattle_0006565C(flow, poke, sick, 1);
        }
    }
    sick = sub_DllBattle_0007399C(poke);
    if (sick == 3 && thaw == 0) {
        sub_DllBattle_0006F604(flow, poke, move, 4);
        return 1;
    }
    u8 rule = M2C_FIELD(flow, u8 *, 0x4378);
    if (rule == 4) {
        sub_DllBattle_0006F604(flow, h5, move, 0x16);
        return 1;
    }
    if (rule == 2) {
        sub_DllBattle_0006F604(flow, poke, move, 0x17);
        return 1;
    }
    u16 h2 = move;
    if (skip == 0 && move != 0) {
        u32 i = 0;
        bool found = true;
        if (M2C_FIELD(poke, u16 *, 0x11C) != h2) {
            if (M2C_FIELD(poke, u16 *, 0x12A) == h2) {
                i = 1;
            } else if (M2C_FIELD(poke, u16 *, 0x138) == h2) {
                i = 2;
            } else if (M2C_FIELD(poke, u16 *, 0x146) == h2) {
                i = 3;
            } else {
                found = false;
            }
        }
        if (found && GetSlotFlag(poke, i) == 0) {
            sub_DllBattle_0006F604(flow, poke, move, 1);
            return 1;
        }
    }
    u8 * h1 = flow;
    if (Part_sub_DllBattle_000278D8(h1, move)) {
        sub_DllBattle_0006F604(h1, poke, move, 0x1A);
        return 1;
    }
    u8 reason = CallFailEvent(flow, poke, move, 0x1E);
    if (reason == 0) {
        u8 flags = M2C_FIELD(poke, u8 *, 0x166);
        if (flags & 0x40) {
            sub_DllBattle_0006F604(flow, poke, move, 7);
            return 1;
        }
        if (flags & 0x10) {
            sub_DllBattle_0006F604(flow, poke, move, 6);
            return 1;
        }
        u32 encore = M2C_FIELD(poke, u32 *, 0x50);
        if ((encore & 7) != 0 && move != 0xA5) {
            if (sub_DllBattle_00077808(encore) == move) {
                sub_DllBattle_0006F604(flow, poke, move, 9);
                return 1;
            }
        }
        if ((M2C_FIELD(poke, u32 *, 0x58) & 7) != 0 && sub_DllBattle_000004A8(move, 0xC)) {
            sub_DllBattle_0006F604(flow, poke, move, 0xD);
            return 1;
        }
        if (M2C_FIELD(M2C_FIELD(flow, u8 **, 0x1C), s32 *, 0x27C) != 0 && sub_DllBattle_000004A8(move, 9)) {
            sub_DllBattle_0006F604(flow, poke, move, 0x14);
            return 1;
        }
        if (move != 0xA5) {
            if (((M2C_FIELD(poke, u32 *, 0x78) & 7) != 0 && M2C_FIELD(poke, u16 *, 0x162) != 0xA5 && M2C_FIELD(poke, u16 *, 0x162) != move) || ((M2C_FIELD(poke, u32 *, 0x80) & 7) != 0 && M2C_FIELD(poke, u16 *, 0x160) != move)) {
                sub_DllBattle_0006F604(flow, poke, move, 0x11);
                return 1;
            }
            if ((M2C_FIELD(h3, u32 *, 0x48) & 7) != 0 && !sub_DllBattle_00000438(move)) {
                sub_DllBattle_0006F604(flow, h3, move, 0xA);
                return 1;
            }
            u8 *field = M2C_FIELD(flow, u8 **, 0x1C);
            Unk_DllBattle_PokeParam * h0 = poke;
            if (M2C_FIELD(field, s32 *, 0x280) != 0 && sub_DllBattle_00029794(field, M2C_FIELD(flow, void **, 8), poke, move)) {
                sub_DllBattle_0006F604(flow, h0, move, 0xC);
                return 1;
            }
        }
        if (sub_DllBattle_000215C8(flow, poke)) {
            sub_DllBattle_0006F604(flow, poke, move, 5);
            return 1;
        }
        if (sick == 1 && sub_DllBattle_000003E0(M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x54), 100) < 25) {
            sub_DllBattle_0006F604(flow, poke, move, 3);
            return 1;
        }
        if (sub_DllBattle_000245AC(flow, poke)) {
            sub_DllBattle_0006F604(flow, poke, move, 8);
            return 1;
        }
        if (sick == 2) {
            sub_DllBattle_00069E1C(flow, poke, move, 2);
            AddEffect(flow, poke, 0x295);
        } else if (thaw != 0 && sick == 3) {
            sub_DllBattle_0006565C(flow, poke, sick, 0);
            Call1(poke, move, M2C_FIELD(flow, void **, 0x18));
        }
        return 0;
    }
    sub_DllBattle_0006F604(flow, poke_s2, move, reason);
    return 1;
}
