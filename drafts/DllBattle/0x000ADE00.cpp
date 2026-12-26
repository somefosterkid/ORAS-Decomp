//@flags: fpreg
//! DllBattle:0x000ADE00 sub_DllBattle_000ADE00
#include "types.h"
struct Unk_PostmanPokeObj;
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
extern "C" s32 sub_DllBattle_00000258(s32, u32);
extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBattle_00000690(s32);
extern "C" s32 sub_DllBattle_00000708(s32);
extern "C" s32 sub_DllBattle_00000710(s32, s32);
extern "C" s32 sub_DllBattle_00000718(s32, s32);
extern "C" s32 sub_DllBattle_00000740(s32);
extern "C" s32 sub_DllBattle_00000828(s32, int);
extern "C" s32 sub_DllBattle_0005BA4C(u8 *, int);
extern "C" s32 sub_DllBattle_00076C38(u8 *, s32);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);

extern u8 data_DllBattle_001092B0[];

static inline u8 *MemberAt(const u8 *party, u8 index) {
    return M2C_FIELD(party, u8 *, 0x18) > index ? M2C_FIELD(party + index * 4, u8 **, 0) : 0;
}

static __forceinline bool IsZero_00000828_2(s32 a) {
    if (sub_DllBattle_00000828(a, 2) == 0) {
        return true;
    }
    return false;
}

static __forceinline bool IsDead(u8 *p) {
    if (sub_DllBattle_0007A934(p, 0xD) == 0) {
        return true;
    }
    return false;
}

static __forceinline bool Same1(u8 *party, u32 j, s32 shown) { u32 rhs = shown; u32 lhs = M2C_FIELD(MemberAt(party, j), s32 *, 0); return lhs == rhs; }
static __forceinline bool Same2(u8 *member, s32 arg3_0) { u32 rhs = sub_DllBattle_00000740(arg3_0); u32 lhs = M2C_FIELD(member, u16 *, 0xC); return lhs != rhs; }
extern "C" void sub_DllBattle_000ADE00(u8 *arg0, u32 arg1, s32 arg2) {
    u8 * arg0_in = arg0;
    u8 order[6];
    u32 arg1_in = arg1;
    s32 source = M2C_FIELD(arg0 + arg1 * 4, s32 *, 0x74);
    if (arg1_in >= 4) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    u8 *party = arg0_in + arg1_in * 0x1C + 4;
    u32 count = sub_DllBattle_00000690(source);
    sub_DllBattle_00000708(M2C_FIELD(data_DllBattle_001092B0, s32 *, 4));
    s32 source_in = source;
    sub_DllBattle_0005BA4C(order, 6);
    for (u32 i = 0; count > i; i++) {
        u8 *member = MemberAt(party, i);
        sub_DllBattle_00076C38(member, arg2);
        sub_DllBattle_00000710(M2C_FIELD(data_DllBattle_001092B0, s32 *, 4), M2C_FIELD(member, s32 *, 0));
        if (IsZero_00000828_2(M2C_FIELD(member, s32 *, 0)) && !IsDead(member)) {
            s32 shown = M2C_FIELD(member, s32 *, 4);
            if (shown == 0 || !(M2C_FIELD(member, u8 *, 0x1B) & 0x40)) {
                shown = M2C_FIELD(member, s32 *, 0);
            }
            for (u32 j = 0; count > j; j++) {
                if (Same1(party, j, shown)) {
                    order[i] = j;
                    break;
                }
            }
        }
    }
    sub_DllBattle_00000718(source_in, M2C_FIELD(data_DllBattle_001092B0, s32 *, 4));
    for (u32 i = 0; i < count; i++) {
        s32 poke = sub_DllBattle_00000258(source_in, i);
        s32 arg3_0 = poke;
        u8 *member = MemberAt(party, i);
        if (Same2(member, arg3_0)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        M2C_FIELD(member, s32 *, 0) = poke;
        if (order[i] != 6) {
            M2C_FIELD(member, s32 *, 4) = sub_DllBattle_00000258(source_in, order[i]);
            M2C_FIELD(member, u8 *, 0x1B) |= 0x40;
        }
    }
}
