//! DllBattleVideoPlayer:0x0000403C sub_DllBattleVideoPlayer_0000403C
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


extern "C" s32 sub_DllBattleVideoPlayer_00000218(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattleVideoPlayer_00000230(int, int, int, int);
extern "C" s32 sub_DllBattleVideoPlayer_00000528(s32, s32, int, u8 *);
extern "C" s32 sub_DllBattleVideoPlayer_000085D0(u8 *, u8);




extern "C" s32 sub_DllBattleVideoPlayer_0000403C(u8 *arg0, u32 arg1, u8 *arg3) {
    u8 *temp_r0;
    u8 *temp_r3;

    switch (arg1) {
    default:
        return 0xD;
    case 0:
    case 5:
    case 6:
    case 7:
    case 8:
        sub_DllBattleVideoPlayer_00000218(0, 0, 0);
        /* Duplicate return node #13. Try simplifying control flow for better match */
        return 0xD;
    case 1:
        temp_r3 = arg0 + 0x10;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4F8), s32 *, 0x24) = 0;
        if (M2C_FIELD(arg0, u8 *, 0x33) != 0) {
            sub_DllBattleVideoPlayer_00000528(M2C_FIELD(temp_r3, s32 *, 0x60), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4F8), s32 *, 0x98), 0, temp_r3);
            /* Duplicate return node #16. Try simplifying control flow for better match */
            return 0x13;
        }
        if (sub_DllBattleVideoPlayer_000085D0(arg0, M2C_FIELD(temp_r3, u8 *, 0x22)) != 0) {
            return 0x13;
        }
        M2C_FIELD(arg0, s8 *, 0x2C) = 1;
        sub_DllBattleVideoPlayer_00000230(2, 0, 8, 0);
        M2C_FIELD(arg0, s32 *, 0x28) = 1;
        return 0xD;
    case 2:
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4F8), s32 *, 0x24) = 0;
        return 0x10;
    case 3:
        temp_r0 = M2C_FIELD(arg0, u8 **, 0x4F8);
        M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x271) = 1;
        if (M2C_FIELD(arg0, u8 *, 0x33) != 0) {
            sub_DllBattleVideoPlayer_00000528(M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4F8), s32 *, 0x98), 0, arg3);
            /* Duplicate return node #22. Try simplifying control flow for better match */
            return 0x14;
        }
        if (sub_DllBattleVideoPlayer_000085D0(arg0, M2C_FIELD(arg0, u8 *, 0x32)) == 0) {
            /* Duplicate return node #24. Try simplifying control flow for better match */
            M2C_FIELD(arg0, s8 *, 0x2C) = 1;
            sub_DllBattleVideoPlayer_00000230(2, 0, 8, 0);
            M2C_FIELD(arg0, s32 *, 0x28) = 1;
            return 0xD;
        }
        return 0x14;
    case 4:
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4F8), s32 *, 0x24) = 0;
        return 0x12;
    }
}
