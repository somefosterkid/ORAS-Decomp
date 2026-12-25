//! DllField:0x000AEBA0 sub_DllField_000AEBA0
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


extern "C" s32 sub_DllField_00000328(int, int, int, s32);
extern "C" s32 sub_DllField_00000BC8(int, int);
extern "C" s32 sub_DllField_000016F0(s32, s32);
extern "C" s32 sub_DllField_00003990(s32, s32);
extern "C" s32 sub_DllField_00003A40(s32);
extern "C" u32 sub_DllField_00004FE0(s32);
extern "C" s32 sub_DllField_0007412C(...);
extern "C" s32 sub_DllField_00074158(u8 *, int, int, int);
extern "C" s32 sub_DllField_00074630(...);









extern s32 data_DllField_000FA8B8;

//! DllField:0x000AEBA0 sub_DllField_000AEBA0
extern "C" void sub_DllField_000AEBA0(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r7;
    u16 temp_r1;
    u32 temp_r0;
    u32 temp_r0_c;
    if (M2C_FIELD(arg0, s8 *, 0x1C4) == 0) {
        goto block_26;
    }
    temp_r0 = sub_DllField_00004FE0(M2C_FIELD(arg0, s32 *, 0x110));
    temp_r0_c = temp_r0;
    temp_r1 = M2C_FIELD(arg0, u16 *, 0x1C0);
    if (temp_r1 == temp_r0_c) {
        goto block_26;
    }
    if (!(temp_r1 == 0xFF)) {
        temp_r7 = *((s32 *)((u8 *)(&data_DllField_000FA8B8) + (temp_r1 * 4)));
        if (sub_DllField_000016F0(M2C_FIELD(arg0, s32 *, 0x98), temp_r7) == 0) {
            goto block_5;
        }
        s32 a_72 = temp_r7;
        sub_DllField_00003990(M2C_FIELD(arg0, s32 *, 0x98), a_72);
    }
block_5:
    sub_DllField_00074630(arg0, 0, *((s32 *)((u8 *)(&data_DllField_000FA8B8) + (temp_r0_c * 4))), 1);
    sub_DllField_0007412C(arg0, 0, 0xF6, 1);
    temp_r0_2 = sub_DllField_00003A40(M2C_FIELD(arg0, s32 *, 0x110));
    if (!(temp_r0_2 == 3)) {
        if (temp_r0_2 == 4) {
            goto block_8;
        }
        goto block_9;
    }
block_8:
    goto block_20;
block_9:
    if (!(temp_r0_2 == 5)) {
        if (temp_r0_2 == 6) {
            goto block_12;
        }
        goto block_13;
    }
block_12:
    goto block_20;
block_13:
    if (!(temp_r0_2 == 7)) {
        if (temp_r0_2 == 8) {
            goto block_16;
        }
        goto block_17;
    }
block_16:
    goto block_20;
block_17:
    if (!(temp_r0_2 == 9)) {
        if (temp_r0_2 == 0xA) {
            goto block_20;
        }
        goto block_24;
    }
block_20:
    s32 kept1 = 0x6006D;
    if (!(temp_r0_c > 3U)) {
        sub_DllField_00074158(arg0, 0, 0x10A, 0x43);
        sub_DllField_0007412C(arg0, 0, 0x107, 1);
        if (sub_DllField_00000BC8(kept1, -1) != 0) {
            goto block_25;
        }
        goto block_28;
    }
    if (temp_r0_c == 4) {
        goto block_27;
    }
block_24:
    sub_DllField_0007412C(arg0, 0, 0x107, 0);
block_25:
    M2C_FIELD(arg0, u16 *, 0x1C0) = (u16) temp_r0_c;
block_26:
    return;
block_27:
    sub_DllField_00074158(arg0, 0, 0x10A, 0x44);
    sub_DllField_0007412C(arg0, 0, 0x107, 1);
    if (sub_DllField_00000BC8(kept1, -1) != 0) {
        goto block_25;
    }
block_28:
    sub_DllField_00000328(kept1, 0, -1, 0);
    goto block_25;
}
