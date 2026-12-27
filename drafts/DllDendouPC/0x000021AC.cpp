//@flags: fpreg
//! DllDendouPC:0x000021AC sub_DllDendouPC_000021AC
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


extern "C" s32 sub_DllDendouPC_00000338(s32);
extern "C" s32 sub_DllDendouPC_000003A0(u8 **, s32, int, s32);
extern "C" s32 sub_DllDendouPC_000003A8(u8 **, s32, s32, int, int);
extern "C" s32 sub_DllDendouPC_000003B0(s32);
extern "C" s32 sub_DllDendouPC_000003B8(u8 **, s32);
extern "C" s32 sub_DllDendouPC_000003C0(...);
extern "C" s32 sub_DllDendouPC_000003C8(...);
extern "C" s32 sub_DllDendouPC_000003D0(s32, s32, int);
extern "C" s32 sub_DllDendouPC_000003D8(s32);
extern "C" s32 sub_DllDendouPC_000003E0(s32);
extern "C" s32 sub_DllDendouPC_000003E8(s32);
extern "C" s32 sub_DllDendouPC_000003F0(s32);
extern "C" s32 sub_DllDendouPC_000003F8(s32, s32, int, int, s32);
extern "C" s32 sub_DllDendouPC_00000400(s32, s32, int, int);
extern "C" s32 sub_DllDendouPC_00000408(s32, int, int, s32);
extern "C" s32 sub_DllDendouPC_00002FD4(u8 *, u8 *);
extern "C" s32 sub_DllDendouPC_000030E0(u8 *, u8 *);

















extern "C" void sub_DllDendouPC_000021AC(int unused_g6, u8 * arg0) {
    bool h5 = M2C_FIELD(unused_g6, u8 *, 0xC) == 1;
    u8 * h1 = arg0;
    s32 temp_r0_8;
    s32 var_r4;
    u8 temp_r0_5;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 *temp_r0;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;
    u8 *temp_r6;
    if (h5) {
        goto block_40;
    }
    var_r4 = 0;
loop_2:
    temp_r0 = arg0 + (var_r4 * 0x14);
    temp_r6 = temp_r0 + 0x14;
    if (M2C_FIELD((temp_r0 + 0x14), u8 *, 0x10) == 1) {
        goto block_5;
    }
    if (M2C_FIELD(temp_r6, u8 *, 0x11) == 1) {
        goto block_7;
    }
    goto block_9;
block_5:
    temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x10);
    s8 h0 = M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 0xC)(temp_r0_2, var_r4) == 0;
    if (h0) {
        goto block_14;
    }
    sub_DllDendouPC_000003A0(M2C_FIELD(arg0, u8 ***, 0x10), M2C_FIELD(temp_r6, s32 *, 0xC), 0, 0);
    temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x10);
    M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32, u8 *, s32), 8)(temp_r0_3, var_r4, temp_r6, 0);
    M2C_FIELD(temp_r6, s8 *, 0x10) = 0;
    M2C_FIELD(temp_r6, u8 *, 0x11) = 1U;
block_7:
    temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x10);
    if (M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32), 0xC)(temp_r0_4, var_r4) == 0) {
        goto block_9;
    }
    sub_DllDendouPC_000003A8(M2C_FIELD(arg0, u8 ***, 0x10), var_r4, M2C_FIELD(temp_r6, s32 *, 0xC), 0, 0);
    u8 * h3 = temp_r6;
    M2C_FIELD(h3, u8 *, 0x11) = 0U;
block_9:
    var_r4 += 1;
    if (var_r4 < 6) {
        goto loop_2;
    }
    sub_DllDendouPC_000003B0(M2C_FIELD(arg0, s32 *, 4));
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x8C);
    temp_r4 = temp_r5 + 0x18;
    temp_r0_5 = M2C_FIELD(temp_r5, u8 *, 0x2B);
    switch (temp_r0_5) {
    case 0:
        {
            goto block_20;
        }
        break;
    case 1:
        {
            goto block_15;
        }
        break;
    }
    if (temp_r0_5 != 2) {
        goto block_20;
    }
    goto block_18;
block_14:
    sub_DllDendouPC_000003B8(M2C_FIELD(arg0, u8 ***, 0x10), var_r4);
    goto block_9;
block_15:
    if (sub_DllDendouPC_00002FD4(temp_r5, temp_r4) == 0) {
        goto block_17;
    }
    M2C_FIELD(temp_r4, s8 *, 0x13) = 2;
block_17:
    goto block_20;
block_18:
    u8 * h4 = temp_r5;
    if (sub_DllDendouPC_000030E0(h4, temp_r4) == 0) {
        goto block_20;
    }
    sub_DllDendouPC_000003C0(M2C_FIELD(temp_r4, s32 *, 0xC), M2C_FIELD(temp_r5, s32 *, 0x10), 0, M2C_FIELD(temp_r4, s32 *, 0x14) + 3, 0, 0);
    M2C_FIELD(temp_r4, s8 *, 0x12) = 1;
    M2C_FIELD(temp_r4, s8 *, 0x11) = 1;
    M2C_FIELD(temp_r4, s8 *, 0x13) = 0;
block_20:
    temp_r0_6 = M2C_FIELD(arg0, u8 **, 0x8C);
    if (M2C_FIELD(temp_r0_6, u8 *, 0x29) == 0) {
        goto block_24;
    }
    if (M2C_FIELD(arg0, u8 *, 0xBD) != 0) {
        goto block_24;
    }
    u8 *temp_r0_6_s14 = temp_r0_6 + 0x14;
    if (M2C_FIELD(M2C_FIELD(temp_r0_6_s14, u8 **, 0x10), u8 *, 0x344) != 1) {
        goto block_24;
    }
    M2C_FIELD(arg0, u8 *, 0xBC) = 1U;
block_24:
    temp_r1 = M2C_FIELD(temp_r0_6_s14, u8 **, 0x24);
    if (temp_r1 == 0) {
        goto block_31;
    }
    s8 h6 = M2C_FIELD(temp_r1, u8 *, 0x344);
    if (h6 == 0) {
        goto block_28;
    }
    if (M2C_FIELD(temp_r0_6, u8 *, 0x29) == 0) {
        goto block_28;
    }
    goto block_29;
block_28:
    goto block_31;
block_29:
    if (M2C_FIELD(arg0, u8 *, 0xBC) == 1) {
        goto block_32;
    }
    goto block_33;
block_31:
    sub_DllDendouPC_000003C8(M2C_FIELD(arg0, s32 *, 0xB4), 0);
    goto block_33;
block_32:
    sub_DllDendouPC_000003C8(M2C_FIELD(h1, s32 *, 0xB4), temp_r0_6);
    M2C_FIELD(arg0, u8 *, 0xBC) = 0U;
    M2C_FIELD(arg0, u8 *, 0xBD) = 1U;
block_33:
    sub_DllDendouPC_000003D0(M2C_FIELD(arg0, s32 *, 0xB4), M2C_FIELD(arg0, s32 *, 0xB8), 0);
    temp_r4_2 = M2C_FIELD(arg0, u8 **, 0x8C);
    sub_DllDendouPC_000003D8(M2C_FIELD(temp_r4_2, s32 *, 0x14));
    sub_DllDendouPC_000003E0(M2C_FIELD(temp_r4_2, s32 *, 0x14));
    sub_DllDendouPC_000003E8(M2C_FIELD(arg0, s32 *, 8));
    sub_DllDendouPC_000003F0(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8C), s32 *, 0x14));
    temp_r1_2 = M2C_FIELD(arg0, u8 **, 0x8C);
    temp_r0_7 = M2C_FIELD((temp_r1_2 + 0x14), u8 **, 0x10);
    if (temp_r0_7 == 0) {
        goto block_37;
    }
    u8 h2 = M2C_FIELD(temp_r0_7, u8 *, 0x344);
    if (h2 == 0) {
        goto block_37;
    }
    if (M2C_FIELD(temp_r1_2, u8 *, 0x29) == 0) {
        goto block_37;
    }
    goto block_38;
block_37:
    goto block_39;
block_38:
    temp_r0_8 = sub_DllDendouPC_00000338(M2C_FIELD(arg0, s32 *, 8));
    sub_DllDendouPC_000003F8(temp_r0_8, M2C_FIELD(arg0, s32 *, 0xB8), 0, 0, 3);
    sub_DllDendouPC_00000400(temp_r0_8, M2C_FIELD(arg0, s32 *, 0xB8), 0, 3);
block_39:
    sub_DllDendouPC_00000408(M2C_FIELD(arg0, s32 *, 8), 0, 1, 1);
    return;
block_40:
    return;
}
