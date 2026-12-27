//! DllHologramMail:0x00003C54 sub_DllHologramMail_00003C54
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


extern "C" u8 **sub_DllHologramMail_000001A8(u32 size, void* heap);
extern "C" s32 sub_DllHologramMail_000001F0(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllHologramMail_000005B8(int, s32);
extern "C" u8 **sub_DllHologramMail_000005C0(u8 **);
extern "C" s32 sub_DllHologramMail_000005C8(...);
extern "C" s32 sub_DllHologramMail_000005D0(...);
extern "C" s32 sub_DllHologramMail_000005D8(...);
extern "C" s32 sub_DllHologramMail_000005E0(...);
extern "C" s32 sub_DllHologramMail_000005E8(s32, int, s32, s32, int, s32 *);
extern "C" u8 **sub_DllHologramMail_000005F0(u8 **);










extern s32 data_DllHologramMail_0000E154;

static inline void TwinHeld(u8 * arg0, s32 temp_r0_3, u8 * temp_r0_4, int kHeld)
{
    if (sub_DllHologramMail_000005E0(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x30), u8 ***, 0x70), M2C_FIELD(temp_r0_4, s32 *, 0xC), M2C_FIELD((temp_r0_4 + 0xC), s32 *, 4), temp_r0_3, 0, kHeld) == 0) {
        sub_DllHologramMail_000001F0(0, 0, 0);
    }
}

extern "C" void sub_DllHologramMail_00003C54(u8 *arg0) {
    s32 h1;
    u8 * h3 = arg0;
    u8 * h2 = h3;
    s32 kept;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r0_3;
    u8 **var_r0;
    s16 temp_r2;
    s32 var_r5;
    u8 **var_r0_2;
    u8 **var_r0_3;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r1;
    const int kHeld1 = 1;
    M2C_FIELD(arg0, u8 **, 0x30) = sub_DllHologramMail_000005B8(0x78, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 8));
    var_r5 = 0;
    do {
        var_r0 = sub_DllHologramMail_000001A8(0x4C, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), void **, 8));
        if (var_r0 != 0) {
            var_r0 = sub_DllHologramMail_000005C0(var_r0);
        }
        M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x30) + (var_r5 * 8)), u8 ***, 0) = var_r0;
        {
            s32 rc = sub_DllHologramMail_000005D0(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 8), sub_DllHologramMail_000005C8(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(((s32 *)((u8 *)(&data_DllHologramMail_0000E154) + (var_r5 * 4))), s32 *, 0)), 0x80);
            temp_r0 = rc;
        }
        sub_DllHologramMail_000005D8(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD((&data_DllHologramMail_0000E154 + var_r5), s32 *, 0), temp_r0);
        M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x30) + ((var_r5 * 8) + 4)), s32 *, 0) = temp_r0;
        {
            u8 * rc = M2C_FIELD(arg0, u8 **, 4);
            temp_r0_2 = rc;
        }
        {
            u8 *arg0_c = arg0 + 0xC;
            if (sub_DllHologramMail_000005E0(M2C_FIELD((M2C_FIELD(arg0_c, u8 **, 0x24) + (var_r5 * 8)), u8 ***, 0), M2C_FIELD(temp_r0_2, s32 *, 0xC), M2C_FIELD((temp_r0_2 + 0xC), s32 *, 4), temp_r0, 0, kHeld1) == 0) {
                h1 = 0;
                kept = h1;
                sub_DllHologramMail_000001F0(kept, kept, (u8)kept);
            }
        }
        var_r5 += kHeld1;
    } while (var_r5 < 0xE);
    {
        u8 ** rc = sub_DllHologramMail_000001A8(0x4C, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), void **, 8));
        var_r0_2 = rc;
    }
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllHologramMail_000005C0(var_r0_2);
    }
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x30), u8 ***, 0x70) = var_r0_2;
    temp_r2 = (s8)M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 8);
    temp_r0_3 = sub_DllHologramMail_000005E8(M2C_FIELD(arg0, s32 *, 0x2C), kHeld1, temp_r2, temp_r2, 0x80, &sp8);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x30), s32 *, 0x74) = temp_r0_3;
    u8 * h0 = arg0;
    temp_r0_4 = M2C_FIELD(h0, u8 **, 4);
    TwinHeld(arg0, temp_r0_3, temp_r0_4, kHeld1);
    {
        u8 * c41_0 = M2C_FIELD(arg0, u8 **, 4);
        var_r0_3 = sub_DllHologramMail_000001A8(0x10, M2C_FIELD(c41_0, void **, 8));
    }
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllHologramMail_000005F0(var_r0_3);
    }
    M2C_FIELD(h2, u8 ***, 0x34) = var_r0_3;
    temp_r1 = M2C_FIELD(arg0, u8 **, 4);
    if (M2C_FIELD(*var_r0_3, s32 (**)(u8 **, s32, s32, u8 **, s32), 0xC)(var_r0_3, M2C_FIELD(temp_r1, s32 *, 0xC), M2C_FIELD((temp_r1 + 0xC), s32 *, 4), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x30), u8 ***, 0x70), 0) == 0) {
        sub_DllHologramMail_000001F0(0, 0, 0);
    }
}
