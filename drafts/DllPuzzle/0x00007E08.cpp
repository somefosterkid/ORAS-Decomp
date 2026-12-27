//@flags: fpreg
//! DllPuzzle:0x00007E08 sub_DllPuzzle_00007E08
#include "types.h"
#include "DllPuzzle/PuzzleWidget.h"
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


extern "C" s32 sub_DllPuzzle_000003F0(...);

extern s32 data_DllPuzzle_0000029C;
extern s32 data_DllPuzzle_0000E0F4;
extern s32 data_DllPuzzle_0000ED34;

//! DllPuzzle:0x00007E08 sub_DllPuzzle_00007E08
#include "Unk_main_small_00353EDC.h"
extern "C" void sub_DllPuzzle_00007E08(PuzzleWidget *arg0) {
    PuzzleWidget *arg0_c2 = arg0;
    u8*arg0_c = ((u8 *)arg0_c2);
    s32 *var_r0;
    s32 sp0[3];
    s32 var_ip;
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    s32 var_r4;
    s32 var_r7;
    s32 var_r5;
    u8 *temp_r7;
    u8 *temp_r8;
    var_ip = 0xC;
    {
        u8 * h0_1 = arg0_c;
        {
            u8 * *g_c = &M2C_FIELD(arg0_c, u8 **, 0xC);
            arg0_c = (*g_c);
            u8 * val = (u8 *)&data_DllPuzzle_0000E0F4;
            temp_r7 = (u8 *)(val + (*M2C_FIELD(arg0_c, u8 **, 0x2C) * 0x310) + (M2C_FIELD(h0_1, u8 *, 0x26) * 0x68));
        }
    }
    u8 *temp_r7_38 = temp_r7 + 0x38;
    u8 *temp_r7_38_s = temp_r7_38;
    var_r0 = (s32 *)(temp_r7_38_s);
    var_r3 = var_r0[1];
    var_r1 = var_r0[0];
    var_r2 = 0;
    do {
        var_r0 += 2;
        var_r1 += var_r3;
        var_ip -= 1;
        var_r3 = var_r0[1];
        var_r2 += var_r0[0];
    } while (0 != (u32)var_ip);
    var_r7 = 0;
    var_r5 = 0;
    u8 * h0 = (u8 *)&data_DllPuzzle_0000029C;
    u32 h0_0 = var_r1 + var_r2;
    u32 h1 = h0_0 + M2C_FIELD((temp_r7_38), s32 *, 0x64);
    temp_r8 = (u8 *)(h0 + ((h1) * 0x48));
    do {
        PuzzleWidget * arg0_in = arg0_c2;
        if ((var_r4 = M2C_FIELD(temp_r7_38, s32 *, var_r7 * 4)) != 0) {
            do {
                s32 var_r5_in = var_r5;
                PuzzleWidget *arg0_in_in1 = arg0_in;
                *(Unk_main_V3 *)sp0 = *(const Unk_main_V3 *)(temp_r8 + (var_r5_in * 0xC) - 0x48);
                sub_DllPuzzle_000003F0(((u8 *)arg0_in) + 4, arg0_in_in1->m_14, ((const u32 (*)[2])&data_DllPuzzle_0000ED34)[var_r4 + var_r7 * 2 - 1][0], sp0);
                var_r4 -= 1;
                var_r5 += 1;
            } while (var_r4 != 0);
        }
        var_r7 += 1;
    } while (var_r7 < 0x1A);
}
