//! DllField:0x000A2B84 sub_DllField_000A2B84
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
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000C30(s32);
extern "C" s32 sub_DllField_00000C68(...);
extern "C" s32 sub_DllField_00000C70(s32, const Vec3 *);
extern "C" s32 sub_DllField_00001F88(...);
extern "C" s32 sub_DllField_00002180(s32, u8 *, u8 *, f32, f32);
extern "C" s32 sub_DllField_00004E00(...);
extern "C" s32 sub_DllField_000759F0(u8 *, u16, u8, int);
extern "C" s32 sub_DllField_00075C1C(u8 *, s32);
extern "C" s32 sub_DllField_000776F4(...);
extern "C" s32 sub_DllField_0008DBE4(u8 *);
extern "C" s32 sub_DllField_000A5858(u8 *, u8 *);
extern "C" s32 sub_DllField_000A58FC(u8 *, u8 *);
extern "C" s32 sub_DllField_000A7388(u8 *, u8 *);

extern s32 data_DllField_000F3014;

extern "C" void sub_DllField_000A2B84(u8 *arg0, u32 arg1, u8 *arg2) {
    s8 var_r0;
    u32 var_r1;

    sub_DllField_0008DBE4(arg0);
    if (!(M2C_FIELD(arg0, u8 *, 0x96) == 9)) {
      if (!(M2C_FIELD(arg0, u8 *, 0xAC) & 0xF)) {
        sub_DllField_00001F88(M2C_FIELD(arg0, s32 *, 0xC), arg0 + 0xA0);
      }
      M2C_FIELD(arg0, u8 *, 0x96) = 9U;
      M2C_FIELD(arg0, s8 *, 0x97) = 9;
    }
    switch (arg1) {
    case 1: goto sw0_1;
    case 2: goto sw0_2;
    case 3: goto sw0_3;
    case 4: goto sw0_4;
    case 5: goto sw0_5;
    case 6: goto sw0_6;
    case 7: goto sw0_7;
    case 8: goto sw0_8;
    case 9: goto sw0_9;
    case 10: goto sw0_10;
    case 11: goto sw0_11;
    case 12: goto sw0_12;
    case 13: goto sw0_13;
    case 14: goto sw0_14;
    default: goto block_6;
    }
block_6:
    goto block_29;
sw0_1:
    if (!(M2C_FIELD(arg0, u16 *, 0x18) == 0xD)) {
      var_r1 = 0;
      goto block_25;
    }
    goto block_30;
block_25:
    M2C_FIELD(arg0, u16 *, 0x94) = var_r1;
block_26:
    if (M2C_FIELD(arg2, u8 *, 0) == 9) goto block_34;
    sub_DllField_00075C1C(arg2, M2C_FIELD(arg0, s32 *, 0xC));
block_28:
    sub_DllField_00004E00(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x60), s32 **, 0x1C) + 0x1C800 + 0xD4, 0xA6, M2C_FIELD(arg0, s32 *, 0x8C));
    M2C_FIELD(arg0, s16 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    sub_DllField_000776F4(arg0, 0x45, 9);
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
block_29:
    return;
block_30:
    if (!((u32) M2C_FIELD(arg0, u16 *, 0x1A) >= 7U)) {
      var_r1 = M2C_FIELD(arg0, u16 *, 0x94) + 1;
      goto block_33;
    }
    goto block_26;
block_33:
    goto block_25;
block_34:
    sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC));
    goto block_28;
sw0_2:
    sub_DllField_000A58FC(arg0, arg2);
    return;
sw0_3:
    if (M2C_FIELD(arg2, u8 *, 0) == 9) goto block_56;
    sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
    sub_DllField_000776F4(arg0, 0x3F, 9);
    var_r0 = 4;
    goto block_62;
sw0_4:
    {
        Vec3Init zero(0.0f, 0.0f, 0.0f);
        sub_DllField_00000C68(M2C_FIELD(arg0, s32 *, 0xC), &zero);
        sub_DllField_00000C70(M2C_FIELD(arg0, s32 *, 0xC), &zero);
    }
    sub_DllField_00004E00(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x60), s32 **, 0x1C) + 0x1C800 + 0xD4, 0xA6, M2C_FIELD(arg0, s32 *, 0x8C));
    M2C_FIELD(arg0, s16 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    if (!(M2C_FIELD(arg2, u8 *, 0) == 9)) {
      sub_DllField_000776F4(arg0, 0x45, 9);
      var_r0 = 3;
      goto block_62;
    }
    sub_DllField_000776F4(arg0, 0x45, sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC)));
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
    return;
sw0_5:
    sub_DllField_000A5858(arg0, arg2);
    return;
sw0_6:
    if (M2C_FIELD(arg2, u8 *, 0) == 9) goto block_56;
    sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
    sub_DllField_000776F4(arg0, 0x3A, 9);
    var_r0 = 1;
    M2C_FIELD(arg0, s32 *, 0x54) = 0x1E;
    goto block_62;
sw0_7:
    sub_DllField_000A7388(arg0, arg2);
    return;
sw0_8:
    if (M2C_FIELD(arg2, u8 *, 0) == 9) goto block_56;
    sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
    sub_DllField_000776F4(arg0, 0x3C, 9);
    var_r0 = 1;
    goto block_62;
sw0_9:
    if (M2C_FIELD(arg2, u8 *, 0) == 9) goto block_56;
    sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
    sub_DllField_000776F4(arg0, 0x3D, 9);
    var_r0 = 1;
    goto block_62;
sw0_10:
    sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
    sub_DllField_000776F4(arg0, 0x44, 9);
    var_r0 = 1;
    goto block_62;
sw0_11:
    if (M2C_FIELD(arg2, u8 *, 0) == 9) goto block_56;
    sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
    sub_DllField_000776F4(arg0, 0x3E, 9);
    var_r0 = 4;
    goto block_62;
sw0_12:
    if (M2C_FIELD(arg2, u8 *, 0) == 9) goto block_56;
    sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
    sub_DllField_000776F4(arg0, 0x4A, 9);
    if (M2C_FIELD(arg2, u8 *, 2) == 5) goto block_57;
    sub_DllField_00000330(0, 0, 0);
block_55:
    var_r0 = 1;
    goto block_62;
block_56:
    sub_DllField_00000330(0, 0, 0);
    var_r0 = 0;
    goto block_62;
block_57:
    sub_DllField_000759F0(arg0, M2C_FIELD(&data_DllField_000F3014, u16 *, 4), M2C_FIELD(&data_DllField_000F3014, u8 *, 0xA), 1);
    goto block_55;
sw0_13:
    if (!(M2C_FIELD(arg2, u8 *, 0) == 9)) {
      sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
      sub_DllField_000776F4(arg0, 0x4F, 9);
      if ((s32) (s16) M2C_FIELD(arg0, u16 *, 0x94) < 2) goto block_55;
      M2C_FIELD(arg0, s8 *, 0xFF) = 1;
      M2C_FIELD(arg0, u16 *, 0x94) = 0U;
      goto block_55;
    }
    sub_DllField_00000330(0, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
    return;
block_62:
    M2C_FIELD(arg0, s8 *, 0x14) = var_r0;
    return;
sw0_14:
    {
        Vec3Init zero(0.0f, 0.0f, 0.0f);
        sub_DllField_00000C68(M2C_FIELD(arg0, s32 *, 0xC), &zero);
        sub_DllField_00000C70(M2C_FIELD(arg0, s32 *, 0xC), &zero);
    }
    sub_DllField_00002180(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg2 + 0x24, M2C_FIELD(arg2, f32 *, 0x34), 1.0f);
    sub_DllField_000776F4(arg0, 8, 9);
    var_r0 = 2;
    goto block_62;
}
