//@flags: fpreg
//! DllColosseum:0x00000DBC sub_DllColosseum_00000DBC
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


extern "C" s32 sub_DllColosseum_00000258(s32, s32);
extern "C" s32 sub_DllColosseum_00000260(u8 *, int, int, int);
extern "C" void *sub_DllColosseum_00000268(u8 *);
extern "C" s32 sub_DllColosseum_00000270(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllColosseum_00000278(int, int, int, s32);
extern "C" s32 sub_DllColosseum_00000280(u8 *, int, int, s32);
extern "C" s32 sub_DllColosseum_00001E54(u8 *, int);
extern "C" s32 sub_DllColosseum_00003038(u8 *, int);
extern "C" s32 sub_DllColosseum_000030A0(u8 *, int);
extern "C" s32 sub_DllColosseum_0000323C(u8 *);
extern "C" s32 sub_DllColosseum_00003790(u8 *, int);
extern "C" s32 sub_DllColosseum_000041B8(u8 *, s32);
extern "C" s32 sub_DllColosseum_000042B8(u8 *, s32);













static void sub_DllColosseum_00000DBC_body(u8 *arg0, s32 arg1, s32 k0) {
    s32 var_r1;
    s32 temp_r0;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
   if (arg1 != 5) {
   } else {
        goto block_23;
    }
    if (!(arg1 >= 5)) {
        if (arg1 == 1) {
            goto block_19;
        }
        if (arg1 == 2) {
            goto block_20;
        }
        if (arg1 == 3) {
            goto block_22;
        }
        if (arg1 != 4) {
            return;
        }
        temp_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), s32 *, 0x14);
        if (temp_r0 == 0) {
            goto block_18;
        }
        if (sub_DllColosseum_00000258(temp_r0, M2C_FIELD(arg0, s32 *, 0x14)) == 0) {
            goto block_18;
        }
        M2C_FIELD(arg0, s8 *, 0x9A) = 0;
        M2C_FIELD(arg0, u8 *, 0x99) = 0U;
        sub_DllColosseum_000041B8(M2C_FIELD(arg0, u8 **, 8), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), s32 *, 0x10));
        sub_DllColosseum_000042B8(M2C_FIELD(arg0, u8 **, 8), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), s32 *, 0x14));
        temp_r4 = M2C_FIELD(arg0, u8 **, 8);
        s32 ad = M2C_FIELD(temp_r4, u8 *, 0xAD);
        M2C_FIELD(temp_r4, s8 *, 0xAC) = 1;
        M2C_FIELD(temp_r4, s32 *, 0xA4) = 4;
        var_r1 = (ad == 1) ? 3 : 1;
        sub_DllColosseum_00003038(temp_r4, var_r1);
        sub_DllColosseum_00000260(temp_r4, 2, 2, 0xC);
        sub_DllColosseum_00000270(sub_DllColosseum_00000268(temp_r4), 2, 0x15B, 0);
        sub_DllColosseum_000030A0(temp_r4, 1);
        return;
    }
    if (arg1 != 0x12) {
        if (arg1 != 0x13) {
            if (arg1 == 0x14) {
                  if (sub_DllColosseum_0000323C(arg0) == 0) {
                    return;
                }
                if (M2C_FIELD(arg0, u8 *, 0x99) != 0) {
                    return;
                }
block_17:
                sub_DllColosseum_00003790(arg0, 1);
                return;
block_18:
                sub_DllColosseum_00001E54(arg0, 7);
                return;
block_19:
                temp_r4_2 = M2C_FIELD(arg0, u8 **, 8);
                {
                    s32 *at_4 = &M2C_FIELD(temp_r4_2, s32 *, 0xA4);
                    *at_4 = k0;
                }
                M2C_FIELD(temp_r4_2, s8 *, 0xAC) = 1;
                sub_DllColosseum_00003038(temp_r4_2, 3);
                sub_DllColosseum_00000260(temp_r4_2, 2, 2, 0x14);
                sub_DllColosseum_000030A0(temp_r4_2, 2);
                return;
block_20:
                {
                    s8 k = 7;
                    sub_DllColosseum_00000278(2, 0, 8, 0);
                    M2C_FIELD(arg0, s8 *, 0x2D) = k;
                }
                M2C_FIELD(arg0, s8 *, 0x2C) = 2;
            }
block_21:
            return;
block_22:
            {
                s8 k = 9;
                sub_DllColosseum_00000278(2, 0, 8, 0);
                M2C_FIELD(arg0, s8 *, 0x2D) = k;
            }
            M2C_FIELD(arg0, s8 *, 0x2C) = 2;
            return;
block_23:
              if (sub_DllColosseum_0000323C(arg0) == 0) {
                return;
            }
            if (M2C_FIELD(arg0, u8 *, 0x99) != 0) {
                return;
            }
            goto block_17;
        }
          if (sub_DllColosseum_0000323C(arg0) == 0) {
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0x99) != 0) {
            return;
        }
        sub_DllColosseum_00003790(arg0, 0);
        return;
    }
    temp_r4_3 = M2C_FIELD(arg0, u8 **, 8);
    u8 *temp_r4_3_s = temp_r4_3;
    sub_DllColosseum_00000280(temp_r4_3, 0x146, 0, 0);
    sub_DllColosseum_00000270(sub_DllColosseum_00000268(temp_r4_3_s), 2, 0x145, 0);
    if (!(M2C_FIELD(temp_r4_3_s, u8 *, 0xAD) == 1)) {
        sub_DllColosseum_00003038(temp_r4_3_s, 0);
        return;
    }
    sub_DllColosseum_00003038(temp_r4_3_s, 2);
    return;
}

extern "C" void sub_DllColosseum_00000DBC(u8 *arg0, s32 arg1) {
    sub_DllColosseum_00000DBC_body(arg0, arg1, 7);
}
