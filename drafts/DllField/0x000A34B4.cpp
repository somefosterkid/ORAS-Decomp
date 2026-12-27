//! DllField:0x000A34B4 sub_DllField_000A34B4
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


#include "Vec3.h"
struct Mtx33f;
extern "C" s32 sub_DllField_00000B78(Vec3 *out);
extern "C" s32 sub_DllField_00000B80(...);
extern "C" Vec3 *sub_DllField_00000C30(s32);
extern "C" s32 sub_DllField_00000C60(s32);
extern "C" s32 sub_DllField_00000C68(...);
extern "C" s32 sub_DllField_00000C70(s16, s32 *);
extern "C" s32 sub_DllField_00001F00(s32, s32);
extern "C" s32 sub_DllField_00003F90(s32, s32 *);
extern "C" s32 sub_DllField_00003F98(s32, int);
extern "C" s32 sub_DllField_0008E5B0(u8 *, Vec3 *, int);
extern "C" s32 sub_DllField_000A25E4(u8 *, s32, s32, f32);











//! DllField:0x000A34B4 sub_DllField_000A34B4
extern "C" void sub_DllField_000A34B4(u8 *arg0, s32 arg1, s32 arg2) {
    u8 * h10 = arg0;
    s32 arg2_c = arg2;
    s32 sp0[9];
    s32 sp24[3];
    Vec3 sp30;
    s32 var_r2;
    u8 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r0_3;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x24);
    switch (temp_r0) {
        /* irregular */
    case 12:
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        M2C_FIELD(h10, s32 *, 0x3C) = 0;
        break;
    case 1:
        M2C_FIELD(sp0, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
        sub_DllField_00000C68(M2C_FIELD(arg0, s32 *, 0xC), sp0, arg0);
        {
            f32 h1 = 0.0f;
            M2C_FIELD(sp0, Vec3 *, 0).Set(0.0f, h1, 0.0f);
        }
        s32 h6 = M2C_FIELD(arg0, s32 *, 0xC);
        s32 *sp0_at = sp0;
        sub_DllField_00000C70(h6, sp0_at);
        break;
    case 2:
        sub_DllField_00003F98(M2C_FIELD(arg0, s32 *, 0xC), 3);
        M2C_FIELD(arg0, s16 *, 0x50) = 0;
        break;
    }
    sub_DllField_00000C60(M2C_FIELD(arg0, s32 *, 0xC));
    sub_DllField_00001F00(M2C_FIELD(arg0, s32 *, 0xC), arg2_c);
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
    f32 h0 = 0.0f;
    f32 h2 = 0.0f;
    f32 h8 = h2;
    M2C_FIELD(sp24, Vec3 *, 0).Set(h0, h8, h8);
    s32 arg1_in = arg1;
    s32 h9 = M2C_FIELD(arg0, s32 *, 0xC);
    sub_DllField_00000C68(h9, sp0);
    f32 h5 = h8;
    s32 *sp24_at = sp24;
    M2C_FIELD(sp24_at, Vec3 *, 0).Set(h8, h5, h8);
    sub_DllField_00000C70(M2C_FIELD(arg0, s32 *, 0xC), sp24_at);
    temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x100);
    if ((M2C_FIELD(temp_r0_2, s8 *, 0xE54) != -1) && (M2C_FIELD(temp_r0_2, u8 *, 0xFC8) != 1)) {
        if (M2C_FIELD(arg0, u16 *, 0x1E) == 0) {
            var_r2 = 1;
        } else {
            var_r2 = 0;
        }
        sub_DllField_000A25E4(arg0, arg1_in, var_r2, 0.7f);
        if (arg1_in != 0) {
            u8 * h4 = arg0;
            u8 * h3 = h4;
            if (M2C_FIELD(arg0, u16 *, 0x1E) != 0) {
                u8 *q = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x100) + 0xE50;
                M2C_FIELD(q, s8 *, 0x2F4) = 0;
                temp_r0_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x100);
                if ((M2C_FIELD(temp_r0_3, s8 *, 0xE54) != -1) && (M2C_FIELD(temp_r0_3, u8 *, 0xFC8) != 1) && (M2C_FIELD(h4, u8 *, 0x96) != 9)) {
                } else if (M2C_FIELD(h4, u8 *, 0x24) != 3) {
                    sub_DllField_00003F90(M2C_FIELD(h4, s32 *, 0xC), sp0);
                    sub_DllField_00000B80(&sp30, sp0, sub_DllField_00000B78(sub_DllField_00000C30(M2C_FIELD(h4, s32 *, 0xC))));
                    sub_DllField_0008E5B0(h3, &sp30, 1);
                }
            }
            if (M2C_FIELD(arg0, u8 *, 0x9D) != 0) {
                temp_r0_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x100), u8 **, 0xAA0);
                if (M2C_FIELD(temp_r0_4, s32 *, 0xF4) != 0) {
                    M2C_FIELD(temp_r0_4, s32 *, 0xF4) = 0;
                }
                M2C_FIELD(arg0, u8 *, 0x9D) = 0U;
            }
        }
    }
}
