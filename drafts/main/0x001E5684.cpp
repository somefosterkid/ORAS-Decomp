//! 0x001E5684 sub_main_001E5684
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


extern "C" s32 sub_00126174(int, int);
extern "C" s32 sub_main_001E856C(u8, u8);
extern "C" s32 sub_main_001E89F8(...);
extern "C" s32 sub_main_003016D8(u8 *);
extern "C" s32 sub_main_0045D2C0(...);





extern "C" void sub_main_001E5684(u8 *arg0, u8 arg1, u8 arg2, s32 arg3) {
    s32 var_z;
    s8 var_r0;
    s8 var_r0_2;

    M2C_FIELD(arg0, u8 *, 0x83A) = arg1;
    M2C_FIELD(arg0, u8 *, 0x839) = arg2;
    if (arg2 == 0) {
        M2C_FIELD(arg0, s8 *, 0) = 0;
    } else {
        var_r0 = 1;
        if (arg2 != 1) {
            if (arg2 == 2) {
                var_r0 = 2;
                goto block_16;
            }
            var_z = arg2 == 3;
            if (arg2 == 3) {
                var_r0 = 3;
            } else {
                var_z = arg2 == 4;
            }
            if (!var_z) {
                sub_00126174(0, 0);
            } else {
                goto block_16;
            }
        } else {
block_16:
            M2C_FIELD(arg0, s8 *, 0) = var_r0;
        }
    }
    if (arg1 == 2) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x838) = var_r0_2;
    if (arg3 != 0) {
        M2C_FIELD(arg0, s32 *, 0x83C) = sub_main_001E856C(M2C_FIELD(arg0, u8 *, 0x83A), M2C_FIELD(arg0, u8 *, 0x839));
        sub_main_003016D8(arg0 + 0x840);
        sub_main_001E89F8(M2C_FIELD(arg0, s32 *, 0x83C), M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0xB70), s32 (**)(...), 0x34)(M2C_FIELD(arg0, u8 ***, 0xB70)), arg0 + 0x840);
    }
    sub_main_0045D2C0(*M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB78), s32 **, 0x1C) + 0x19000 + 0x5E0, M2C_FIELD(arg0, u8 *, 0x839), M2C_FIELD(arg0, s8 *, 0x838));
}
