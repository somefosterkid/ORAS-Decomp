//! DllBag:0x000140A4 sub_DllBag_000140A4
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


extern "C" s32 sub_DllBag_00000C80(u8 *, u8 *, u8 *);
extern "C" s32 sub_DllBag_00000C88(void* owner);
extern "C" s8 sub_DllBag_00000C90(...);



extern "C" s32 sub_DllBag_000140A4(s32 unused0, u8 * arg1) {
    u16 temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r2;
    u8 *temp_r2_c;
    u8 *temp_r4;
    u8 *temp_r5;
    temp_r2 = M2C_FIELD(arg1, u8 **, 0x24);
    temp_r2_c = temp_r2;
    temp_r0 = M2C_FIELD(arg1, u8 **, 0x14);
    temp_r4 = temp_r2_c + 8;
    M2C_FIELD(temp_r2_c, u8 **, 0xC) = temp_r0;
    M2C_FIELD(temp_r2_c, s32 *, 0x10) = (s32) M2C_FIELD(temp_r0, s32 *, 0x40);
    M2C_FIELD(temp_r4, s32 *, 0x24) = sub_DllBag_00000C80(M2C_FIELD(temp_r2_c, u8 **, 0xC), arg1, temp_r2);
    {
        u8 * ha = M2C_FIELD(temp_r4, u8 **, 4);
        M2C_FIELD(temp_r4, s32 *, 0x28) = sub_DllBag_00000C88(ha);
    }
    temp_r5 = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 4), u8 **, 0x1C);
    M2C_FIELD(temp_r4, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x14000 + 0xE60);
    M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x13400 + 0x248);
    M2C_FIELD(temp_r4, s32 *, 0x14) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x1C800 + 0xD4);
    M2C_FIELD(temp_r4, s32 *, 0x18) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x16000 + 0xAD0);
    M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0x27C00 + 0x2D8);
    M2C_FIELD(temp_r4, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) + 0xEF0);
    M2C_FIELD(temp_r4, s8 *, 0x2C) = sub_DllBag_00000C90(M2C_FIELD(temp_r5, s32 *, 0) + 0x13140, 0xBCF);
    temp_r0_2 = M2C_FIELD(temp_r5, u16 *, 0x128);
    if (temp_r0_2 == 1) {
        M2C_FIELD(temp_r4, s8 *, 0x2D) = 1;
    } else if (temp_r0_2 == 2) {
        M2C_FIELD(temp_r4, s8 *, 0x2D) = 2;
    } else {
        M2C_FIELD(temp_r4, s8 *, 0x2D) = 0;
        if (temp_r0_2 == 0xB) {
            M2C_FIELD(temp_r4, s8 *, 0x2E) = 1;
            return 1;
        }
    }
    M2C_FIELD(temp_r4, s8 *, 0x2E) = 0;
    return 1;
}
