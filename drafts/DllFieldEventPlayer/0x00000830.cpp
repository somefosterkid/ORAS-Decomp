//! DllFieldEventPlayer:0x00000830 sub_DllFieldEventPlayer_00000830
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


extern "C" s32 sub_DllFieldEventPlayer_00000190(s32);
extern "C" s32 sub_DllFieldEventPlayer_00000198(u8 **, int, int);
extern "C" s32 sub_DllFieldEventPlayer_000001A0(void);
extern "C" s32 sub_DllFieldEventPlayer_000001A8(s32, int, u8);
extern "C" s32 sub_DllFieldEventPlayer_000001B8(int, int, int, int);
extern "C" s32 sub_DllFieldEventPlayer_000001E0(s32);
extern "C" s32 sub_DllFieldEventPlayer_000001F8(s32);
extern "C" s32 sub_DllFieldEventPlayer_00000208(s32);








extern "C" s32 sub_DllFieldEventPlayer_00000830(u8 *arg0, u8 *arg1) {
    s32 temp_r7;
    u32 temp_r1;
    u8 **temp_r0;
    u8 **temp_r5;
    u8 **temp_r6;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x18);
    temp_r0 = M2C_FIELD(arg0, u8 ***, 0x1C);
    temp_r7 = M2C_FIELD(temp_r0, s32 *, 0xC);
    switch (temp_r1) {
    case 0: goto sw0_0;
    case 1: goto sw0_1;
    case 2: goto sw0_2;
    case 3: goto sw0_3;
    case 4: goto sw0_4;
    case 5: goto sw0_5;
    default: goto block_2;
    }
block_2:
    goto block_17;
sw0_0:
    sub_DllFieldEventPlayer_000001E0(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0x24));
    M2C_FIELD(arg0, u32 *, 0x18) = (u32) (M2C_FIELD(arg0, u32 *, 0x18) + 1);
sw0_1:
    temp_r5 = M2C_FIELD(arg0, u8 ***, 0x1C);
    M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(u8 **, s32, s32), 0xC)(temp_r5, sub_DllFieldEventPlayer_00000190(temp_r7), 0);
    sub_DllFieldEventPlayer_00000198(M2C_FIELD(arg0, u8 ***, 0x1C), 0, 1);
    sub_DllFieldEventPlayer_000001A8(temp_r7, 0xF8, M2C_FIELD(arg0, u8 *, 0x20));
    goto block_13;
sw0_2:
    if (sub_DllFieldEventPlayer_000001F8(temp_r7) == 0) goto block_17;
    if (M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x1C), u8 *, 0x24) != 0) goto block_17;
block_13:
    M2C_FIELD(arg0, u32 *, 0x18) = (u32) (M2C_FIELD(arg0, u32 *, 0x18) + 1);
    goto block_17;
sw0_3:
    sub_DllFieldEventPlayer_000001A0();
    goto block_13;
sw0_4:
    sub_DllFieldEventPlayer_000001B8(0xA00B1, 0, -1, 0);
    temp_r6 = M2C_FIELD(arg0, u8 ***, 0x1C);
    M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0), s32 (**)(u8 **, s32, s32), 0xC)(temp_r6, sub_DllFieldEventPlayer_00000190(temp_r7), 0);
    sub_DllFieldEventPlayer_00000198(M2C_FIELD(arg0, u8 ***, 0x1C), 0xB, 1);
    sub_DllFieldEventPlayer_00000208(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x48), s32 *, 0x1D0));
    goto block_13;
sw0_5:
    if (M2C_FIELD(temp_r0, u8 *, 0x24) == 0xB) goto block_18;
block_17:
    return 0;
block_18:
    sub_DllFieldEventPlayer_000001A0();
    return 1;
}
