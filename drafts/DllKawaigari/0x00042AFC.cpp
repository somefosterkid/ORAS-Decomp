//@flags: fpreg
//! DllKawaigari:0x00042AFC sub_DllKawaigari_00042AFC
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


extern "C" s32 sub_DllKawaigari_00000240(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllKawaigari_00000288(...);
extern "C" s32 sub_DllKawaigari_00000C28(...);
extern "C" s32 sub_DllKawaigari_0001D7C8(u8 *, int, int, int);
extern "C" s32 sub_DllKawaigari_0001DC18(u8 *, s32, s32);





extern s32 data_DllKawaigari_000E0CA0;
extern s32 data_DllKawaigari_000E0D38;

extern "C" s32 sub_DllKawaigari_00042AFC(u8 *arg0) {
    s32 *temp_r5;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r8;
    s32 var_r0;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r7;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x54);
    if (temp_r0 >= 0x26U) {
        sub_DllKawaigari_00000240(0, 0, 0);
        goto block_8;
    }
    var_r7 = 1;
    var_r4 = 0;
    temp_r5 = M2C_FIELD(((s32 *)((u8 *)(&data_DllKawaigari_000E0CA0) + (temp_r0 * 4))), s32 **, 0);
    temp_r8 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0xC);
    if (*temp_r5 != 0xCA) {
        do {
            if (sub_DllKawaigari_00000C28(M2C_FIELD(arg0, s32 *, 0x20), temp_r8, M2C_FIELD(((s32 *)((u8 *)(temp_r5) + (var_r4 * 4))), s32 *, 0)) == 0) {
                var_r7 = 0;
            } else {
                sub_DllKawaigari_00000288(M2C_FIELD(arg0, s32 *, 0x20), temp_r8, M2C_FIELD(((s32 *)((u8 *)(temp_r5) + (var_r4 * 4))), s32 *, 0));
            }
            var_r4 += 1;
        } while (M2C_FIELD(((s32 *)((u8 *)(temp_r5) + (var_r4 * 4))), s32 *, 0) != 0xCA);
        if (var_r7 != 0) {
            goto block_8;
        }
    } else {
block_8:
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x58);
        var_r4_2 = M2C_FIELD(((s32 *)((u8 *)(&data_DllKawaigari_000E0D38) + (temp_r0_2 * 0x28))), s32 *, 0x20);
        if (var_r4_2 != 0x26) {
            if (var_r4_2 == 0x27) {
                var_r0 = M2C_FIELD(arg0, s32 *, 0x50);
            } else {
                goto block_11;
            }
        } else {
            temp_r1 = M2C_FIELD(arg0, s32 *, 0x60);
            if (temp_r1 == 0) {
                var_r4_2 = 0x20;
            } else if (temp_r1 == 1) {
                var_r4_2 = 0x22;
            } else {
                var_r4_2 = 0x1E;
            }
block_11:
            switch (temp_r0_2) {                    /* irregular */
            case 5:
            case 6:
            case 7:
                sub_DllKawaigari_0001D7C8(arg0, 1, 0x3F, 8);
                break;
            case 12:
                sub_DllKawaigari_0001D7C8(arg0, 1, 0x3F, 7);
                break;
            }
            sub_DllKawaigari_0001DC18(arg0, var_r4_2, M2C_FIELD(arg0, s32 *, 0x50));
            var_r0 = 2;
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = var_r0;
    }
    return 0;
}
