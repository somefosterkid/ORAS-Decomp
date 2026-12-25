//! DllSangoZukan:0x000197CC sub_DllSangoZukan_000197CC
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


extern "C" u8 *sub_DllSangoZukan_000002E0(int, int);

static void sub_DllSangoZukan_000197CC_body(u8 *arg0, u8 arg1) {
    if (!((M2C_FIELD(arg0, u8 *, 0x65) == M2C_FIELD(arg0, u8 *, 0x66)) && (M2C_FIELD(arg0, u8 *, 0x65) != arg1))) {
    } else {
        u8 *temp_r0_17;
        u8 *temp_r0_16;
        u8 *temp_r0_15;
        u8 *temp_r0_14;
        u8 *temp_r0_13;
        u8 *temp_r0_12;
        u8 *temp_r0_11;
        u8 *temp_r0_10;
        u8 *temp_r0_9;
        u8 *temp_r0_8;
        u8 *temp_r0_7;
        u8 *temp_r0_6;
        u8 *temp_r0_5;
        u8 *temp_r0_4;
        u8 *temp_r0_3;
        u8 *temp_r0_2;
        u8 k0 = 0;
        u8 k1 = 1;
        switch (arg1) {
            /* irregular */
        default:
            temp_r0_2 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, s32 *, 0x44), 0x14);
            M2C_FIELD(temp_r0_2, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_2, u8 *, 0xB7) & 0xFE);
            temp_r0_3 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, s32 *, 0x44), 0x17);
            M2C_FIELD(temp_r0_3, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_3, u8 *, 0xB7) & 0xFE);
            temp_r0_4 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, s32 *, 0x44), 0x13);
            M2C_FIELD(temp_r0_4, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_4, u8 *, 0xB7) & 0xFE);
            temp_r0_5 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, s32 *, 0x44), 0x1C);
            M2C_FIELD(temp_r0_5, u8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_5, u8 *, 0xB7) & 0xFE) | 1);
            M2C_FIELD(arg0, u8 *, 0x66) = arg1;
            M2C_FIELD(arg0, u8 *, 0x65) = arg1;
            break;
        case 0:
            temp_r0_6 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, s32 *, 0x44), 0x14);
            M2C_FIELD(temp_r0_6, u8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_6, u8 *, 0xB7) & 0xFE) | 1);
            temp_r0_7 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, s32 *, 0x44), 0x17);
            M2C_FIELD(temp_r0_7, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_7, u8 *, 0xB7) & 0xFE);
            temp_r0_8 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, s32 *, 0x44), 0x13);
            M2C_FIELD(temp_r0_8, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_8, u8 *, 0xB7) & 0xFE);
            temp_r0_9 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, s32 *, 0x44), 0x1C);
            M2C_FIELD(temp_r0_9, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_9, u8 *, 0xB7) & 0xFE);
            M2C_FIELD(arg0, u8 *, 0x66) = k0;
            M2C_FIELD(arg0, u8 *, 0x65) = k0;
            return;
        case 1:
            temp_r0_10 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, s32 *, 0x44), 0x14);
            M2C_FIELD(temp_r0_10, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_10, u8 *, 0xB7) & 0xFE);
            temp_r0_11 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, s32 *, 0x44), 0x17);
            M2C_FIELD(temp_r0_11, u8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_11, u8 *, 0xB7) & 0xFE) | 1);
            temp_r0_12 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, s32 *, 0x44), 0x13);
            M2C_FIELD(temp_r0_12, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_12, u8 *, 0xB7) & 0xFE);
            temp_r0_13 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, s32 *, 0x44), 0x1C);
            M2C_FIELD(temp_r0_13, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_13, u8 *, 0xB7) & 0xFE);
            M2C_FIELD(arg0, u8 *, 0x66) = k1;
            M2C_FIELD(arg0, u8 *, 0x65) = k1;
            return;
        case 2:
            temp_r0_14 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, s32 *, 0x44), 0x14);
            M2C_FIELD(temp_r0_14, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_14, u8 *, 0xB7) & 0xFE);
            temp_r0_15 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, s32 *, 0x44), 0x17);
            M2C_FIELD(temp_r0_15, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_15, u8 *, 0xB7) & 0xFE);
            temp_r0_16 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, s32 *, 0x44), 0x13);
            M2C_FIELD(temp_r0_16, u8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_16, u8 *, 0xB7) & 0xFE) | 1);
            temp_r0_17 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, s32 *, 0x44), 0x1C);
            M2C_FIELD(temp_r0_17, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_17, u8 *, 0xB7) & 0xFE);
            M2C_FIELD(arg0, u8 *, 0x66) = arg1;
            M2C_FIELD(arg0, u8 *, 0x65) = arg1;
            return;
        }
    }
}

extern "C" void sub_DllSangoZukan_000197CC(u8 *arg0, u8 arg1) {
    sub_DllSangoZukan_000197CC_body(arg0, arg1);
}
