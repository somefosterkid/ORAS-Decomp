//@flags: fpreg
//! DllBattle:0x000BF07C sub_DllBattle_000BF07C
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


extern "C" s32 sub_DllBattle_0006D88C(s32, u8 *);
extern "C" u8 *sub_DllBattle_0006FCC0(s32, int, s8);
extern "C" s32 sub_DllBattle_00071668(int);



static void sub_DllBattle_000BF07C_body(s32 arg1, s8 arg2, s32 k0) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;

    if (sub_DllBattle_00071668(3) == arg2) {
        temp_r0 = sub_DllBattle_0006FCC0(arg1, 0xD, arg2);
        M2C_FIELD(temp_r0, s8 *, 4) = 2;
        M2C_FIELD(temp_r0, s8 *, 0x17) = k0;
        M2C_FIELD(temp_r0, s8 *, 0x16) = 1;
        M2C_FIELD(temp_r0, u8 *, 0x18) = (u8) (M2C_FIELD(temp_r0, u8 *, 0x18) | 6);
        M2C_FIELD(temp_r0, s8 *, 0xC) = arg2;
        sub_DllBattle_0006D88C(arg1, temp_r0);
        temp_r0_2 = sub_DllBattle_0006FCC0(arg1, 0xD, arg2);
        M2C_FIELD(temp_r0_2, u8 *, 4) = 4;
 M2C_FIELD(temp_r0_2, s8 *, 0x17) = k0;
        M2C_FIELD(temp_r0_2, s8 *, 0x16) = 1;
        M2C_FIELD(temp_r0_2, s8 *, 0xC) = arg2;
        M2C_FIELD(temp_r0_2, u8 *, 0x18) = (u8) (M2C_FIELD(temp_r0_2, u8 *, 0x18) | 6);
        sub_DllBattle_0006D88C(arg1, temp_r0_2);
        temp_r0_3 = sub_DllBattle_0006FCC0(arg1, 0xD, arg2);
        M2C_FIELD(temp_r0_3, s8 *, 4) = 1;
        M2C_FIELD(temp_r0_3, s8 *, 0x17) = 2;
        M2C_FIELD(temp_r0_3, s8 *, 0x16) = 1;
        M2C_FIELD(temp_r0_3, s8 *, 0xC) = arg2;
        M2C_FIELD(temp_r0_3, u8 *, 0x18) = (u8) (M2C_FIELD(temp_r0_3, u8 *, 0x18) | 6);
        sub_DllBattle_0006D88C(arg1, temp_r0_3);
        temp_r0_4 = sub_DllBattle_0006FCC0(arg1, 0xD, arg2);
        M2C_FIELD(temp_r0_4, s8 *, 4) = 3;
        M2C_FIELD(temp_r0_4, s8 *, 0x17) = 2;
        M2C_FIELD(temp_r0_4, s8 *, 0x16) = 1;
        M2C_FIELD(temp_r0_4, s8 *, 0xC) = arg2;
        M2C_FIELD(temp_r0_4, u8 *, 0x18) = (u8) (M2C_FIELD(temp_r0_4, u8 *, 0x18) | 6);
        sub_DllBattle_0006D88C(arg1, temp_r0_4);
        temp_r0_5 = sub_DllBattle_0006FCC0(arg1, 0xD, arg2);
        M2C_FIELD(temp_r0_5, s8 *, 0x17) = 2;
        M2C_FIELD(temp_r0_5, s8 *, 4) = 5;
        M2C_FIELD(temp_r0_5, s8 *, 0x16) = 1;
        M2C_FIELD(temp_r0_5, s8 *, 0xC) = arg2;
        M2C_FIELD(temp_r0_5, u8 *, 0x18) = (u8) (M2C_FIELD(temp_r0_5, u8 *, 0x18) | 6);
        sub_DllBattle_0006D88C(arg1, temp_r0_5);
    }
}

extern "C" void sub_DllBattle_000BF07C(s32 arg0, s32 arg1, s8 arg2) {
    s32 arg1_c = arg1;
    sub_DllBattle_000BF07C_body(arg1_c, arg2, -1);
}
