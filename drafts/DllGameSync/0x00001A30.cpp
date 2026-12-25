//! DllGameSync:0x00001A30 sub_DllGameSync_00001A30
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


extern "C" s32 sub_DllGameSync_00000190(int, int, int, int);
extern "C" s32 sub_DllGameSync_000031D0(s32, int);
extern "C" s32 sub_DllGameSync_0000345C(s32, u16);



extern "C" s32 sub_DllGameSync_00001A30(u8 *arg0, s32 arg1) {
    u16 temp_r1;
    u16 temp_r1_2;
    u8 temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_3;

    switch (arg1) {                                 /* switch 1; irregular */
    case 0xD:                                       /* switch 1 */
        if (M2C_FIELD(arg0, u8 *, 0xBC) == 0) {
            M2C_FIELD(arg0, u8 *, 0xBC) = 1U;
            M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x59) * 4)), s32 *, 0x5C) = 1;
        }
        break;
    case 0x23:                                      /* switch 1 */
        if (M2C_FIELD(arg0, u8 *, 0x59) == 3) {
block_50:
            temp_r0 = M2C_FIELD(arg0, u8 **, 0xDC);
            temp_r1 = M2C_FIELD(temp_r0, u16 *, 0x1A4) ^ 8;
            M2C_FIELD(temp_r0, u16 *, 0x1A4) = temp_r1;
            sub_DllGameSync_0000345C(M2C_FIELD(arg0, s32 *, 0x40), temp_r1);
            sub_DllGameSync_00000190(0x60004, 0, -1, 0);
        }
        break;
    case 0x2D:                                      /* switch 1 */
        if (M2C_FIELD(arg0, u8 *, 0xBC) == 0) {
            M2C_FIELD(arg0, u8 *, 0xBC) = 1U;
            M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x59) * 4)), s32 *, 0x5C) = 2;
        }
        break;
    case 0x5A:                                      /* switch 1 */
        if (M2C_FIELD(arg0, u8 *, 0x59) == 8) {
            sub_DllGameSync_000031D0(M2C_FIELD(arg0, s32 *, 0x40), -1);
            sub_DllGameSync_00000190(0x60004, 0, -1, 0);
        }
        break;
    case 0x16:                                      /* switch 1 */
        temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x59);
        switch (temp_r0_2) {                        /* switch 2; irregular */
        case 1:                                     /* switch 2 */
        case 3:                                     /* switch 2 */
            /* fallthrough */
        case 0:                                     /* switch 2 */
        case 6:                                     /* switch 2 */
        case 7:                                     /* switch 2 */
        case 8:                                     /* switch 2 */
            sub_DllGameSync_00000190(0x60003, 0, -1, 0);
            break;
        }
        if (M2C_FIELD(arg0, u8 *, 0xBC) == 0) {
            M2C_FIELD(arg0, u8 *, 0xBC) = 2U;
        }
        break;
    case 0x25:                                      /* switch 1 */
        if (M2C_FIELD(arg0, u8 *, 0x59) == 3) {
block_49:
            temp_r0_3 = M2C_FIELD(arg0, u8 **, 0xDC);
            temp_r1_2 = M2C_FIELD(temp_r0_3, u16 *, 0x1A4) ^ 4;
            M2C_FIELD(temp_r0_3, u16 *, 0x1A4) = temp_r1_2;
            sub_DllGameSync_0000345C(M2C_FIELD(arg0, s32 *, 0x40), temp_r1_2);
            sub_DllGameSync_00000190(0x60004, 0, -1, 0);
        }
        break;
    case 0x27:                                      /* switch 1 */
        if (M2C_FIELD(arg0, u8 *, 0x59) == 3) {
            goto block_50;
        }
        break;
    case 0x21:                                      /* switch 1 */
        if (M2C_FIELD(arg0, u8 *, 0x59) == 3) {
            goto block_49;
        }
        break;
    case 0x57:                                      /* switch 1 */
        if (M2C_FIELD(arg0, u8 *, 0x59) == 8) {
            sub_DllGameSync_000031D0(M2C_FIELD(arg0, s32 *, 0x40), 1);
            sub_DllGameSync_00000190(0x60004, 0, -1, 0);
        }
        break;
    case 0x1:                                       /* switch 1 */
        if (M2C_FIELD(arg0, u8 *, 0xBC) == 0) {
            M2C_FIELD(arg0, u8 *, 0xBC) = 1U;
            M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x59) * 4)), s32 *, 0x5C) = 0;
        }
        break;
    case 0x3F:                                      /* switch 1 */
        if (M2C_FIELD(arg0, u8 *, 0xBC) == 0) {
            M2C_FIELD(arg0, u8 *, 0xBC) = 1U;
            M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x59) * 4)), s32 *, 0x5C) = 3;
        }
        break;
    }
    return 0;
}
