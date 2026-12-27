//@flags: fpreg
//! DllBattle:0x00089AE0 sub_DllBattle_00089AE0
#include "types.h"
#include "Vec3.h"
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

// One-word by-value heap handle for the allocator (built in memory, reloaded into r1).
struct BattleHeapArg {
    void *heap;
};

// Two-word by-value argument pair for the constructor (copied with ldm into r1, r2).
struct BattleCtorArg {
    void *a;
    void *b;
};

extern "C" void *sub_DllBattle_000001E8(u32 size, BattleHeapArg heap);
extern "C" s32 sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllBattle_00000CB0(u8 *, void *, s32, s32);
extern "C" void *sub_DllBattle_00061554(void *, BattleCtorArg, s32, s32);




extern s32 sub_DllBattle_00086970;

extern "C" void sub_DllBattle_00089AE0(s32 arg0, u8 *arg1, u8 *arg2) {
    s32 *at_0;
    BattleHeapArg heapArg;
    BattleCtorArg ctorArg;
    u8 **temp_r0;
    Vec3 spC;
    s32 temp_r7;
    s32 temp_r8;
    void *var_r0;
    s32 var_r4;
    u8 *temp_r0_2;
    u8 *temp_r2;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_sb;
    u8 * h1 = arg2;
    temp_r2 = h1 + 4;
    var_r4 = 0;
    temp_r7 = M2C_FIELD(temp_r2, s32 *, 4) - M2C_FIELD(arg2, s32 *, 4);
    temp_sb = arg1 + (M2C_FIELD(temp_r2, s32 *, 8) * 4);
    u8 * h2 = temp_sb;
    {
        {
            s32 *g_328 = &M2C_FIELD(h2, s32 *, 0x328);
            s32 h0 = *g_328;
            s32 rc = (h0);
            temp_r8 = rc;
        }
    }
    if (temp_r8 <= 0) {
        return;
    }
loop_3:
    temp_r0 = *(u8 ** *)(M2C_FIELD(h2, s32 *, 0x350) + (var_r4 * 4));
    temp_r7 = temp_r7;
    if (temp_r7 == 0) {
        goto block_6;
    }
    spC.y = 0;
    spC.y = 0.0f;
    spC.z = 0.0f;
    temp_r6 = M2C_FIELD(arg1, u8 **, 0x194);
    u8 *temp_r6_s = temp_r6;
    u8 ** temp_r0_in = temp_r0;
    ctorArg.a = M2C_FIELD(*temp_r0_in, void *(**)(...), 0x14)(temp_r0_in);
    ctorArg.b = &spC;
    const s32 &k = 0xC;
    const s32 &k_2 = 0xA;
    u8 * h6 = temp_r6;
    {
        u8 * rc = sub_DllBattle_00000CB0(h6 + 4, &sub_DllBattle_00086970, k, k_2);
        temp_r0_2 = rc;
    }
    if (temp_r0_2 != 0) {
        goto block_8;
block_6:
        f32 h4 = 0.0f;
        u8 ** h7 = temp_r0;
        u8 ** h3 = h7;
        f32 h5 = 0.0f;
        M2C_FIELD(*h3, void (**)(u8 **, f32, f32, f32), 0x1C)(h3, h5, h4, 0.0f);
    } else {
        sub_DllBattle_000003B8(0, 0, 0);
block_8:
        {
            s32 h9 = (s32) (M2C_FIELD(temp_r6_s, s32 *, 0x3C) + 1);
            at_0 = &M2C_FIELD(temp_r6, s32 *, 0x3C);
            *at_0 = h9;
        }
        temp_r5 = M2C_FIELD(temp_r0_2, u8 **, 0x10);
        heapArg.heap = M2C_FIELD(M2C_FIELD(temp_r6_s, u8 **, 0), void * *, 0x1C);
        u8 * h8 = temp_r5;
        M2C_FIELD(h8, u8 **, 0) = temp_r6_s;
        var_r0 = sub_DllBattle_000001E8(0x40, heapArg);
        if (var_r0 != 0) {
            var_r0 = sub_DllBattle_00061554(var_r0, ctorArg, temp_r7, temp_r7);
        }
        M2C_FIELD(temp_r5, void **, 4) = var_r0;
        M2C_FIELD((temp_r5 + 4), u8 ***, 4) = temp_r0;
    }
    var_r4 += 1;
    if (var_r4 < temp_r8) {
        goto loop_3;
    }
    return;
}
