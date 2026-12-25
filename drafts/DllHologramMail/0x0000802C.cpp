//@flags: fpreg
//! DllHologramMail:0x0000802C sub_DllHologramMail_0000802C
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EE4C.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 sub_DllHologramMail_00000210(void* a, u32 b, u32 c, u32 d);
extern "C" void *sub_DllHologramMail_00000558(u8 *);
extern "C" s32 sub_DllHologramMail_00000560(u8 *, s32, s32);
extern "C" s32 sub_DllHologramMail_00000AC8(...);




extern s32 data_DllHologramMail_0000E264;

static inline void TwinHeld(Unk_DllHologramMail_vtable_0000EE4C * arg0, u32 var_r5_5, int kHeld)
{
    if (!((u32) arg0->m_94 <= kHeld)) {
      do {
      sub_DllHologramMail_00000AC8(((u8 *)arg0), M2C_FIELD((M2C_FIELD(((u8 *)arg0), s32 *, 0x90) + (var_r5_5 * 8)), u8 *, 0), 1);
      var_r5_5 += 1;
      } while ((u32) arg0->m_94 > var_r5_5);
    }
}

extern "C" void sub_DllHologramMail_0000802C(Unk_DllHologramMail_vtable_0000EE4C *arg0, s32 arg1) {
    s32 temp_r7;
    s32 var_r6;
    u32 var_r4;
    u32 var_r5;
    u32 var_r5_2;
    u32 var_r5_3;
    u32 var_r5_4;
    u32 var_r5_5;
    u32 var_r5_6;
    u32 var_r5_7;
    u8 temp_r1;
    u8 temp_r1_2;
    s32 *temp_r5;
    if (arg1 == 0) {
        goto block_22;
    }
    if (arg1 == 1) {
        goto block_14;
    }
    if (arg1 == 2) {
        goto block_31;
    }
    if (arg1 != 3) {
        goto block_13;
    }
    var_r5 = 0;
    if (!IsIndexValid(0, (u32) arg0->m_94)) {
        goto block_11;
    }
loop_5:
    temp_r1 = M2C_FIELD((M2C_FIELD(((u8 *)arg0), s32 *, 0x90) + (var_r5 * 8)), u8 *, 0);
    if (!(temp_r1 == 1)) {
        if (temp_r1 == 0) {
            goto block_8;
        }
        goto block_9;
    }
block_8:
    goto block_36;
block_9:
    sub_DllHologramMail_00000AC8(((u8 *)arg0), temp_r1, 0);
block_10:
    var_r5 += 1;
    if ((u32) arg0->m_94 > var_r5) {
        goto loop_5;
    }
block_11:
    var_r5_2 = 0;
    do {
        sub_DllHologramMail_00000210(sub_DllHologramMail_00000558(((u8 *)arg0)), 0, M2C_FIELD(((s32 *)((u8 *)(&data_DllHologramMail_0000E264) + (var_r5_2 * 8))), s32 *, 4), 0);
        var_r5_2 += 1;
    } while (var_r5_2 < 3U);
block_13:
    return;
block_14:
    for (var_r5_3 = 0; (u32) arg0->m_94 > var_r5_3; var_r5_3 += 1) {
        temp_r1_2 = M2C_FIELD((M2C_FIELD(((u8 *)arg0), s32 *, 0x90) + (var_r5_3 * 8)), u8 *, 0);
        if (temp_r1_2 == 1) {
            sub_DllHologramMail_00000AC8(((u8 *)arg0), temp_r1_2, 1);
        } else {
            sub_DllHologramMail_00000AC8(((u8 *)arg0), temp_r1_2, 0);
        }
    }
    var_r5_4 = 0;
    do {
        sub_DllHologramMail_00000210(sub_DllHologramMail_00000558(((u8 *)arg0)), 0, M2C_FIELD(((s32 *)((u8 *)(&data_DllHologramMail_0000E264) + (var_r5_4 * 8))), s32 *, 4), 0);
        var_r5_4 += 1;
    } while (var_r5_4 < 3U);
    return;
block_22:
    var_r5_5 = 0;
    TwinHeld(arg0, var_r5_5, 0);
    temp_r7 = M2C_FIELD(((u8 *)arg0), s32 *, 0x8C);
    if (!(M2C_FIELD(((u8 *)arg0), u8 *, 0x98) != 0)) {
        var_r4 = 0;
        goto loop_27;
    }
    goto block_13;
loop_27:
    temp_r5 = (s32 *)((u8 *)(&data_DllHologramMail_0000E264) + (var_r4 * 8));
    var_r6 = 1;
    if (!(M2C_FIELD(temp_r5, s32 *, 0) != temp_r7)) {
        var_r6 = 0;
    }
    sub_DllHologramMail_00000210(sub_DllHologramMail_00000558(((u8 *)arg0)), 0, M2C_FIELD(temp_r5, s32 *, 4), var_r6 ^ 1);
    sub_DllHologramMail_00000560(((u8 *)arg0), M2C_FIELD(temp_r5, s32 *, 0), var_r6);
    var_r4 += 1;
    if (var_r4 < 3U) {
        goto loop_27;
    }
    M2C_FIELD(((u8 *)arg0), s32 *, 0x8C) = temp_r7;
    return;
block_31:
    for (var_r5_6 = 0; (u32) arg0->m_94 > var_r5_6; var_r5_6 += 1) {
        sub_DllHologramMail_00000AC8(((u8 *)arg0), M2C_FIELD((M2C_FIELD(((u8 *)arg0), s32 *, 0x90) + (var_r5_6 * 8)), u8 *, 0), 0);
    }
    var_r5_7 = 0;
    do {
        sub_DllHologramMail_00000210(sub_DllHologramMail_00000558(((u8 *)arg0)), 0, M2C_FIELD(((s32 *)((u8 *)(&data_DllHologramMail_0000E264) + (var_r5_7 * 8))), s32 *, 4), 0);
        var_r5_7 += 1;
    } while (var_r5_7 < 3U);
    return;
block_36:
    sub_DllHologramMail_00000AC8(((u8 *)arg0), temp_r1, 1);
    goto block_10;
}
