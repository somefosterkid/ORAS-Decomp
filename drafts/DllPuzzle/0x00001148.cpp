//@flags: fpreg
//! DllPuzzle:0x00001148 sub_DllPuzzle_00001148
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


extern "C" s32 sub_DllPuzzle_000001C8(void* owner);
extern "C" s32 sub_DllPuzzle_000001D0(...);
extern "C" s32 sub_DllPuzzle_000001D8(s32 *);
extern "C" s32 sub_DllPuzzle_000001E0(s32 *, s32, s32, s32, s32 *);
extern "C" s32 sub_DllPuzzle_000001E8(s32 *);
extern "C" s32 sub_DllPuzzle_000001F0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPuzzle_000001F8(void* allocation);
extern "C" s32 sub_DllPuzzle_00000200(s32 *);
extern "C" s32 sub_DllPuzzle_00000278(...);
extern "C" s32 sub_DllPuzzle_00000280(s32, s32, s32, s32 *, int);
extern "C" s32 sub_DllPuzzle_00000288(u32 size, void* heap);
extern "C" s32 sub_DllPuzzle_00000290(void);
extern "C" s32 sub_DllPuzzle_00000298(s32, s32, s32, s32, int);
extern "C" s32 sub_DllPuzzle_000002A0(s32, s32, int);
extern "C" s32 sub_DllPuzzle_000002A8(s32, s32, int);
extern "C" s32 sub_DllPuzzle_000002B0(s32, s32, int);
















extern s32 data_DllPuzzle_0000009C;

extern "C" void sub_DllPuzzle_00001148(u8 *arg0) {
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp28;
    s32 temp_r5;
    s32 temp_r5_2;
    void *temp_r6;
    s32 temp_r7;
    s32 var_r0;
    u8 *temp_r0;

    if ((((M2C_FIELD(arg0, s32 *, 0x1C) - 0xFF00) - 0xFF) != 0) && (sub_DllPuzzle_000001D0(sub_DllPuzzle_000001C8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), void **, 0x14)), arg0 + 0x14) != 0) && (M2C_FIELD(arg0, u8 *, 0x20) == 0)) {
        temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 4);
        sub_DllPuzzle_000001D8(&sp4);
        sub_DllPuzzle_000001E0(&sp4, temp_r5, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18), &sp28);
        if (sub_DllPuzzle_000001E8(&sp4) != 0) {
            sub_DllPuzzle_000001F0(0, 0, 0);
        }
        sub_DllPuzzle_000001F8(M2C_FIELD(arg0, void **, 0x14));
        M2C_FIELD(arg0, s32 *, 0x14) = sp28;
        sub_DllPuzzle_00000200(&sp4);
        temp_r0 = M2C_FIELD(arg0, u8 **, 4);
        temp_r6 = M2C_FIELD(temp_r0, void **, 0);
        temp_r5_2 = M2C_FIELD((temp_r0 + 8), s32 *, 4);
        temp_r7 = M2C_FIELD(temp_r0, s32 *, 8);
        sp8 = 0x02010000;
        spC = 0x02010000;
        sp10 = 0x02010000;
        sp4 = 2;
        sub_DllPuzzle_00000280(M2C_FIELD(arg0, s32 *, 0x10), temp_r5_2, M2C_FIELD((arg0 + 0x10), s32 *, 4), &sp8, 0);
        var_r0 = sub_DllPuzzle_00000288(0x90, temp_r6);
        if (var_r0 != 0) {
            var_r0 = sub_DllPuzzle_00000290();
        }
        M2C_FIELD(arg0, s32 *, 0x24) = var_r0;
        sub_DllPuzzle_00000298(var_r0, temp_r7, temp_r5_2, M2C_FIELD(arg0, s32 *, 0x10), 0);
        sub_DllPuzzle_00000278(M2C_FIELD(arg0, s32 *, 0x24), (u8 *)&data_DllPuzzle_0000009C + (M2C_FIELD(arg0, u8 *, 0x28) * 0xC));
        sub_DllPuzzle_000002A0(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x24), 0);
        sub_DllPuzzle_000002A8(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x24), 0);
        sub_DllPuzzle_000002B0(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x24), 3);
        M2C_FIELD(arg0, u8 *, 0x20) = 1U;
        M2C_FIELD(arg0, s8 *, 8) = 1;
    }
}
