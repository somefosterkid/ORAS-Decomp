//! DllBox:0x00016C9C sub_DllBox_00016C9C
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


extern "C" s32 sub_DllBox_00000180(s32);
extern "C" s32 sub_DllBox_00000188(s32, int);
extern "C" s32 sub_DllBox_000001D0(int, int, int, s32);
extern "C" s32 sub_DllBox_000001E0(s32);
extern "C" u32 sub_DllBox_000002A0(void* p);
extern "C" s32 sub_DllBox_00010748(u8 *, int);
extern "C" s32 sub_DllBox_000122D0(...);
extern "C" s32 sub_DllBox_00012334(...);
extern "C" s32 sub_DllBox_000132B4(...);









extern "C" s32 sub_DllBox_00016C9C(u8 *arg0) {
    u32 temp_r0;
    u8 temp_r0_3;
    u8 *temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r6;

    temp_r6 = M2C_FIELD(arg0, u8 **, 0x50);
    temp_r4 = arg0 + 4;
    temp_r0 = sub_DllBox_000002A0(M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 4), void **, 0x18));
    switch (temp_r0) {
    case 3:
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x50);
        {
            u8 idx = M2C_FIELD(temp_r4, u8 *, 0x1E);
            sub_DllBox_000132B4(temp_r0_2 + 0x400 + 0x104, M2C_FIELD(temp_r0_2, s32 *, 0x520), M2C_FIELD(temp_r4, s16 *, 0x20), idx);
        }
        if (sub_DllBox_00000180(M2C_FIELD(temp_r6, s32 *, 0x520)) == 0) goto block_10;
        /* fall through */
    case 1:
        return 0x40;
    case 0:
    case 2:
    case 4:
        break;
    }
block_9:
    temp_r4_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), u8 **, 4);
    sub_DllBox_000122D0(arg0, 1, 0, sub_DllBox_00012334(temp_r4_2, sub_DllBox_000001E0(M2C_FIELD(temp_r4_2, s32 *, 0x1C))));
    return 0x3F;
block_10:
    if (!(sub_DllBox_00000188(M2C_FIELD(temp_r6, s32 *, 0x520), 2) == 0)) {
      sub_DllBox_000001D0(0x6000C, 0, -1, 0);
      goto block_9;
    }
    temp_r0_3 = M2C_FIELD(temp_r4, u8 *, 0x1E);
    if (!((u32) temp_r0_3 < 0x1EU)) {
      M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), u8 *, 0x32) = (u8) (temp_r0_3 - 0x1E);
      M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s8 *, 0x33) = 0xFE;
      goto block_16;
    }
    if ((u16) M2C_FIELD(temp_r4, s16 *, 0x20) == 0xFF) goto block_17;
    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), u8 *, 0x32) = temp_r0_3;
    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s8 *, 0x33) = (s8) (u16) M2C_FIELD(temp_r4, s16 *, 0x20);
block_16:
    sub_DllBox_000001D0(0x60001, 0, -1, 0);
    return sub_DllBox_00010748(arg0, 0);
block_17:
    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), u8 *, 0x32) = temp_r0_3;
    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s8 *, 0x33) = 0xFD;
    goto block_16;
}
