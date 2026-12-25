//@flags: fpreg
//! DllUSGymElec:0x000004B8 sub_DllUSGymElec_000004B8
#include "types.h"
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


extern "C" s32 sub_DllUSGymElec_00000194(int, int);
extern "C" s32 sub_DllUSGymElec_0000019C(void* a, u32 b);
extern "C" s32 sub_DllUSGymElec_000016A4(u8 *, s32);
extern "C" s32 sub_DllUSGymElec_000028C4(u8 *, s32);
extern "C" s32 sub_DllUSGymElec_00002A24(u8 *, s32);
extern "C" s32 sub_DllUSGymElec_00002ED8(u8 *, s32);
extern "C" s32 sub_DllUSGymElec_000032A0(u8 *, s32);
extern "C" s32 sub_DllUSGymElec_000037BC(u8 *, s32);
extern "C" s32 sub_DllUSGymElec_00003C28(u8 *, s32);









extern "C" s32 sub_DllUSGymElec_000004B8(u8 *arg0) {
    void *temp_r0;
    s32 temp_r6;
    s32 var_r7;
    u32 temp_r1;
    u8 *temp_r5;

    var_r7 = 0;
    temp_r1 = M2C_FIELD(arg0, u32 *, 0x1C);
    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x1A0);
    switch (temp_r1) {
    case 0: goto sw0_0;
    case 1: goto sw0_1;
    case 2: goto sw0_2;
    case 3: goto sw0_3;
    case 4: goto sw0_4;
    case 5: goto sw0_5;
    case 6: goto sw0_6;
    default: goto block_2;
    }
block_2:
    goto block_28;
sw0_0:
    sub_DllUSGymElec_000016A4(temp_r5, M2C_FIELD(arg0, s32 *, 0x20));
    goto block_26;
sw0_1:
    sub_DllUSGymElec_000032A0(temp_r5, M2C_FIELD(arg0, s32 *, 0x20));
    goto block_26;
sw0_2:
    if (sub_DllUSGymElec_00003C28(temp_r5, M2C_FIELD(arg0, s32 *, 0x20)) == 0) goto block_28;
    goto block_26;
sw0_3:
    if (sub_DllUSGymElec_00000194(0xA0166, -1) != 0) goto block_28;
    sub_DllUSGymElec_00002ED8(temp_r5, M2C_FIELD(arg0, s32 *, 0x20));
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x20);
    temp_r0 = (void *) (*M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 8), u8 **, 0x60), s32 **, 0x1C) + 0x13140);
    if (!(temp_r6 == 1)) {
      if (temp_r6 != 2) goto block_26;
      goto block_20;
    }
    if (sub_DllUSGymElec_0000019C(temp_r0, 0x8C) != 0) goto block_22;
    goto block_21;
block_20:
    if (sub_DllUSGymElec_0000019C(temp_r0, 0x8D) == 0) goto block_22;
block_21:
    sub_DllUSGymElec_00002A24(temp_r5, temp_r6);
    goto block_26;
block_22:
    u8* a_97 = temp_r5;
    sub_DllUSGymElec_000028C4(a_97, temp_r6);
    goto block_26;
sw0_4:
    if (sub_DllUSGymElec_000037BC(temp_r5, M2C_FIELD(arg0, s32 *, 0x20)) == 0) goto block_28;
    goto block_26;
sw0_5:
    if (sub_DllUSGymElec_00000194(0xA0167, -1) != 0) goto block_28;
block_26:
    M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (M2C_FIELD(arg0, u32 *, 0x1C) + 1);
    goto block_28;
sw0_6:
    var_r7 = 1;
block_28:
    return var_r7;
}
