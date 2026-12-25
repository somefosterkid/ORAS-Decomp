//@flags: fpregO2
//! DllPuzzle:0x00003718 sub_DllPuzzle_00003718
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllPuzzle_000002D8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPuzzle_000004B0(u8 **, s32, int);
extern "C" s32 sub_DllPuzzle_000067F0(u8 *, s32, int);



extern u8 data_DllPuzzle_0000D000[];

extern "C" void sub_DllPuzzle_00003718(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r1;
    u8 temp_r7;
    u8 var_r4;
    u8 var_r5;
    u8 **temp_r0_3;
    u8 **temp_r2;
    u8 *temp_r0;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r3;
    u8 *temp_r4;
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x2C);
    var_r4 = M2C_FIELD(temp_r0, u8 *, 0);
    if (var_r4 == 3) {
        var_r4 = M2C_FIELD(temp_r0, u8 *, 1);
    }
    if ((u32) var_r4 >= 3U) {
        sub_DllPuzzle_000002D8(0, 0, 0);
    }
    temp_r7 = data_DllPuzzle_0000D000[var_r4];
    temp_r3 = data_DllPuzzle_0000D000 + 0x328;
    u8 *baseB = temp_r3 + 0x240;
    u8 *baseC = temp_r3 + 0x480;
    u32 k = (u32) var_r4 * 3;
    u8 *tblA = temp_r3 + (k << 6);
    u8 *tblB = baseB + (k << 6);
    u8 *tblC = baseC + (k << 8);
    for (var_r5 = 0; var_r5 < temp_r7; var_r5++) {
        temp_r4 = arg0 + (var_r5 * 0x74);
        M2C_FIELD(temp_r4, s8 *, 0x78) = 0;
        temp_r1 = M2C_FIELD((tblA + (var_r5 * 4)), s32 *, 0);
        M2C_FIELD(temp_r4, s32 *, 0x7C) = temp_r1;
        M2C_FIELD(temp_r4, s32 *, 0x80) = (s32) M2C_FIELD((tblB + (var_r5 * 4)), s32 *, 0);
        M2C_FIELD(temp_r4, s8 *, 0x84) = 1;
        temp_r0_2 = sub_DllPuzzle_000004B0(M2C_FIELD(arg0, u8 ***, 0x44), temp_r1, 1);
        M2C_FIELD(temp_r4, s32 *, 0x88) = temp_r0_2;
        sub_DllPuzzle_000067F0(arg0, temp_r0_2, 0);
        temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x44);
        temp_r0_4 = M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32), 0x7C)(temp_r0_3, M2C_FIELD(temp_r4, s32 *, 0x80));
        { s32 *at_2 = &M2C_FIELD(temp_r4, s32 *, 0x8C); *at_2  = temp_r0_4;
         }M2C_FIELD(temp_r4, s32 *, 0x90) = temp_r0_4;
        s32 temp_r0_4_in = temp_r0_4;
        temp_r2 = M2C_FIELD(arg0, u8 ***, 0x44);
        temp_r0_5 = M2C_FIELD(*temp_r2, u8 *(**)(u8 **, s32), 0x8C)(temp_r2, temp_r0_4_in);
        temp_r0_6 = tblC + (var_r5 * 0x10);
        f32 a0 = M2C_FIELD(temp_r0_5, f32 *, 0);
        f32 a1 = M2C_FIELD(temp_r0_5, f32 *, 4);
        f32 b0 = M2C_FIELD(temp_r0_5, f32 *, 0x10);
        f32 b1 = M2C_FIELD(temp_r0_5, f32 *, 0x14);
        f32 b2 = M2C_FIELD(temp_r0_5, f32 *, 0x18);
        f32 b3 = M2C_FIELD(temp_r0_5, f32 *, 0x1C);
        f32 c0 = M2C_FIELD(temp_r0_5, f32 *, 8);
        f32 c1 = M2C_FIELD(temp_r0_5, f32 *, 0xC);
        { f32 *at = &M2C_FIELD(temp_r4, f32 *, 0x94); *at  = a0;
         }M2C_FIELD(temp_r4, f32 *, 0x98) = a1;
        M2C_FIELD(temp_r4, f32 *, 0xA4) = b0;
        M2C_FIELD(temp_r4, f32 *, 0xA8) = b1;
        M2C_FIELD(temp_r4, f32 *, 0xAC) = b2;
        M2C_FIELD(temp_r4, f32 *, 0xB0) = b3;
        M2C_FIELD(temp_r4, f32 *, 0x9C) = c0;
        M2C_FIELD(temp_r4, f32 *, 0xA0) = c1;
        f32 d0 = M2C_FIELD(temp_r0_5, f32 *, 0x20);
        f32 d1 = M2C_FIELD(temp_r0_5, f32 *, 0x24);
        f32 d2 = M2C_FIELD(temp_r0_5, f32 *, 0x28);
        f32 d3 = M2C_FIELD(temp_r0_5, f32 *, 0x2C);
        M2C_FIELD(temp_r4, f32 *, 0xC4) = c1;
        M2C_FIELD(temp_r4, f32 *, 0xB4) = d0;
        M2C_FIELD(temp_r4, f32 *, 0xB8) = d1;
        M2C_FIELD(temp_r4, f32 *, 0xBC) = d2;
        M2C_FIELD(temp_r4, f32 *, 0xC0) = d3;
        M2C_FIELD(temp_r4, f32 *, 0xC8) = d3;
        M2C_FIELD(temp_r4, s32 *, 0xDC) = (s32) M2C_FIELD(temp_r0_6, s32 *, 0);
        M2C_FIELD(temp_r4, s32 *, 0xE0) = (s32) M2C_FIELD(temp_r0_6, s32 *, 4);
        M2C_FIELD(temp_r4, s32 *, 0xE4) = (s32) M2C_FIELD(temp_r0_6, s32 *, 8);
        M2C_FIELD(temp_r4, s32 *, 0xE8) = (s32) M2C_FIELD(temp_r0_6, s32 *, 0xC);
    }
}
