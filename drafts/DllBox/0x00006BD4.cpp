//@flags: fpreg
//! DllBox:0x00006BD4 sub_DllBox_00006BD4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllBox/Unk_DllBoxPane.h"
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


extern "C" s32 sub_DllBox_000001D0(int, int, int, int);
extern "C" s32 sub_DllBox_000001E0(s32);
extern "C" s32 sub_DllBox_00000368(s32, u8 *, u8 *);
extern "C" s32 sub_DllBox_000003A0(s32);
extern "C" s32 sub_DllBox_000003B8(s32);
extern "C" s32 sub_DllBox_0001145C(Unk_DllBoxPane *, u32 *, s32, s32, s32, s32);
extern "C" s32 sub_DllBox_000122D0(...);
extern "C" s32 sub_DllBox_00012334(...);
extern "C" s32 sub_DllBox_00012FC8(...);








extern "C" s32 sub_DllBox_00006BD4(u8 *arg0) {
    s32 temp_r0;
    u8 *temp_sb;
    s32 var_r0;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r8;

    temp_r5 = arg0 + 4;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x50);
    temp_r6 = M2C_FIELD(temp_r4, u8 **, 4);
    temp_sb = temp_r4 + 0x400 + 0x128;
    temp_r8 = temp_r4 + 0x500 + 0x2A;
    if (sub_DllBox_000003B8(M2C_FIELD(temp_r6, s32 *, 0x14)) != 0) {
        if ((temp_sb != 0) && (temp_r8 != 0)) {
            sub_DllBox_00000368(M2C_FIELD(temp_r6, s32 *, 0x14), temp_sb, temp_r8);
        }
        return 0x69;
    }
    if ((M2C_FIELD(temp_r4, u8 *, 0x538) == M2C_FIELD(temp_r4, u8 *, 0x539)) && (sub_DllBox_00012FC8(M2C_FIELD(temp_r4, Unk_DllBoxPane **, 0), sub_DllBox_000003A0(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 *, 0)), M2C_FIELD(temp_r4, u16 *, 0x528), M2C_FIELD(temp_r4, u16 *, 0x52A)) == M2C_FIELD(temp_r4, u8 *, 0x538))) {
        sub_DllBox_000001D0(0x60001, 0, -1, 0);
        M2C_FIELD(temp_r5, s16 *, 0x20) = (s16) M2C_FIELD(temp_r4, u8 *, 0x538);
        temp_r0 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 *, 0x24);
        if (temp_r0 == 1) {
            M2C_FIELD(temp_r5, s32 *, 0x3C) = 0x17;
        } else {
            if (temp_r0 == 3) {
                var_r0 = 0x29;
            } else {
                var_r0 = 7;
            }
            M2C_FIELD(temp_r5, s32 *, 0x3C) = var_r0;
        }
        sub_DllBox_0001145C(M2C_FIELD(temp_r4, Unk_DllBoxPane **, 0), (u32 *)(temp_r5 + 0x24), 0, 0, 0, 0);
        return 0x68;
    }
    sub_DllBox_000001D0(0x60004, 0, -1, 0);
    temp_r4_2 = M2C_FIELD(temp_r4, u8 **, 4);
    sub_DllBox_000122D0(arg0, 1, M2C_FIELD(temp_r5, u8 *, 0x1D), sub_DllBox_00012334(temp_r4_2, sub_DllBox_000001E0(M2C_FIELD(temp_r4_2, s32 *, 0x1C))));
    return 0x67;
}
