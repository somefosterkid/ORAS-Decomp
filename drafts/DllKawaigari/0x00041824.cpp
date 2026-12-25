//@flags: fpreg
//! DllKawaigari:0x00041824 sub_DllKawaigari_00041824
#include "types.h"
#include "Vec3.h"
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


extern "C" u8 *sub_DllKawaigari_00000248(void* set, u32 idx);
extern "C" s32 sub_DllKawaigari_00000250(s32, u8 *);
extern "C" s32 sub_DllKawaigari_00000258(...);
extern "C" s32 sub_DllKawaigari_00000630(s32, int);
extern "C" s32 sub_DllKawaigari_00000640(s32);
extern "C" s32 sub_DllKawaigari_00000650(s32, u16 *, u16 *);
extern "C" s32 sub_DllKawaigari_00000C88(...);
extern "C" s32 sub_DllKawaigari_00000C90(s32, u16, u16, int);
extern "C" s32 sub_DllKawaigari_00000C98(u32 a, u32 b, s32 c, u32 d);
extern "C" s32 sub_DllKawaigari_00000CA0(s32, int, int);
extern "C" s32 sub_DllKawaigari_0001DC18(u8 *, int, int);
extern "C" s32 sub_DllKawaigari_0001DE44(u8 *, f32);
extern "C" s32 sub_DllKawaigari_0001DE80(u8 *, u32, int);













static __forceinline bool IsZero_00000C90_0x89(s32 a, u16 b, u16 c) {
    if (sub_DllKawaigari_00000C90(a, b, c, 0x89) == 0) {
        return true;
    }
    return false;
}

extern "C" s32 sub_DllKawaigari_00041824(u8 *arg0) {
    u16 sp0;
    u16 sp4;
    s32 sp8[3];
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_5;
    u32 var_r4;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    temp_r0 = sub_DllKawaigari_00000630(M2C_FIELD(arg0, s32 *, 8), 0);
    if (sub_DllKawaigari_00000640(temp_r0) != 0) {
        sub_DllKawaigari_00000650(temp_r0, &sp0, &sp4);
        if (!IsZero_00000C90_0x89(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0xC), sp0, sp4)) {
            s32 val = 0xA0;
            f32 fy = (f32) (0x78 - (s16) sp4);
            M2C_FIELD(sp8, Vec3 *, 0).Set((f32) ((s16) sp0 - val), (f32) (0x78 - (s16) sp4), 0.0f);
            sub_DllKawaigari_00000C88(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0xC), M2C_FIELD((arg0 + 0x20), s32 *, 0x60), sp8);
block_3:
            return 0;
        }
        sub_DllKawaigari_00000C98(0x10000D, 0, -1, 0);
        sub_DllKawaigari_0001DE44(arg0, 1.0f);
        temp_r0_2 = sub_DllKawaigari_00000248(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), void **, 0xC), M2C_FIELD(arg0, s32 *, 0x80));
        temp_r0_3 = M2C_FIELD(temp_r0_2, s32 *, 0xC);
        if (temp_r0_3 != 0) {
            sub_DllKawaigari_00000250(temp_r0_3, temp_r0_2);
        }
        sub_DllKawaigari_00000258(sub_DllKawaigari_00000248(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), void **, 0xC), 0x6A), temp_r0_2);
        var_r4 = 0;
        do {
            sub_DllKawaigari_0001DE80(arg0, var_r4, 0);
            var_r4 += 1;
        } while (var_r4 < 7U);
        sub_DllKawaigari_00000CA0(M2C_FIELD(arg0, s32 *, 0x48), 0, 0x10000B);
        sub_DllKawaigari_0001DC18(arg0, 0x25, 0);
        return 1;
    }
    {
        s32 ld0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0xC);
        sub_DllKawaigari_00000C88(M2C_FIELD(arg0, s32 *, 0x20), ld0, M2C_FIELD(arg0, s32 *, 0x80), arg0 + 0x90);
    }
    sub_DllKawaigari_0001DE44(arg0, 1.0f);
    temp_r0_4 = sub_DllKawaigari_00000248(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), void **, 0xC), M2C_FIELD(arg0, s32 *, 0x80));
    temp_r0_5 = M2C_FIELD(temp_r0_4, s32 *, 0xC);
    if (temp_r0_5 != 0) {
        sub_DllKawaigari_00000250(temp_r0_5, temp_r0_4);
    }
    sub_DllKawaigari_00000258(sub_DllKawaigari_00000248(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), void **, 0xC), 0x6A), temp_r0_4);
    M2C_FIELD(arg0, s8 *, 0x8E) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 8;
    goto block_3;
}
