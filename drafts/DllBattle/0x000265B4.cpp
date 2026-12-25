//@flags: fpreg
//! DllBattle:0x000265B4 sub_DllBattle_000265B4
#include "types.h"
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

extern "C" s32 sub_DllBattle_00000180(void *a0, s32 a1, s32 a2);
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_00000468(u8 *a0, s32 a1);
extern "C" s32 sub_DllBattle_00026018(u8 *a0, u8 *a1, u8 *a2, s32 a3, s32 a4);
extern "C" s32 sub_DllBattle_0006F4C8(u8 *a0, u8 *a1);

extern "C" void sub_DllBattle_000265B4(u8 *arg0, s32 arg1, u8 *arg2, u8 *arg3, void *arg4) {
    u8 *out = (u8 *)arg4;
    u8 **slots = (u8 **)arg3;
    sub_DllBattle_00000180(arg4, 0x18, 0xE);
    u16 *sl = &M2C_FIELD(arg0, u16 *, 0x4668);
    M2C_FIELD(arg3, u8 *, 0x70) = 0;
    for (;;) {
        u8 idx = M2C_FIELD(arg3, u8 *, 0x70);
        if (M2C_FIELD(arg3, u8 *, 0x6E) <= idx) {
            break;
        }
        M2C_FIELD(arg3, u8 *, 0x70) = (u8)(idx + 1);
        u8 *e = slots[idx];
        if (e == 0) {
            break;
        }
        s32 r = sub_DllBattle_00026018(arg0, arg2, e, arg1, 1);
        u8 * arg3_in = arg3;
        u8 slot = M2C_FIELD(e, u8 *, 0x19);
        if (slot < 0x18) {
            out[slot] = (u8)r;
        } else {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        if (r != 0) {
            continue;
        }
        sub_DllBattle_0006F4C8(arg3_in, e);
        u8 b = M2C_FIELD(e, u8 *, 0x19);
        u8 a = M2C_FIELD(arg2, u8 *, 0x19);
        s32 fp = sub_DllBattle_0007A770(a);
        s32 v = sub_DllBattle_0007A770(b);
        const bool sameTier = a != 0x1F && b != 0x1F && ((a >= 0xC) == (b >= 0xC));
        const bool d = !sameTier;
        u16 *p = 0;
        if (fp == 0) {
            if (d) {
                p = sl;
            }
        } else if (v == 0) {
            if (d) {
                p = sl + 3;
            }
        }
        if (p != 0 && *p < 0x270F) {
            *p = (u16)(*p + 1);
        }
        s32 cur = sub_DllBattle_0007A770(M2C_FIELD(arg2, u8 *, 0x19));
        u8 *o = M2C_FIELD(arg0, u8 **, 4);
        if (cur != M2C_FIELD(o, u8 *, 0x815)) {
            continue;
        }
        o = M2C_FIELD(o, u8 **, 0x10);
        if (M2C_FIELD(o, u8 *, 0x4B) == 1) {
            continue;
        }
        u8 *q = M2C_FIELD(o, u8 **, 0x7C);
        u8 *base = M2C_FIELD(q, u8 **, 0);
        sub_DllBattle_00000468(&M2C_FIELD(base, u8 *, 0x1C8D4), 0x68);
    }
}
