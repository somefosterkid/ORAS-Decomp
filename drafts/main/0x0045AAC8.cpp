//! 0x0045AAC8 sub_main_0045AAC8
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


extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s16 sub_main_003CBD90(u16);
extern "C" u8 *sub_main_003CBFF4(...);
extern "C" u8 *sub_main_003CC010(u16);




static __forceinline void Body_arg0(u8 * const &arg0, s16 arg1) {
    s32 var_r4;
    u32 var_r3;
    u8 *temp_r0;
    u8 *temp_r2;
    u8 *temp_r5;
    u8 *temp_r7;
    u8 *temp_r8;
    u8 *var_r0;
    if (((M2C_FIELD(arg0, u16 *, 0x32E) - 0xFF00) - 0xFF) == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    temp_r2 = arg0 + 0x32C;
    var_r3 = 0;
    temp_r8 = arg0 + 0x330;
    var_r0 = arg0 + 0x330;
    u8 * temp_r2_in = temp_r2;
    M2C_FIELD(temp_r2_in, s16 *, 2) = arg1;
    do {
        {
            s16 *at = &M2C_FIELD(var_r0, s16 *, 0);
            at[0] = 0xFF;
            at[1] = 0;
            at[2] = 0;
        }
        {
            s8 *g_6 = &M2C_FIELD(var_r0, s8 *, 6);
            (*g_6) = 0;
            M2C_FIELD(var_r0, s16 *, 8) = 0;
            var_r3 += 1;
            M2C_FIELD(var_r0, s16 *, 0xA) = 0;
            var_r0 += 0xC;
        }
    } while (var_r3 < 0x1CU);
    M2C_FIELD(temp_r2, s8 *, 0x154) = 0;
    M2C_FIELD(temp_r2, s8 *, 0x155) = 0;
    M2C_FIELD(temp_r2, s8 *, 0x156) = 0;
    M2C_FIELD(temp_r2, u8 *, 0x157) = (u8) (M2C_FIELD(temp_r2, u8 *, 0x157) & ~1);
    temp_r0 = sub_main_003CBFF4(M2C_FIELD(sub_main_003CC010(M2C_FIELD(arg0, u16 *, 0x32E)), u8 *, 3));
    temp_r7 = temp_r0;
    u8 *arg0_330 = arg0 + 0x330;
    M2C_FIELD(arg0_330, s16 *, 0x0) = 0xAD;
    var_r4 = 0;
    M2C_FIELD(temp_r8, u16 *, 2) = (u16) M2C_FIELD(temp_r0, u16 *, 2);
    M2C_FIELD(temp_r8, u16 *, 4) = (u16) M2C_FIELD(temp_r7, u16 *, 4);
    M2C_FIELD(temp_r8, u8 *, 6) = (u8) M2C_FIELD(temp_r7, u8 *, 6);
    do {
        u8 *temp_r0_2;
        temp_r5 = temp_r8 + (var_r4 * 0xC);
        M2C_FIELD(temp_r5, s16 *, 0xC) = sub_main_003CBD90(var_r4);
        temp_r0_2 = temp_r7 + (var_r4 * 6);
        var_r4 += 1;
        M2C_FIELD(temp_r5, u16 *, 0xE) = (u16) M2C_FIELD(temp_r0_2, u16 *, 8);
        M2C_FIELD(temp_r5, u16 *, 0x10) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0xA);
        M2C_FIELD(temp_r5, u8 *, 0x12) = (u8) M2C_FIELD(temp_r0_2, u8 *, 0xC);
    } while ((u32) var_r4 < 5U);
}

extern "C" void sub_main_0045AAC8(u8 *arg0, s16 arg1) {
    Body_arg0(arg0, arg1);
}
