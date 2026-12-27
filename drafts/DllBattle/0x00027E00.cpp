//@flags: fpreg
//! DllBattle:0x00027E00 sub_DllBattle_00027E00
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


extern "C" s32 sub_DllBattle_0006A408(u8 *, u8 *, int, s32);
extern "C" s32 sub_DllBattle_0006CF04(u8 *, u8 *, s32, int);
extern "C" s32 sub_DllBattle_0007132C(s32, int, int, u16, int);
extern "C" s32 sub_DllBattle_000715CC(void);
extern "C" s32 sub_DllBattle_00071668(int);
extern "C" s32 sub_DllBattle_000716F0(u8 *, int);
extern "C" s32 sub_DllBattle_00071748(int, int);
extern "C" s32 sub_DllBattle_0007180C(int, u8);
extern "C" s32 sub_DllBattle_000718D0(void);
extern "C" s32 sub_DllBattle_00071F78(s32, int, s32, int);
extern "C" s32 sub_DllBattle_00072018(u8 *, u8);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);












static __forceinline u32 Value2(u32 x_1) { u32 r = x_1 / 100; return r; }
static __forceinline s32 Percent(u32 v, u32 pct) {
    u32 x = v * pct;
    u32 q = Value2(x);
    if (x % 100 >= 50) {
        q++;
    }
    return q;
}
static __forceinline s32 Value1(s32 dmg_1, s32 num1, s32 num2) { if (dmg_1 < num1) return num2; return dmg_1; }
extern "C" s32 sub_DllBattle_00027E00(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 * h1 = arg0;
    u8 *arg0_s = h1;
    u32 h3 = (u16)M2C_FIELD(arg1, s32 *, 0xB0);
    if (!(h3 & 7) || (M2C_FIELD(arg2, u8 *, 6) != 9)) {
        return 0;
    }
    s32 hp = sub_DllBattle_0007A934(arg1, 0xE);
    const s32 &msg = 0x2CF;
    s32 dmg = Percent(hp, 25);
    dmg = Value1(dmg, 1, 1);
    u8 * h2 = arg1;
    s32 temp_r0_2 = sub_DllBattle_00072018(h1 + 0x1000 + 0x20C, M2C_FIELD(h2, u8 *, 0x19));
    if (temp_r0_2 != 0xA) {
        sub_DllBattle_00071F78(M2C_FIELD(h1, s32 *, 0xC), 0x57, temp_r0_2, msg);
    }
    sub_DllBattle_0007132C(M2C_FIELD(arg0_s, s32 *, 0xC), 0x69, 0x103, M2C_FIELD(arg2, u16 *, 0), 0xFFFF0000);
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(4, M2C_FIELD(h2, u8 *, 0x19));
    sub_DllBattle_00071748(0x53, 1);
    sub_DllBattle_000716F0(arg0_s, 0x89);
    s32 h5 = dmg;
    if (sub_DllBattle_00071668(0x53) != 0) {
        sub_DllBattle_000715CC();
        u8 * h0 = h2;
        sub_DllBattle_0006CF04(arg0_s, h0, h5, 0);
        arg0 = arg0_s;
        sub_DllBattle_0006A408(arg0, h0, 0, 0);
    } else {
        sub_DllBattle_000715CC();
    }
    return 1;
}
