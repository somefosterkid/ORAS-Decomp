//@flags: fpreg
//! DllBox:0x00016B3C sub_DllBox_00016B3C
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

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_DllBox_000118B4(...);
extern "C" s32 sub_DllBox_000001B8(...);
extern "C" s32 sub_DllBox_00000328(...);
extern "C" s32 sub_DllBox_00010600(...);
extern "C" s32 sub_DllBox_000001E0(s32);
extern "C" s32 sub_DllBox_00010568(...);
extern "C" s32 sub_DllBox_0000F574(u8 *);
extern "C" s32 sub_DllBox_0000F5E0(u8 *, int, int);
extern "C" s32 sub_DllBox_00012334(...);
extern "C" s32 sub_DllBox_000122D0(...);










//! DllBox:0x00016B3C sub_DllBox_00016B3C
extern u8 data_DllBox_000208D0[];
static __forceinline s32 Call1(s32 a0, const s32 &a1, s32 a2) { return sub_DllBox_00000328(a0, a1, a2); }
extern "C" s32 sub_DllBox_00016B3C(u8 *arg0) {
    u8* temp_r6;
    u8* temp_r4;
    u8* temp_r5;
    s32 var_r4;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    temp_r4 = arg0 + 4;
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x50);
    switch ((M2C_FIELD(temp_r5, s32 *, 0x558))) {
        /* irregular */
    case 0:
        temp_r6 = M2C_FIELD(temp_r5, u8 **, 0);
        var_r4 = false;
        do {
            sub_DllBox_000001B8(M2C_FIELD(temp_r6, s32 *, 4), 2, M2C_FIELD((u8 *)&data_DllBox_000208D0 + (var_r4 * 8), s32 *, 0), false);
            var_r4 += 1;
        } while (var_r4 < 3);
        sub_DllBox_00010600(M2C_FIELD(temp_r5, u8 **, 0), temp_r5 + 8, 2);
        M2C_FIELD((temp_r5 + 0x400), s32 *, 0x158) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x558) + 1);
    default:
        return 0x28;
    case 1:
        if (Call1(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 *, 4), 2, 2) != false) {
            sub_DllBox_00010568(M2C_FIELD(temp_r5, u8 **, 0), temp_r5 + 8, 2);
            temp_r6_2 = M2C_FIELD(temp_r5, u8 **, 0);
            bool kHeld0_in = false;
            const int &k0 = kHeld0_in;
            sub_DllBox_000001B8(M2C_FIELD(temp_r6_2, s32 *, 4), 2, 0x10C, kHeld0_in);
            sub_DllBox_000001B8(M2C_FIELD(temp_r6_2, s32 *, 4), 2, 0x10E, k0);
            sub_DllBox_000118B4(arg0, 0xE, M2C_FIELD(temp_r4, u8 *, 0x1E));
            temp_r6_3 = M2C_FIELD(temp_r5, u8 **, 4);
            sub_DllBox_000122D0(arg0, 1, M2C_FIELD(temp_r4, u8 *, 0x1D), sub_DllBox_00012334(temp_r6_3, sub_DllBox_000001E0(M2C_FIELD(temp_r6_3, s32 *, 0x1C))));
            M2C_FIELD((temp_r5 + 0x400), s32 *, 0x158) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x558) + 1);
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return 0x28;
    case 2:
        M2C_FIELD(temp_r5, s8 *, 0x550) = false;
        sub_DllBox_0000F5E0(arg0, false, false);
        return sub_DllBox_0000F574(arg0);
    }
}
