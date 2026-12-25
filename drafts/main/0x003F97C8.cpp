//! 0x003F97C8 sub_main_003F97C8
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


extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_003F4BA8(...);
extern "C" s32 sub_main_003F663C(s32, u16, u8 *);
extern "C" s32 sub_main_003F8E7C(u8 *, u8 *);




extern "C" void sub_main_003F97C8(u8 *arg0, u8 *arg1) {
    u16 temp_r6;
    u8 temp_r0;
    u8 temp_r0_2;

    temp_r6 = M2C_FIELD(arg1, u16 *, 2);
    M2C_FIELD(arg0, u16 *, 0x10) = temp_r6;
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) M2C_FIELD(arg1, u16 *, 0);
    M2C_FIELD(arg0, s16 *, 0x12) = (s16) (u8) M2C_FIELD(arg1, u16 *, 4);
    M2C_FIELD(arg0, u16 *, 0x14) = (u16) M2C_FIELD(arg1, u16 *, 6);
    M2C_FIELD(arg0, u16 *, 0x16) = (u16) M2C_FIELD(arg1, u16 *, 8);
    M2C_FIELD(arg0, u16 *, 0x18) = (u16) M2C_FIELD(arg1, u16 *, 0xA);
    M2C_FIELD(arg0, s16 *, 0x1A) = (s16) (u8) M2C_FIELD(arg1, u16 *, 0xC);
    sub_main_003F4BA8(arg0, (u8) M2C_FIELD(arg1, u16 *, 0xC));
    sub_main_003F4BA8(arg0, (u8) M2C_FIELD(arg1, u16 *, 0xC));
    M2C_FIELD(arg1, u16 *, 0x4C) = (u16) M2C_FIELD(arg1, u16 *, 0xE);
    M2C_FIELD(arg1, u16 *, 0x4E) = (u16) M2C_FIELD(arg1, u16 *, 0x10);
    M2C_FIELD(arg0, u16 *, 0x50) = (u16) M2C_FIELD(arg1, u16 *, 0x12);
    M2C_FIELD(arg0, u16 *, 0x5A) = (u16) M2C_FIELD(arg1, u16 *, 0x14);
    M2C_FIELD(arg0, u16 *, 0x5C) = (u16) M2C_FIELD(arg1, u16 *, 0x16);
    M2C_FIELD(arg0, u16 *, 0x5E) = (u16) M2C_FIELD(arg1, u16 *, 0x18);
    M2C_FIELD(arg0, u16 *, 0x60) = (u16) M2C_FIELD(arg1, u16 *, 0x1A);
    M2C_FIELD(arg0, u16 *, 0x52) = (u16) M2C_FIELD(arg1, u16 *, 0x1C);
    M2C_FIELD(arg0, u16 *, 0x54) = (u16) M2C_FIELD(arg1, u16 *, 0x1E);
    M2C_FIELD(arg0, u16 *, 0x56) = (u16) M2C_FIELD(arg1, u16 *, 0x22);
    if ((M2C_FIELD(arg1, u16 *, 6) == 6) && (M2C_FIELD(arg1, u16 *, 0x12) != 0)) {
        { s32 *g_4 = &M2C_FIELD(arg1, s32 *, 4); (*g_4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x200); }
}
    sub_main_003F8E7C(arg0, arg1);
    sub_main_003F663C(M2C_FIELD(arg0, s32 *, 0x8B4), temp_r6, arg0);
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x88E);
    if ((u32) temp_r0 <= 5U) {
        M2C_FIELD(arg0, u8 *, 0x150) = temp_r0;
    } else {
        sub_00126174(0, 0, 0);
        M2C_FIELD(arg0, u8 *, 0x150) = 5U;
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x88F);
    if ((u32) temp_r0_2 <= 5U) {
        M2C_FIELD(arg0, u8 *, 0x151) = temp_r0_2;
        return;
    }
    sub_00126174(0, 0, 0);
    M2C_FIELD(arg0, u8 *, 0x151) = 5U;
}
