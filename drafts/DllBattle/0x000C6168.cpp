//@flags: fpreg
//! DllBattle:0x000C6168 sub_DllBattle_000C6168
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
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
extern "C" u32 sub_DllBattle_0004FB5C(s32 field, s32 flags, u8 *list);
extern "C" s32 sub_DllBattle_0004FE50(s32 field);
extern "C" s32 sub_DllBattle_000504E4(u8 who, s32 target);
extern "C" u32 sub_DllBattle_000506F8(u8 count);
extern "C" s32 sub_DllBattle_00050AB4(s32 field, s32 target);
extern "C" void sub_DllBattle_000511D8(u8 *msg, s32 value);
extern "C" void sub_DllBattle_00051210(u8 *msg, s32 kind, s32 id);
extern "C" Unk_DllBattle_PokeParam *sub_DllBattle_00058C4C(s32 field, u8 who);
extern "C" s32 sub_DllBattle_0006D13C(s32 a, s32 b);
extern "C" void sub_DllBattle_0006D88C(s32 field, u8 *action);
extern "C" u8 *sub_DllBattle_0006FCC0(s32 field, s32 kind, s32 target);
extern "C" u32 sub_DllBattle_00071668(s32 param);
extern "C" s32 sub_DllBattle_00079690(s32 field, u8 who);
extern "C" u32 sub_DllBattle_0007A934(void *, s32 param);
extern "C" s32 sub_DllBattle_000AD9D0(u8 value);

static inline u8 PickIndex(u8 count) {
    return count == 1 ? 0 : sub_DllBattle_000506F8(count);
}

static inline u8 MonId(Unk_DllBattle_PokeParam *mon) {
    return mon->GetM19();
}

extern "C" void sub_DllBattle_000C6168(s32 arg0, s32 field, s32 target, s32 *result) {
    u8 value;
    u8 who;
    u8 self = sub_DllBattle_00071668(2);
    if (self == target) {
        u8 all[5];
        u8 found[5];
        u32 total = sub_DllBattle_0004FB5C(field, sub_DllBattle_00050AB4(field, target) | 0x100, all);
        u8 count = 0;
        for (u8 i = 0; i < total; i++) {
            if (sub_DllBattle_000AD9D0(sub_DllBattle_0007A934(sub_DllBattle_00058C4C(field, all[i]), 0x10)) == 0) {
                found[count++] = all[i];
            }
        }
        if (count == 0) {
            *result = 1;
            return;
        }
        Unk_DllBattle_PokeParam *mon = sub_DllBattle_00058C4C(field, found[PickIndex(count)]);
    Unk_DllBattle_PokeParam *mon_s = mon;
        value = sub_DllBattle_0007A934(mon, 0x10);
        who = MonId(mon_s);
    } else {
        if (sub_DllBattle_000504E4(self, target) != 0 || *result != 1) {
            return;
        }
        s32 kind = sub_DllBattle_00079690(field, self);
        s32 place = sub_DllBattle_00050AB4(field, target);
        if (kind == 0xA) {
            return;
        }
        if (sub_DllBattle_0004FE50(field) == 2 && sub_DllBattle_0006D13C(place, kind) == 0) {
            return;
        }
        value = sub_DllBattle_0007A934(sub_DllBattle_00058C4C(field, self), 0x10);
        if (sub_DllBattle_000AD9D0(value) != 0) {
            return;
        }
        who = self;
    }
    if (value != 0 && target != 0x1F) {
        u8 *action = sub_DllBattle_0006FCC0(field, 0x20, target);
        M2C_FIELD(action, u16 *, 4) = value;
        M2C_FIELD(action, u8 *, 6) = target;
        M2C_FIELD(action, u8 *, 8) = 1;
        M2C_FIELD(action, s32 *, 0) |= 0x800000;
        sub_DllBattle_00051210(action + 0xC, 2, 0x17D);
        sub_DllBattle_000511D8(action + 0xC, who);
        sub_DllBattle_000511D8(action + 0xC, M2C_FIELD(action, u16 *, 4));
        sub_DllBattle_0006D88C(field, action);
    }
}
