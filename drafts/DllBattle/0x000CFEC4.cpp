//@flags: fpreg
//! DllBattle:0x000CFEC4 sub_DllBattle_000CFEC4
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


extern "C" s32 sub_DllBattle_0007C71C(s32, int);

//! DllBattle:0x000CFEC4 sub_DllBattle_000CFEC4
static inline void TwinHeld(s8 *sp0, int kHeld)
{
    { s32 *rt_0 = &M2C_FIELD(sp0, s32 *, 0xc); rt_0[0] = kHeld; rt_0[1] = kHeld; rt_0[2] = kHeld; rt_0[3] = kHeld; rt_0[4] = kHeld; rt_0[5] = kHeld; rt_0[6] = kHeld; }
}

extern "C" void sub_DllBattle_000CFEC4(u8 *arg0) {
    s32 var_r2;
    int k22 = 0x38;
    s8 sp0[64];
    s32 temp_r0;
    s32 var_r1;
    
    s8 var_r0;
    u8 temp_r1;
    u8 **temp_r0_2;
    s8 *temp_r3;

    var_r0 = 0;
    sp0[1] = 0;
    sp0[2] = 0;
    sp0[3] = 1;
    sp0[8] = 6;
    TwinHeld(sp0, 0);
    var_r1 = 0;
    var_r2 = 6;
    M2C_FIELD(sp0, s32 *, 0x28) = 0;
    M2C_FIELD(sp0, s32 *, 0x2C) = 0;
    M2C_FIELD(sp0, s32 *, 0x30) = 0;
    M2C_FIELD(sp0, s32 *, 0x34) = 0;
    M2C_FIELD(sp0, s32 *, 0x38) = 0;
loop_1:
    temp_r3 = &sp0[0] + (var_r1 * 8);
    var_r2 -= 1;
    M2C_FIELD(temp_r3, s8 *, 0xC) = 0;
    { s8 * temp_r3_t80 = temp_r3; s8 *at_6 = &M2C_FIELD(temp_r3_t80, s8 *, 0xD); *at_6 = 0; }
    var_r1 += 1;
    M2C_FIELD(temp_r3, s32 *, 0x10) = 0;
    if (var_r2 != 0) {
        goto loop_1;
    }
    sp0[0] = 1;
    sp0[1] = 0;
    sp0[3] = 1;
    M2C_FIELD(sp0, s32 *, 0x4) = M2C_FIELD(arg0, s32 *, 0x48);
    M2C_FIELD(sp0, s32 *, 0x3C) = M2C_FIELD(arg0, s32 *, 0xC);
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x30);
    switch (temp_r1) {
    case 1: goto sw0_1;
    case 2: goto sw0_2;
    case 3: goto sw0_3;
    case 0: goto sw0_0;
    case 4: goto sw0_4;
    case 5: goto sw0_5;
    default: goto block_4;
    }
block_4:
    goto block_17;
sw0_1:
    sp0[8] = 1;
    goto block_18;
sw0_2:
    var_r0 = 2;
    goto block_14;
sw0_3:
    var_r0 = 3;
sw0_0:
block_14:
    sp0[8] = var_r0;
    goto block_18;
sw0_4:
    var_r0 = 4;
    goto block_14;
sw0_5:
    var_r0 = 5;
    goto block_14;
block_17:
    sp0[8] = 6;
block_18:
    temp_r0 = M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 4), s32 (**)(...), 0x44)(M2C_FIELD(arg0, u8 ***, 4));
    s32 a_45 = temp_r0;
    M2C_FIELD(sp0, s32 *, 0x10) = sub_DllBattle_0007C71C(a_45, 0);
    M2C_FIELD(sp0, s32 *, 0x18) = sub_DllBattle_0007C71C(temp_r0, 1);
    M2C_FIELD(sp0, s32 *, 0x20) = sub_DllBattle_0007C71C(temp_r0, 2);
    M2C_FIELD(sp0, s32 *, 0x28) = sub_DllBattle_0007C71C(temp_r0, 3);
    M2C_FIELD(sp0, s32 *, 0x30) = sub_DllBattle_0007C71C(temp_r0, 4);
    M2C_FIELD(sp0, s32 *, 0x38) = sub_DllBattle_0007C71C(temp_r0, 5);
    temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x28);
    M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s8 *), 0x18)(temp_r0_2, &sp0[0]);
    return;
}
