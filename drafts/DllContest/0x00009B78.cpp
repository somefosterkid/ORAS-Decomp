//@flags: fpreg
//! DllContest:0x00009B78 sub_DllContest_00009B78
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000150D0.h"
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


extern "C" s32 sub_DllContest_000002E0(const void*, u32);
extern "C" s32 sub_DllContest_000004A0(s32, u32, int);


//! DllContest:0x00009B78 sub_DllContest_00009B78
static __forceinline s32 Kind(const u8 *d, u32 n) { return sub_DllContest_000002E0(M2C_FIELD(M2C_FIELD(d, u8 **, 0xCF4) + M2C_FIELD(d, u8 *, 0xCE5) * 4, const void **, 0x2C), n); }
extern "C" void sub_DllContest_00009B78(Unk_DllContestVtable_000150D0 *arg0, u8 arg1, u32 arg2) {
    s32 slot;
    Unk_DllContestVtable_000150D0 *arg0_c = arg0;
    u8 *d;
    u8 arg1_l = arg1;
    u32 arg2_l = arg2;
    Unk_DllContestVtable_000150D0 * arg0_l = arg0_c;
    u8 *game = M2C_FIELD(arg0_l, u8 **, 0xC);
    u8 *d0 = M2C_FIELD(game, u8 **, 0x1C);
    slot = 0;
    u32 i = 1;
    for (;;) {
        if (M2C_FIELD(d0 + i, u8 *, 0xCE9) == M2C_FIELD(d0, u8 *, 0xCE5)) {
            slot = i + 3;
            break;
        }
        i++;
        if (i >= 5) {
            break;
        }
    }
    s32 rhs = M2C_FIELD(arg0_l, s32 *, 0x24C);
    if (slot == rhs) {
        M2C_FIELD(arg0_l, u8 *, 0x254) = arg1_l;
        if (arg2_l <= 3) {
            d = M2C_FIELD(game, u8 **, 0x1C);
            if (Kind(d, arg2_l) == 0) {
                sub_DllContest_000004A0(M2C_FIELD(arg0_l, s32 *, 0x20), arg2_l, 0x6000C);
            } else if (M2C_FIELD(arg0_l, u8 *, 0x254) != 0) {
                sub_DllContest_000004A0(M2C_FIELD(arg0_l, s32 *, 0x20), arg2_l, 0x6000D);
            } else {
                sub_DllContest_000004A0(M2C_FIELD(arg0_l, s32 *, 0x20), arg2_l, 0x6000F);
            }
        }
    }
}
