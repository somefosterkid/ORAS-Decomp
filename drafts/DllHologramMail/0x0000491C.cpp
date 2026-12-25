//@flags: fpreg
//! DllHologramMail:0x0000491C sub_DllHologramMail_0000491C
#include "types.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllHologramMail_000001A8(u32 size, void* heap);
extern "C" s32 sub_DllHologramMail_00000348(s32);
extern "C" s32 sub_DllHologramMail_000004A8(...);
extern "C" s32 sub_DllHologramMail_000004B0(...);
extern "C" u8 **sub_DllHologramMail_000006B8(s32, s32, int, int);
extern "C" s32 sub_DllHologramMail_000006D8(...);
extern "C" s32 sub_DllHologramMail_000006E0(s32, s32, u8 **, int, int, s32);
extern "C" s32 sub_DllHologramMail_000006E8(s32, s32, int);
extern "C" s32 sub_DllHologramMail_000006F0(...);
extern "C" s32 sub_DllHologramMail_000006F8(s32, s32, int);
extern "C" s32 sub_DllHologramMail_00000700(s32, int);











extern s32 data_DllHologramMail_0000E000;
extern s32 data_DllHologramMail_0000E03C;
extern s32 data_DllHologramMail_0001477C;
extern s32 data_DllHologramMail_000147BC;

//! DllHologramMail:0x0000491C sub_DllHologramMail_0000491C
extern "C" void sub_DllHologramMail_0000491C(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_2_c;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r4_2;
    u8 **var_r4;
    u8 *temp_r0;
    u8 *temp_r6;

    var_r0 = sub_DllHologramMail_000001A8(4, M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), void **, 4));
    if (var_r0 != 0) {
        temp_r0 = M2C_FIELD(arg0, u8 **, 8);
        var_r0 = sub_DllHologramMail_000006D8(var_r0, &data_DllHologramMail_0000E000, M2C_FIELD(temp_r0, s32 *, 0xC), M2C_FIELD(temp_r0, s32 *, 0x10));
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = var_r0;
    temp_r0_2 = sub_DllHologramMail_000001A8(0x78, M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), void **, 4));
    temp_r0_2_c = temp_r0_2;
    var_r4 = (temp_r0_2_c == 0) ? 0 : sub_DllHologramMail_000006B8(temp_r0_2_c, M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 4), 0x8C, 1);
    u8 *ptr0 = M2C_FIELD(arg0, u8 **, 8);
    M2C_FIELD(arg0, s32 *, 0x40) = sub_DllHologramMail_000006E0(M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(ptr0, s32 *, 0x10), var_r4, 0, 1, 0);
    if (var_r4 != 0) {
        M2C_FIELD(*var_r4, s32 (**)(u8 **), 4)(var_r4);
    }
    sub_DllHologramMail_000006E8(M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x40), 0x10000);
    if (!(M2C_FIELD(&data_DllHologramMail_0001477C, s32 *, 0x18) & 1) && (sub_DllHologramMail_000004A8((s32 *)((u8 *)(&data_DllHologramMail_000147BC) - 0x28)) != 0)) {
          M2C_FIELD(&data_DllHologramMail_000147BC, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
          f32 one = 1.0f;
          M2C_FIELD(&data_DllHologramMail_000147BC, f32 *, 0xC) = one;
        M2C_FIELD(&data_DllHologramMail_000147BC, f32 *, 0x10) = 1.0f;
        M2C_FIELD(&data_DllHologramMail_000147BC, Vec3 *, 0x14).Set(0.0f, 0.0f, 0.0f);
        sub_DllHologramMail_000004B0((s32 *)((u8 *)(&data_DllHologramMail_000147BC) - 0x28));
    }
    M2C_FIELD(arg0, s32 *, 0x48) = sub_DllHologramMail_000006F0(M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x40), 5, 0, 0, 0, &data_DllHologramMail_000147BC, 1, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x44) = sub_DllHologramMail_000006F0(M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x40), 4, &data_DllHologramMail_0000E03C, 2, 2, &data_DllHologramMail_000147BC, 1, 0, 0);
    var_r4_2 = 0;
    do {
        if ((var_r0_2 = sub_DllHologramMail_000001A8(0x1D4, M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), void **, 4))) != 0) {
            var_r0_2 = sub_DllHologramMail_00000348(var_r0_2);
        }
        temp_r6 = arg0 + (var_r4_2 * 4);
        M2C_FIELD(temp_r6, s32 *, 0x4C) = var_r0_2;
        sub_DllHologramMail_000006F8(M2C_FIELD(temp_r6, s32 *, 0x44), var_r0_2, 0);
        sub_DllHologramMail_00000700(M2C_FIELD(temp_r6, s32 *, 0x44), 0);
        var_r4_2 += 1;
    } while (var_r4_2 < 2);
}
