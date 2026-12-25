//@flags: fpreg
//! DllSequence:0x0000C764 sub_DllSequence_0000C764
#include "types.h"
#include <string.h>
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


extern "C" s32 sub_DllSequence_000004C0(s32, s32, int);
extern "C" s32 sub_DllSequence_000004C8(s32, s32);
extern "C" s32 sub_DllSequence_000004D0(...);
extern "C" s32 sub_DllSequence_000004E0(s32, s32 *, int, int, u8 *, int, int);
extern "C" s32 sub_DllSequence_000004E8(s32, s32);
extern "C" s32 sub_DllSequence_000004F0(s32);
extern "C" s32 sub_DllSequence_000004F8(...);
extern "C" s32 sub_DllSequence_00000500(s32, s32 *, s32, int, int, int);
extern "C" s32 sub_DllSequence_00000508(...);
extern "C" s32 sub_DllSequence_00000868(s32, s32);
extern "C" s32 sub_DllSequence_00000870(void);
extern "C" u8 **sub_DllSequence_00000878(void);
extern "C" u8 *sub_DllSequence_00000880(...);
extern "C" u8 *sub_DllSequence_00000888(...);
extern "C" s32 sub_DllSequence_00000890(s32, u8 **, s32 *, f32);















extern s32 data_DllSequence_00015400[];

extern "C" void sub_DllSequence_0000C764(u8 *arg0) {
    s32 spC;
    s32 b[6];
    s32 a[5];
    f32 temp_s16;
    f32 temp_s17;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_s0;
    u8 **temp_r5_2;
    u8 **temp_r5_2_c;
    u8 *temp_r6;
    u8 *temp_r7;
    memcpy(&a[0], &data_DllSequence_00015400[0xB8], 5 * sizeof(s32));
    a[0] = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x280);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    memcpy(&b[1], &data_DllSequence_00015400[0xBE], 5 * sizeof(s32));
    b[0] = M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(b, u8 *, 0x15) = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 *, 0x271);
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 *, 0x26E) == 0) {
        sub_DllSequence_00000868(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 0x140), s32 *, 4), M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 0x140), s32 *, 8));
        sub_DllSequence_00000870();
        sub_DllSequence_000004E0(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x38), a, 1, 1, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 0x140), 1, 0x10000);
        temp_r5 = sub_DllSequence_000004E8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x2C));
        sub_DllSequence_000004F8(sub_DllSequence_000004F0(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x38)), temp_r5, 0x10000);
        sub_DllSequence_00000500(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x38), b, M2C_FIELD(arg0, s32 *, 0x2C), 1, 0, 0);
        sub_DllSequence_000004D0(sub_DllSequence_000004C8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x2C)), 0);
        sub_DllSequence_000004C0(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x2C), 0);
        sub_DllSequence_00000508(sub_DllSequence_000004C8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x2C)), 0x10);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 *, 0x26E) = 1U;
        temp_r5_2 = sub_DllSequence_00000878();
        temp_r7 = sub_DllSequence_00000880(sub_DllSequence_000004C8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x2C)), 0);
        temp_r6 = sub_DllSequence_00000888(sub_DllSequence_000004C8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x2C)), 2);
        temp_r5_2_c = temp_r5_2;
        temp_r4 = sub_DllSequence_00000890(*M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), s32 **, 0x4C), temp_r5_2_c, &spC, (f32) M2C_FIELD(*temp_r5_2_c, s32 (**)(u8 **), 8)(temp_r5_2_c));
        temp_s16 = ((f32) M2C_FIELD(*temp_r5_2_c, s32 (**)(u8 **), 0xC)(temp_r5_2_c) * (f32) spC) + (M2C_FIELD(temp_r7, f32 *, 0xEC) * (f32) (spC - 1));
        temp_s17 = (f32) (M2C_FIELD(*temp_r5_2_c, s32 (**)(u8 **), 8)(temp_r5_2_c) + temp_r4);
        temp_s0 = M2C_FIELD(*temp_r5_2_c, s32 (**)(u8 **), 0xC)(temp_r5_2_c) * 2;
        { f32 *g_48 = &M2C_FIELD(temp_r6, f32 *, 0x48); (*g_48) = temp_s17;
        M2C_FIELD(temp_r6, f32 *, 0x4C) = (f32) ((f32) temp_s0 + temp_s16); }
}
}
