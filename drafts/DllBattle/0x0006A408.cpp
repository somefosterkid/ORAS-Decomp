//! DllBattle:0x0006A408 sub_DllBattle_0006A408
#include "types.h"
#include "DllBattle/Unk_DllBattle_0001F384.h"
#include "DllBattle/Unk_DllBattle_HitHost.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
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

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_00000468(void *p, u32 id);
extern "C" s32 sub_DllBattle_000225E8(Unk_DllBattle_HitHost *host);
extern "C" void sub_DllBattle_0006D248(Unk_DllBattle_HitHost *host, Unk_DllBattle_PokeParam *mon, s32 c);
extern "C" u32 sub_DllBattle_00071F78(void *p, u32 b, ...);
extern "C" void sub_DllBattle_000786E4(Unk_DllBattle_PokeParam *mon);
extern "C" void sub_DllBattle_000D0F48(Unk_DllBattle_HitCtx *ctx, Unk_DllBattle_PokeParam *mon, u32 kind);

static __forceinline u8 MonId(Unk_DllBattle_PokeParam *mon) {
    return M2C_FIELD(mon, u8 *, 0x19);
}

static __forceinline bool IsMarked(Unk_DllBattle_HitLog &log, u32 id) {
    if (id < 24) {
        return log.m_c4[id] != 0;
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return false;
}

static __forceinline u32 AddEntry(Unk_DllBattle_HitLog &log, u8 id) {
    u32 n = log.m_0;
    if (n < 24) {
        log.m_19[n] = id;
        log.m_1[n] = 0;
        log.m_0++;
    } else {
        sub_DllBattle_000003A8(0, 0, 0);
    }
}

static __forceinline void Mark(Unk_DllBattle_HitLog &log, u32 id) {
    if (id < 24) {
        log.m_c4[id] = 1;
        if (log.m_dc[id] < 100) {
            log.m_dc[id]++;
        }
    } else {
        sub_DllBattle_000003A8(0, 0, 0);
    }
}

static __forceinline void ClearSlot(Unk_DllBattle_HitSlot *slots, u32 id) {
    for (u32 i = 0; i < 10; i++) {
        if (slots[i].m_0 != 0 && slots[i].m_2 == id) {
            slots[i].m_2 = 0x1f;
            return;
        }
    }
    sub_DllBattle_000003A8(0, 0, 0);
}

static __forceinline void PlaySe(Unk_DllBattle_HitSys *sys, u32 se) {
    if (sys->m_4b != 1) {
        sub_DllBattle_00000468(&(*sys->m_7c)->m_1c8d4, se);
    }
}

static __forceinline bool IsEnough(s32 need, s32 have) {
    return need <= have;
}

extern "C" s32 sub_DllBattle_0006A408(Unk_DllBattle_HitHost * host, s32 quiet, Unk_DllBattle_PokeParam * mon, Unk_DllBattle_HitRec * hit) {
    u8 id = MonId(mon);
    Unk_DllBattle_HitHost * host_in = host;
    if (IsMarked(host_in->m_ca4, id)) {
        return 0;
    }
    if (sub_DllBattle_0007A934(mon, 0xd) == 0) {
        u32 attacker = 0x1f;
        u32 move = 0;
        u32 target = MonId(mon);
        if (hit != 0) {
            attacker = MonId(hit->m_0);
            move = hit->m_4;
        }
        CmdPacketBuf *cb = host->m_c;
        sub_DllBattle_00071F78(host->m_c, 0x36, target, attacker, move);
        u32 r_ = AddEntry(host->m_ca4, id);
        Mark(host->m_ca4, r_);
        s32 quiet_in = quiet;
        if (!((host->m_4->m_10->m_a8 & 0x200) && sub_DllBattle_0007A770(id) != 0) && host->m_1092 != id) {
            if (quiet_in == 0) {
                sub_DllBattle_0007132C(host->m_c, 0x6a, 0, id, 0xFFFF0000);
                sub_DllBattle_00071F78(host->m_c, 0x40, id);
                sub_DllBattle_0006D248(host, mon, 0);
            }
        } else {
            if (quiet_in == 0) {
                sub_DllBattle_00071F78(host->m_c, 0x40, id);
                sub_DllBattle_0006D248(host, mon, 0);
            }
        }
        sub_DllBattle_000786E4(mon);
        if (sub_DllBattle_0007A770(id) == host->m_4->m_815) {
            s32 need = sub_DllBattle_0007A934(mon, 0xf) + 30;
            bool enough = IsEnough(need, sub_DllBattle_000225E8(host));
            Unk_DllBattle_HitCtx *ctx = host->m_4;
            Unk_DllBattle_HitSys *sys = ctx->m_10;
            if ((sys->m_0 == 0 || sys->m_0 == 1) && sys->m_4b != 1) {
                sub_DllBattle_000D0F48(ctx, mon, enough ? 5 : 4);
            }
        }
        ClearSlot(host->m_120c, id);
        s32 side = sub_DllBattle_0007A770(id);
        Unk_DllBattle_HitCtx *ctx = host->m_4;
        if (side == ctx->m_815) {
            PlaySe(ctx->m_10, 0x69);
        } else if (((ctx->m_815 + 2) & 3) != side) {
            PlaySe(ctx->m_10, 0x1c);
            PlaySe(host->m_4->m_10, 0x6f);
        }
        return 1;
    }
    return 0;
}
