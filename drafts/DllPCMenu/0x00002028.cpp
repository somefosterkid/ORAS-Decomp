//@flags: fpreg
//! DllPCMenu:0x00002028 sub_DllPCMenu_00002028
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


extern "C" s32 sub_DllPCMenu_00000180(s32, int);
extern "C" s32 sub_DllPCMenu_000001F8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPCMenu_00000210(s32, int, s32, int);
extern "C" s32 sub_DllPCMenu_00000218(s32, int, s32, int, s32);
extern "C" s32 sub_DllPCMenu_00000368(...);
extern "C" s32 sub_DllPCMenu_000017A4(u8 *, int, int);
extern "C" s32 sub_DllPCMenu_00001980(...);
extern "C" s32 sub_DllPCMenu_00001AE0(u8 *, int);








extern s32 data_DllPCMenu_00003178;
extern s32 data_DllPCMenu_00003200;
extern s32 data_DllPCMenu_00005264;
extern s32 data_DllPCMenu_0000527C;

extern "C" s32 sub_DllPCMenu_00002028(u8 *arg0) {
    u8 * h5 = arg0;
    u8 *arg0_4;
    s32 temp_r0;
    s32 *temp_r8;
    s32 temp_r8_2;
    s32 var_r0;
    s32 var_r2_2;
    s32 var_r4_2;
    u32 temp_r7;
    u32 var_r4;
    u8 var_r2;
    u8 *temp_r1;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r5_s4 = temp_r5 + 0x4;
    temp_r6 = M2C_FIELD(arg0, u8 **, 0x28);
    temp_r0 = M2C_FIELD(temp_r6, s32 *, 0xC);
    if (temp_r0 == 0) {
        sub_DllPCMenu_000017A4(M2C_FIELD(temp_r6, u8 **, 0), 1, 0);
        u32 h2 = M2C_FIELD(temp_r6, s32 *, 0xC);
        M2C_FIELD(temp_r6, s32 *, 0xC) = (s32) (h2 + 1);
        M2C_FIELD(arg0, s32 *, 0x1C) = 6;
        {
            s8 *at_3 = &M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), s8 *, 8);
            *at_3 = 0;
        }
        var_r0 = 3;
        return (u8)var_r0;
    }
    if (temp_r0 != 1) {
        var_r0 = 6;
        return var_r0;
    }
    u8 * h0 = h5;
    arg0_4 = h0 + 0x4;
    u8 * arg0_4_in = arg0_4;
    var_r2 = M2C_FIELD(M2C_FIELD(arg0_4_in, u8 **, 0x0), u8 *, 0x24);
    u8 * h3 = (u8 *) (arg0_4);
    if (!(var_r2 == 1)) {
        var_r2 = 0;
    }
    u8 h1 = var_r2;
    u8 * h6 = temp_r6;
    u8 *h6_s = h6;
    M2C_FIELD(h6, s32 *, 0x2C) = (s32) h1;
    var_r2_2 = 1;
    if (M2C_FIELD((h3), u8 *, 0xC) == 1) {
        var_r2_2 = 2;
        M2C_FIELD(h6, s32 *, 0x30) = 2;
    }
    if (!(M2C_FIELD(M2C_FIELD(arg0_4, u8 **, 0x0), u8 *, 0x25) != 1)) {
        temp_r1 = h6 + (var_r2_2 * 4);
        var_r2_2 += 1;
        M2C_FIELD(temp_r1, s32 *, 0x2C) = 3;
    }
    M2C_FIELD((h6_s + (var_r2_2 * 4)), s32 *, 0x2C) = 4;
    temp_r7 = var_r2_2 + 1;
    temp_r5 = M2C_FIELD(h6_s, u8 **, 0);
    temp_r8 = (s32 *) (*((s32 *)((u8 *)(&data_DllPCMenu_00005264) + (temp_r7 * 4))));
    u32 temp_r7_in = temp_r7;
    u8 * h4 = h0;
    if (temp_r8 == 0) {
        sub_DllPCMenu_000001F8(0, 0, 0);
    } else {
        for (var_r4 = 0; temp_r7_in > var_r4; var_r4 += 1) {
            u8 * val = h4 + 0x2C;
            s32 held1 = *(s32 *)((u8 *)&data_DllPCMenu_00003200 + (*(h6_s + 0x2C + (var_r4 * 4)) * 4));
            sub_DllPCMenu_00000368(M2C_FIELD(temp_r5, s32 *, 8), 1, temp_r8[var_r4], held1, val);
        }
        var_r4_2 = 0;
        M2C_FIELD(temp_r5_s4, s32 *, 0xC) = (s32) *((s32 *)((u8 *)(&data_DllPCMenu_0000527C) + (temp_r7_in * 4)));
        temp_r8_2 = *((s32 *)((u8 *)(&data_DllPCMenu_00003178) + (temp_r7_in * 4)));
        do {
            sub_DllPCMenu_00000210(M2C_FIELD(temp_r5, s32 *, 8), 1, var_r4_2, 0);
            var_r4_2 += 1;
        } while (var_r4_2 <= 7);
        sub_DllPCMenu_00000218(M2C_FIELD(temp_r5, s32 *, 8), 1, temp_r8_2, 1, 1);
    }
    u8 * h7 = h6_s;
    sub_DllPCMenu_00001980(M2C_FIELD(h7, s32 *, 4), 0, h7 + 0x2C, temp_r7, sub_DllPCMenu_00000180(M2C_FIELD(M2C_FIELD(h7, u8 **, 0), s32 *, 8), 1));
    sub_DllPCMenu_00001AE0(M2C_FIELD(h6_s, u8 **, 0), 1);
    M2C_FIELD(h6_s, s32 *, 0xC) = 0;
    M2C_FIELD(h6_s, s32 *, 0x28) = 0;
    return 8;
}
