//! DllPuzzle:0x0000592C sub_DllPuzzle_0000592C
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


extern "C" s32 sub_DllPuzzle_00000188(s32);
extern "C" s32 sub_DllPuzzle_00000228(s32, int);
extern "C" s32 sub_DllPuzzle_000002B8(int);
extern "C" s32 sub_DllPuzzle_000004C0(...);
extern "C" f32 sub_DllPuzzle_00000650(s32);
extern "C" s32 sub_DllPuzzle_00000658(...);
extern "C" s32 sub_DllPuzzle_00000660(s32);
extern "C" s32 sub_DllPuzzle_00000668(s32);
extern "C" s32 sub_DllPuzzle_00000670(s32, int, int, s32);









//! DllPuzzle:0x0000592C sub_DllPuzzle_0000592C
extern "C" void sub_DllPuzzle_0000592C(u8 *arg0) {
    u8* arg0_c63;
    s32 temp_sb;
    f32 temp_s0;
    
    s32 temp_sl;
    u32 var_r7;
    u8 var_r4;
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *temp_r5;
    arg0_c63 = arg0;
    if (M2C_FIELD(arg0_c63, u8 *, 0xCE) == 0) {
        temp_r0 = M2C_FIELD(arg0_c63, u8 **, 4);
        var_r7 = 0;
        temp_sl = M2C_FIELD(temp_r0, s32 *, 0x30);
        temp_sb = M2C_FIELD((temp_r0 + 0x30), s32 *, 4);
        do {
            var_r4 = 0;
            do {
                u8 var_r4_t1 = var_r4;
                u8 var_r4_t52 = var_r4_t1;
                temp_r5 = arg0_c63 + (var_r4_t52 * 0x10);
                if ((s32) M2C_FIELD(temp_r5, s32 *, 0x10) <= 0) {
                    temp_s0 = sub_DllPuzzle_00000650(M2C_FIELD(temp_r5, s32 *, 8));
                    if (!(temp_s0 < 0.0f) && (M2C_BITWISE(s32, temp_s0) <= 0x3C23D70A)) {
                        M2C_FIELD(temp_r5, s32 *, 0x10) = (s32) ((sub_DllPuzzle_000002B8(0xA) + 6) * 0x1E);
                        if (sub_DllPuzzle_000002B8(0x64) < 0x32) {
                            sub_DllPuzzle_00000658(M2C_FIELD(temp_r5, s32 *, 8), 0xC, 0);
                            sub_DllPuzzle_00000228(M2C_FIELD(temp_r5, s32 *, 8), 0);
                        }
                    }
                }
                var_r4 += 1;
                M2C_FIELD(temp_r5, s32 *, 0x10) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x10) - 1);
            } while ((u32) var_r4 < 3U);
            temp_r4 = arg0 + (var_r7 * 0x10);
            sub_DllPuzzle_00000660(M2C_FIELD(temp_r4, s32 *, 8));
            if ((sub_DllPuzzle_00000668(M2C_FIELD(temp_r4, s32 *, 8)) != 0) && (sub_DllPuzzle_00000188(M2C_FIELD(temp_r4, s32 *, 8)) != 0)) {
                sub_DllPuzzle_00000658(M2C_FIELD(temp_r4, s32 *, 8), 0, 0);
                sub_DllPuzzle_00000228(M2C_FIELD(temp_r4, s32 *, 8), 1);
            }
            var_r7 += 1;
        } while (var_r7 < 3U);
        sub_DllPuzzle_000004C0(temp_sl, temp_sb, 1, 1, 1);
        sub_DllPuzzle_000004C0(temp_sl, temp_sb, 1, 1, 2);
        sub_DllPuzzle_00000670(temp_sl, 2, 1, 1);
        return;
    }
    return;
}
