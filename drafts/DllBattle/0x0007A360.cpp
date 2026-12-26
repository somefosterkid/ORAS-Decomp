//@flags: fpreg
//! DllBattle:0x0007A360 sub_DllBattle_0007A360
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


extern "C" u16 sub_DllBattle_000003D8(const void*, u32);
extern "C" s32 sub_DllBattle_000009C8(const void *);
extern "C" s32 sub_DllBattle_000009D8(const void *, s32);
extern "C" s8 sub_DllBattle_000009E0(const void *, u8);
extern "C" s8 sub_DllBattle_000009E8(const void *, u8);
extern "C" s8 sub_DllBattle_000009F0(const void *, u8);
extern "C" s32 sub_DllBattle_00063FA0(...);







typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;

// A byte that the game clears through a full-width bitfield (load, bic #0xff, store).
struct BattleClearByte {
    u8 v : 8;
};
#define CLEAR_BYTE(base, off) (M2C_FIELD((base), BattleClearByte *, (off)).v = 0)

static __forceinline s32 Step1(u8 *arg0, const void *arg1, s32 var_r8, u32 i, u8 *p) {
    do {
        u8 id = (u8) i;
        u16 h;
        p = arg0 + i * 0xE + 0x100 + 0x16;
        h = sub_DllBattle_000003D8(arg1, id);
        if (M2C_FIELD(p, u16 *, 0) != h) {
            CLEAR_BYTE(p, 5);
        }
        M2C_FIELD(p, u16 *, 0) = h;
        if (h != 0) {
            M2C_FIELD(p, s8 *, 2) = sub_DllBattle_000009E0(arg1, id);
            M2C_FIELD(p, s8 *, 3) = sub_DllBattle_000009E8(arg1, id);
            M2C_FIELD(p, s8 *, 4) = sub_DllBattle_000009F0(arg1, id);
            var_r8 += 1;
        } else {
            M2C_FIELD(p, s8 *, 2) = 0;
            M2C_FIELD(p, s8 *, 3) = 0;
            M2C_FIELD(p, s8 *, 4) = 0;
        }
        i += 1;
    } while (i < 4U);
    return var_r8;
}
static __forceinline u32 Step2(u8 *arg0, s32 arg2) {
    u32 i;
    if (arg2 != 0) {
        CLEAR_BYTE(arg0, 0x11B);
        CLEAR_BYTE(arg0, 0x129);
        CLEAR_BYTE(arg0, 0x137);
        CLEAR_BYTE(arg0, 0x145);
    }
    i = 0;
    return i;
}
extern "C" s32 sub_DllBattle_0007A360(u8 *arg0, const void *arg1, s32 arg2) {
    const void *arg1_s = arg1;
    s32 sp0;
    s32 var_r8 = 0;
    u32 i;
    u8 *p;
    sp0 = sub_DllBattle_000009C8(arg1_s);
    i = Step2(arg0, arg2);
    var_r8 = Step1(arg0, arg1, var_r8, i, p);
    if (arg2 != 0) {
        sub_DllBattle_00063FA0(arg0 + 0x11C, arg0 + 0x100 + 0x16);
        M2C_FIELD(arg0, s8 *, 0x122) = 1;
        sub_DllBattle_00063FA0(arg0 + 0x100 + 0x2A, arg0 + 0x124);
        M2C_FIELD(arg0, s8 *, 0x130) = 1;
        sub_DllBattle_00063FA0(arg0 + 0x138, arg0 + 0x100 + 0x32);
        M2C_FIELD(arg0, s8 *, 0x13E) = 1;
        sub_DllBattle_00063FA0(arg0 + 0x100 + 0x46, arg0 + 0x140);
        M2C_FIELD(arg0, s8 *, 0x14C) = 1;
    }
    sub_DllBattle_000009D8(arg1, sp0);
    return var_r8;
}
