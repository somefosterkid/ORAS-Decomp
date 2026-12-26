//! DllDendouPC:0x000017C0 sub_DllDendouPC_000017C0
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


extern "C" s32 sub_DllDendouPC_00000198(s32, int, int, int);
extern "C" s32 sub_DllDendouPC_000001B8(...);
extern "C" s32 sub_DllDendouPC_00000258(...);
extern "C" s32 sub_DllDendouPC_00000260(...);
extern "C" s32 sub_DllDendouPC_00000268(...);
extern "C" s32 sub_DllDendouPC_00000270(s32, int, int, int, int);
extern "C" s32 sub_DllDendouPC_00000318(s32, int, int, int, int);
extern "C" s32 sub_DllDendouPC_00000320(...);
extern "C" s32 sub_DllDendouPC_0000128C(u8 *, s32);
extern "C" s32 sub_DllDendouPC_00001A6C(u8 *, s32);
extern "C" s32 sub_DllDendouPC_00001B24(...);
extern "C" s32 sub_DllDendouPC_00001BE0(...);












//! DllDendouPC:0x000017C0 sub_DllDendouPC_000017C0
static __forceinline s32 Step1(u8 *arg0_c, s32 temp_fp, s32 temp_r7, s32 temp_r8_c, u8 **temp_r5, u8 *temp_r6) {
    u8 *temp_r0_3;
    s32 temp_r0_2;
    sub_DllDendouPC_00000268(M2C_FIELD(temp_r6, s32 *, 4), 0, temp_r7 + 0x7D0, 4, 0, 1);
    sub_DllDendouPC_00000268(M2C_FIELD(temp_r6, s32 *, 4), 1, temp_r8_c, 2, 0, 1);
    sub_DllDendouPC_00000268(M2C_FIELD(temp_r6, s32 *, 4), 2, temp_fp, 2, 0, 1);
    sub_DllDendouPC_00000270(M2C_FIELD(temp_r6, s32 *, 4), 1, 0x19, 3, 0);
    sub_DllDendouPC_00001B24(M2C_FIELD(temp_r5, u8 **, 0), (s16) M2C_FIELD(arg0_c, u16 *, 0x16), (s16) M2C_FIELD(arg0_c, u16 *, 0x14));
    temp_r0_2 = sub_DllDendouPC_000001B8(M2C_FIELD(arg0_c, s32 *, 0x10), (s16) M2C_FIELD(arg0_c, u16 *, 0x16));
    sub_DllDendouPC_00001A6C(M2C_FIELD(temp_r5, u8 **, 0), temp_r0_2);
    sub_DllDendouPC_0000128C(M2C_FIELD(temp_r5, u8 **, 0), temp_r0_2);
    temp_r0_3 = M2C_FIELD(temp_r5, u8 **, 0);
    M2C_FIELD(temp_r0_3, s8 *, 0xB0) = 0;
    M2C_FIELD(temp_r0_3, s8 *, 0xB1) = 0;
    M2C_FIELD(temp_r0_3, s8 *, 0xB2) = 0;
    M2C_FIELD(temp_r0_3, s8 *, 0xB3) = 0;
    {
        int k38 = 0x82;
        u8 * v_0 = M2C_FIELD(temp_r5, u8 **, 0);
        sub_DllDendouPC_00000318(M2C_FIELD(v_0, s32 *, 0xB4), k38, 0x1E, 0x10E, 0xAA);
    }
    return temp_r0_2;
}
extern "C" void sub_DllDendouPC_000017C0(u8 *arg0, s32 arg1) {
  u8 * arg0_l = arg0;
  s32 arg1_l = arg1;
    s32 arg1_c = arg1_l;
    s32 var_r4;
    u8* arg0_c85 = arg0_l;
    u8 *arg0_c = arg0_c85;
    u8 * arg0_c_self = arg0_c;
    s32 spC;
    s32 sp10;
    s32 sp8;
    s16 temp_r0;
    s32 temp_fp;
    s32 temp_r0_2;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r8_c2;
    u8 *temp_r0_3;
    s32 temp_r8_c;
    s32 var_r6;
    u8 **temp_r5;
    u8 *temp_r1;
    u8 *temp_r5_2;
    temp_r5 = M2C_FIELD(arg0_c_self, u8 ***, 0x28);
    u8 *temp_r6;
    temp_r0 = M2C_FIELD(arg0_c_self, u16 *, 0x16) + arg1_c;
    M2C_FIELD(arg0_c_self, u16 *, 0x16) = (u16) temp_r0;
    if ((s32) temp_r0 <= 0) {
        M2C_FIELD(arg0_c_self, u16 *, 0x16) = (u16) M2C_FIELD(arg0_c_self, u16 *, 0x14);
    } else if ((s32) temp_r0 > (s32) (s16) M2C_FIELD(arg0_c_self, u16 *, 0x14)) {
        M2C_FIELD(arg0_c_self, u16 *, 0x16) = 1U;
    }
    sub_DllDendouPC_00000258(M2C_FIELD(arg0_c_self, s32 *, 0x10), (s16) M2C_FIELD(arg0_c_self, u16 *, 0x16), &sp8, &spC, &sp10);
    sub_DllDendouPC_00001BE0(M2C_FIELD(temp_r5, u8 **, 0), sub_DllDendouPC_00000260(M2C_FIELD(arg0_c_self, s32 *, 0x10), (s16) M2C_FIELD(arg0_c_self, u16 *, 0x16)));
    temp_r6 = M2C_FIELD(temp_r5, u8 **, 0);
    temp_r7 = M2C_FIELD(&sp8, s32 *, 0);
    temp_r8 = M2C_FIELD(&sp8, s32 *, 4);
    temp_r8_c2 = temp_r8;
    temp_r8_c = temp_r8_c2;
    { s32 rc = M2C_FIELD(&sp8, s32 *, 8); temp_fp = rc; }
    sub_DllDendouPC_00000198(M2C_FIELD(temp_r6, s32 *, 4), 1, 0x19, 1);
    temp_r0_2 = Step1(arg0_c, temp_fp, temp_r7, temp_r8_c, temp_r5, temp_r6);
    var_r6 = 0;
loop_5:
    s32 var_r6_t23 = var_r6;
    temp_r1 = (u8 *) (temp_r0_2 + (0x48 * var_r6_t23));
    if (M2C_FIELD(temp_r1, u16 *, 0) != 0) {
        if (!(M2C_FIELD(temp_r1, u16 *, 0x48) != 0)) {
            var_r6 += 1;
        } else {
            var_r6 += 2;
            if (var_r6 < 6) {
                goto loop_5;
            }
        }
    }
    { u8 * rc = M2C_FIELD(temp_r5, u8 **, 4); temp_r5_2 = rc; }
    var_r4 = 0;
    while ((u32) var_r4 < (u32) var_r6) {
        u8 var_r4_t86 = var_r4;
        sub_DllDendouPC_00000320(M2C_FIELD(temp_r5_2, s32 *, 0x18), var_r4_t86, 1);
        var_r4 += 1;
    }
    if ((s32) var_r4 < 6) {
        do {
loop_11:
            sub_DllDendouPC_00000320(M2C_FIELD(temp_r5_2, s32 *, 0x18), (u8)var_r4, 0);
            var_r4 += 1;
        } while ((s32) var_r4 < 6);
    }
}
