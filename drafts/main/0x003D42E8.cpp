//@flags: fpreg
//! 0x003D42E8 sub_main_003D42E8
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


extern "C" s32 sub_main_00406E94(...);

extern s32 data_005862E4;
extern s32 data_005865F0;
extern s32 data_00586794;

//! 0x003D42E8 sub_main_003D42E8
extern "C" void sub_main_003D42E8(s32 *arg0, s32 arg1) {
    s32 arg1_c;
    s32 temp_r5;
    u16 *temp_r5_2;
    u16 temp_r1_3;
    u32 var_r0;
    u32 var_r0_2;
    u32 var_r4;
    u32 var_r7;
    s32 *temp_r1;
    s32 *temp_r1_2;

    temp_r5 = *arg0 + 0x13140;
    var_r0 = 0;
loop_1:
    temp_r1 = (s32 *)((u8 *)(&data_005862E4) + (var_r0 * 0xA));
    if (M2C_FIELD(temp_r1, u16 *, 8) != arg1) {
        goto block_4;
    }
    if (!(M2C_FIELD(temp_r1, u16 *, 2) & 2)) {
        goto block_4;
    }
    sub_main_00406E94(temp_r5, M2C_FIELD(((s32 *)((u8 *)(&data_005862E4) + (var_r0 * 0xA))), u16 *, 0));
    goto block_5;
block_4:
    var_r0 += 1;
    if (var_r0 < 0x4EU) {
        goto loop_1;
    }
block_5:
    var_r0_2 = 0;
loop_6:
    temp_r1_2 = (s32 *)((u8 *)(&data_00586794) + (var_r0_2 * 4));
    if (M2C_FIELD(temp_r1_2, u8 *, 2) == 0) {
        goto block_9;
    }
    if (M2C_FIELD(temp_r1_2, u16 *, 0) != arg1) {
        goto block_9;
    }
    arg1_c = arg1;
    var_r7 = 0;
    goto loop_11;
block_9:
    var_r0_2 += 1;
    if (var_r0_2 < 0x27U) {
        goto loop_6;
    }
    return;
loop_11:
    temp_r5_2 = (u16 *)((s32 *)((u8 *)(&data_005865F0) + (var_r7 * 0xA)));
    if (*temp_r5_2 != arg1_c) {
        goto block_13;
    }
    var_r4 = 0;
    goto loop_14;
block_13:
    goto block_19;
loop_14:
    temp_r1_3 = M2C_FIELD(((u16 *)((u8 *)(temp_r5_2) + (var_r4 * 2))), u16 *, 2);
    if (temp_r1_3 == 0) {
        goto block_16;
    }
    goto block_17;
block_16:
    goto block_18;
block_17:
    s32 a_97 = temp_r5;
    sub_main_00406E94(a_97, temp_r1_3);
block_18:
    var_r4 += 1;
    if (var_r4 < 4U) {
        goto loop_14;
    }
block_19:
    var_r7 += 1;
    if (var_r7 < 0x2AU) {
        goto loop_11;
    }
    return;
}
