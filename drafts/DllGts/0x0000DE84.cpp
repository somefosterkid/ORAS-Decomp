//! DllGts:0x0000DE84 sub_DllGts_0000DE84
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


extern "C" void *sub_DllGts_000001F4(u8 *);
extern "C" s32 sub_DllGts_000001FC(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllGts_00000254(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllGts_00000A7C(u8);
extern "C" s8 sub_DllGts_00000B0C(u16, u8);
extern "C" s32 sub_DllGts_00000B14(s32, u16 *, s32, s32, u8 *);
extern "C" s32 sub_DllGts_00014900(u8 *, u16, u8, u8);
extern "C" s32 sub_DllGts_00014ACC(...);
extern "C" s32 sub_DllGts_00014C70(u8 *, u8 *, u16, s32);









extern s32 data_DllGts_0001D000;

extern "C" void sub_DllGts_0000DE84(u8 *arg0, s32 arg1) {
    u16 spC[6];
    s32 var_r3;
    s32 var_r5;
    s8 var_r0_3;
    u8 temp_r1;
    u8 var_r0;
    u8 var_r0_2;
    u8 *temp_r3;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r7;

    temp_r4 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x10) + ((arg1 * 8) + 0x412C)), u8 **, 0);
    if (M2C_FIELD(temp_r4, u8 *, 0x29) != 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    sub_DllGts_00014C70(M2C_FIELD(arg0, u8 **, 0x24), temp_r4 + 0xC, M2C_FIELD(temp_r4, u16 *, 0), var_r3);
    sub_DllGts_00014900(M2C_FIELD(arg0, u8 **, 0x24), M2C_FIELD(temp_r4, u16 *, 4), M2C_FIELD(temp_r4, u8 *, 6), M2C_FIELD(temp_r4, u8 *, 7));
    temp_r7 = M2C_FIELD(arg0, u8 **, 0x24);
    var_r5 = 0;
    if (sub_DllGts_00000A7C(M2C_FIELD(temp_r4, u8 *, 0x31)) != 0) {
        var_r5 = 1;
    }
    sub_DllGts_00000254(sub_DllGts_000001F4(temp_r7), 0, 0x2FB, var_r5);
    spC[0] = M2C_FIELD(temp_r4, u16 *, 0);
    var_r0 = M2C_FIELD(temp_r4, u8 *, 2);
    if ((s32) var_r0 >= 3) {
        sub_DllGts_000001FC(0, 0, 0);
        var_r0 = 0;
    }
    M2C_FIELD(spC, u8 *, 0x3) = M2C_FIELD((&data_DllGts_0001D000 + var_r0), u8 *, 0);
    temp_r1 = M2C_FIELD(temp_r4, u8 *, 0xA);
    M2C_FIELD(spC, u8 *, 0x2) = temp_r1;
    var_r0_2 = M2C_FIELD(temp_r4, u8 *, 0x28);
    if (var_r0_2 != 0) {
        var_r0_2 = 1;
    }
    M2C_FIELD(spC, u8 *, 0x4) = var_r0_2;
    M2C_FIELD(spC, s8 *, 0x5) = 0;
    M2C_FIELD(spC, s32 *, 0x8) = M2C_FIELD(temp_r4, s32 *, 0x2C);
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x24);
    if ((M2C_FIELD(temp_r5, s32 *, 0x98) == 0) && (M2C_FIELD(temp_r5, s32 *, 0x9C) == 0)) {
        var_r0_3 = sub_DllGts_00000B0C(spC[0], temp_r1);
        if (var_r0_3 != 0) {
            var_r0_3 = 1;
        }
        M2C_FIELD(temp_r5, s8 *, 0xC1) = var_r0_3;
        M2C_FIELD(temp_r5, s32 *, 0x98) = sub_DllGts_00000B14(M2C_FIELD(temp_r5, s32 *, 0x94), &spC[0], M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38), temp_r5 + 0xB0);
        M2C_FIELD((temp_r5 + 0x98), s32 *, 4) = 1;
    } else {
        temp_r3 = temp_r5 + 0xA4;
        M2C_FIELD(temp_r5, s32 *, 0xA4) = (s32) M2C_FIELD(spC, s32 *, 0);
        M2C_FIELD(temp_r3, s32 *, 4) = (s32) M2C_FIELD(spC, s32 *, 4);
        M2C_FIELD(temp_r3, s32 *, 8) = (s32) M2C_FIELD(spC, s32 *, 8);
        if (M2C_FIELD(temp_r5, s32 *, 0x9C) == 3) {
            M2C_FIELD(temp_r5, s32 *, 0x9C) = 6;
        } else {
            M2C_FIELD(temp_r5, s32 *, 0xA0) = 1;
        }
    }
    sub_DllGts_00014ACC(M2C_FIELD(arg0, u8 **, 0x24), temp_r4 + 0x44, temp_r4 + 0x5E, M2C_FIELD(temp_r4, u16 *, 0x34), (s32) M2C_FIELD(temp_r4, u16 *, 0x36));
}
