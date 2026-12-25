//! DllBattle:0x0001F23C sub_DllBattle_0001F23C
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
extern "C" u32 sub_DllBattle_000003E0(s32 value, s32 kind);
extern "C" u32 sub_DllBattle_00000420(u32 a, u32 b);
extern "C" void sub_DllBattle_00068660(u8 *self, u8 *mon, s32 action);
extern "C" void sub_DllBattle_0006B4CC(u8 *self, u8 *mon, s32 amount, s32 flag);
extern "C" s32 sub_DllBattle_0006FE18(u8 *self, u8 *mon, u8 *target, s32 flag, u16 *damage);
extern "C" void sub_DllBattle_0007132C(s32 queue, s32 kind, s32 msg, u8 who, u32 args);
extern "C" void sub_DllBattle_00071F78(s32 queue, s32 kind, u8 who);
extern "C" u32 sub_DllBattle_0007A934(u8 *mon, s32 param);
extern u8 data_DllBattle_001092B0[];

static inline u32 BaseDamage(u32 power, u32 attack, u32 level, u32 defense) {
    return sub_DllBattle_00000420((attack * power) * (level * 2 / 5 + 2), defense) / 50 + 2;
}

extern "C" u16 sub_DllBattle_0001F23C(u8 *self, u8 *mon) {
    u8 * self_l = self;
    u8 * mon_l = mon;
    u8 *self_c = self_l;
    u16 damage;
    u32 attack = sub_DllBattle_0007A934(mon_l, 8);
    int kHeld9 = 9;
    u32 a_72 = sub_DllBattle_0007A934(mon_l, kHeld9);
    damage = BaseDamage(40, attack, sub_DllBattle_0007A934(mon_l, 0xF), a_72);
    damage = damage * (100 - sub_DllBattle_000003E0(M2C_FIELD(data_DllBattle_001092B0, s32 *, 0x54), 0x10)) / 100;
    if (damage == 0) {
        damage = 1;
    }
    s32 action = sub_DllBattle_0006FE18(self_c, mon_l, mon_l, 0, &damage);
    u16 amount = damage;
    u8 who = mon_l[0x19];
    sub_DllBattle_00071F78(M2C_FIELD(self_c, s32 *, 0xC), 0x3D, who);
    sub_DllBattle_0006B4CC(self_c, mon_l, -amount, 1);
    sub_DllBattle_0007132C(M2C_FIELD(self_c, s32 *, 0xC), 0x69, 0x53, who, 0xFFFF0000);
    if (action != 0) {
        sub_DllBattle_00068660(self_c, mon_l, action);
    }
    return damage;
}
