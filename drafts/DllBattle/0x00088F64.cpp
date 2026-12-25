//@flags: fpreg
//! DllBattle:0x00088F64 sub_DllBattle_00088F64
#include "types.h"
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


#include "DllBattle/Unk_DllBattle_PokeParam.h"
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBattle_000593F8(u8 *a0, u8 a1, u8 a2, u16 a3, s32 a4, s32 a5);
extern "C" u32 sub_DllBattle_00075B9C(u8 *a0, u32 a1);
extern "C" u32 sub_DllBattle_0007A934(void *a0, s32 a1);

static inline u16 GetMoveId(const Unk_DllBattle_PokeParam *p, u8 i) {
    if (i >= p->m_152) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return p->m_116[i].m_6;
}

static inline u32 HasEffectiveMove(u8 *self, Unk_DllBattle_PokeParam *p, s32 flag) {
    u32 best = 0;
    u8 n = p->m_152;
    u8 id = p->m_19;
    u8 target = M2C_FIELD(self, Unk_DllBattle_PokeParam **, 0x20)->m_19;
    for (u32 i = 0; i < n; i++) {
        u16 move = GetMoveId(p, i);
        u32 r = sub_DllBattle_000593F8(M2C_FIELD(self, u8 **, 4), id, target, move, 1, flag);
        if (best < r) {
            best = r;
        }
    }
    return best != 0 ? 1 : 0;
}

static inline u8 GetPartyNo(u8 *self, u8 pos) {
    if (pos >= 10) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return M2C_FIELD(self + pos, u8 *, 0x7ec);
}

static inline Unk_DllBattle_PokeParam **GetParty(u8 *parties, u32 no) {
    if (no >= 4) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return &M2C_FIELD(parties + no * 0x1c, Unk_DllBattle_PokeParam **, 4);
}

static inline Unk_DllBattle_PokeParam *GetMember(Unk_DllBattle_PokeParam **party, u8 i) {
    if (i < M2C_FIELD(party, u8 *, 0x18)) {
        return party[i];
    }
    return 0;
}

extern "C" s32 sub_DllBattle_00088F64(u8 *arg0, s32 *arg1) {
    s32 flag = *arg1 != 0 ? 1 : 0;
    u8 no = GetPartyNo(M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, u8 *, 0xc2));
    Unk_DllBattle_PokeParam **party = GetParty(M2C_FIELD(arg0, u8 **, 8), no);
    u32 start = sub_DllBattle_00075B9C(M2C_FIELD(arg0, u8 **, 0), no);
    u32 count = M2C_FIELD(party, u8 *, 0x18);
    u32 now = HasEffectiveMove(arg0, M2C_FIELD(arg0, Unk_DllBattle_PokeParam **, 0x1c), flag);
    for (u32 i = start; i < count; i++) {
        Unk_DllBattle_PokeParam *p = GetMember(party, i);
        if (sub_DllBattle_0007A934(p, 0xd) != 0) {
            if (HasEffectiveMove(arg0, p, flag) > now) {
                return 1;
            }
        }
    }
    return 0;
}
