//! DllBattle:0x0002F678 sub_DllBattle_0002F678
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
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
#include "DllBattle/CmdPacketBuf.h"
extern "C" s32 sub_DllBattle_00071F78(...);

static inline bool HasFlag(const u8 *flags, u32 bit) {
    return (flags[bit >> 3] & (1 << (bit & 7))) != 0;
}
static inline void SetFlag(u8 *flags, u32 bit) {
    flags[bit >> 3] |= 1 << (bit & 7);
}
static inline void PutFlag(void *queue, u8 id, int flag) {
    sub_DllBattle_00071F78(queue, 0x1B, id, flag);
}
static inline void PutCount(void *queue, u8 id) {
    sub_DllBattle_00071F78(queue, 0xF, id);
}
static inline void PutMessage(void *const &queue, int message, u8 id, int arg) {
    sub_DllBattle_0007132C((CmdPacketBuf *)queue, 0x6A, message, id, arg);
}
static inline bool AddCount(Unk_DllBattle_PokeParam *s, u8 cur, s32 d) {
    if (d > 0) {
        if (cur < 3) {
            u8 n = cur + d;
            s->m_155 = n;
            if (n > 3) s->m_155 = 3;
            return true;
        }
    } else {
        d = -d;
        if (s->m_155 != 0) {
            if (s->m_155 > d) s->m_155 = s->m_155 - d;
            else s->m_155 = 0;
            return true;
        }
    }
    return false;
}

extern "C" s32 sub_DllBattle_0002F678(void *, u8 *flow, u8 *mon, s32, s32 amount) {
    u8 *flags = &M2C_FIELD(mon, u8 *, 0x169);
    bool changed = false;
    if (!HasFlag(flags, 9)) {
        SetFlag(flags, 9);
        PutFlag(M2C_FIELD(flow, void **, 0xC), M2C_FIELD(mon, u8 *, 0x19), 9);
        changed = true;
    }
    if (amount > 1) {
        u8 cur = ((Unk_DllBattle_PokeParam *)mon)->m_155;
        s32 add = amount - 1;
        if (AddCount((Unk_DllBattle_PokeParam *)mon, cur, add)) {
            PutCount(M2C_FIELD(flow, void **, 0xC), M2C_FIELD(mon, u8 *, 0x19));
            changed = true;
        }
    }
    if (!changed) {
        return 0;
    }
    PutMessage(M2C_FIELD(flow, void **, 0xC), 0x417, M2C_FIELD(mon, u8 *, 0x19), 0xFFFF0000);
    return 1;
}
