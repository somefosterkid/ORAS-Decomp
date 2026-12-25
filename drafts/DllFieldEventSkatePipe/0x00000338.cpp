//@flags: fpreg
//! DllFieldEventSkatePipe:0x00000338 sub_DllFieldEventSkatePipe_00000338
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


extern "C" u32 sub_DllFieldEventSkatePipe_00000180(u8 *);
extern "C" s8 sub_DllFieldEventSkatePipe_00000188(u8 *);
extern "C" s32 sub_DllFieldEventSkatePipe_00000190(...);
extern "C" s32 sub_DllFieldEventSkatePipe_00000198(u8 *, s32 *);
extern "C" s32 sub_DllFieldEventSkatePipe_000001A0(s8);
extern "C" s32 sub_DllFieldEventSkatePipe_000001A8(s8);
extern "C" s32 sub_DllFieldEventSkatePipe_000001B0(s32 *, int, int);
extern "C" s32 sub_DllFieldEventSkatePipe_000001B8(u8 *, s32 *, s32, int);
extern "C" s32 sub_DllFieldEventSkatePipe_000001C0(...);
extern "C" s32 sub_DllFieldEventSkatePipe_000001C8(s32 *, s32, u8 *);
extern "C" s32 sub_DllFieldEventSkatePipe_000001D0(u8 *);
extern "C" s32 sub_DllFieldEventSkatePipe_000001D8(...);
extern "C" u32 sub_DllFieldEventSkatePipe_000001E0(...);
extern "C" s32 sub_DllFieldEventSkatePipe_000001E8(u8 *, s32 *, s32 *);
extern "C" s32 sub_DllFieldEventSkatePipe_000001F0(s32);
extern "C" u32 sub_DllFieldEventSkatePipe_000001F8(...);
extern "C" u32 sub_DllFieldEventSkatePipe_00000200(u8 *);
extern "C" s32 sub_DllFieldEventSkatePipe_00000208(s32);


















extern "C" u32 sub_DllFieldEventSkatePipe_00000338(u8 *arg0) {
    s32 stk[31];
    s32 var_r2;
    s32 var_r6;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_2_c;
    s32 temp_r6;
    s32 temp_r8;
    s8 temp_r0_2;
    s8 temp_r5_4;
    u32 temp_r0;
    u32 temp_r5_5;
    u32 temp_r5_6;
    u32 var_r0;
    u8 *temp_r5_3;

    var_r0 = sub_DllFieldEventSkatePipe_00000180(M2C_FIELD(arg0, u8 **, 0x20));
    if (var_r0 == 0) goto block_8;
    temp_r0_2 = sub_DllFieldEventSkatePipe_00000188(M2C_FIELD(arg0, u8 **, 0x20));
    if ((u32) (temp_r0_2 - 4) > 3U) goto block_9;
    { u8 *map_1 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x10C); sub_DllFieldEventSkatePipe_00000190(&stk[2], M2C_FIELD(map_1, s32 *, 0x7C), map_1); }
    sub_DllFieldEventSkatePipe_00000190(&stk[16], M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x10C), s32 *, 0x7C), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x10C));
    sub_DllFieldEventSkatePipe_00000198(M2C_FIELD(arg0, u8 **, 0x20), &stk[2]);
    sub_DllFieldEventSkatePipe_00000198(M2C_FIELD(arg0, u8 **, 0x20), &stk[16]);
    temp_r5 = sub_DllFieldEventSkatePipe_000001A0(temp_r0_2);
    temp_r8 = sub_DllFieldEventSkatePipe_000001A8(temp_r0_2);
    temp_r6 = sub_DllFieldEventSkatePipe_000001B0(&stk[2], temp_r5, 0);
    if (!(sub_DllFieldEventSkatePipe_000001B0(&stk[16], 0, temp_r8) & temp_r6)) goto block_9;
    stk[0] = 0;
    if (!(temp_r5 != 1)) {
      var_r2 = 3;
      var_r6 = 1;
      goto block_6;
    }
    var_r2 = 2;
    var_r6 = 0;
block_6:
    temp_r5_2 = sub_DllFieldEventSkatePipe_000001B8(M2C_FIELD(arg0, u8 **, 0x20), &stk[2], var_r2, 1);
    temp_r5_2_c = temp_r5_2;
    stk[0] = 0;
    var_r0 = sub_DllFieldEventSkatePipe_000001B8(M2C_FIELD(arg0, u8 **, 0x20), &stk[16], var_r6, 1) | temp_r5_2_c;
    if (var_r0 == 0) goto block_9;
block_7:
    M2C_FIELD(arg0, u8 *, 0x2F) = 1;
block_8:
    return var_r0;
block_9:
    temp_r5_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), u8 **, 0x8B4), u8 **, 0x18);
    sub_DllFieldEventSkatePipe_00000190(stk, M2C_FIELD(temp_r5_3, s32 *, 0x7C), temp_r5_3);
    sub_DllFieldEventSkatePipe_000001C0(M2C_FIELD(arg0, u8 **, 0x20), sub_DllFieldEventSkatePipe_00000188(M2C_FIELD(arg0, u8 **, 0x20)), stk, 1);
    sub_DllFieldEventSkatePipe_000001C8(&stk[14], M2C_FIELD(temp_r5_3, s32 *, 0x7C), temp_r5_3);
    sub_DllFieldEventSkatePipe_000001D0(M2C_FIELD(arg0, u8 **, 0x20));
    sub_DllFieldEventSkatePipe_000001D8(stk, &stk[14]);
    var_r0 = sub_DllFieldEventSkatePipe_000001E0(M2C_FIELD(arg0, u8 **, 0x20), &stk[14], sub_DllFieldEventSkatePipe_00000188(M2C_FIELD(arg0, u8 **, 0x20)));
    if (var_r0 != 0) goto block_7;
    temp_r5_4 = sub_DllFieldEventSkatePipe_00000188(M2C_FIELD(arg0, u8 **, 0x20));
    { u8 *map_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x10C); sub_DllFieldEventSkatePipe_00000190(stk, M2C_FIELD(map_2, s32 *, 0x7C), map_2); }
    sub_DllFieldEventSkatePipe_000001C0(M2C_FIELD(arg0, u8 **, 0x20), temp_r5_4, stk, 1);
    sub_DllFieldEventSkatePipe_000001E8(M2C_FIELD(arg0, u8 **, 0x20), stk, &stk[14]);
    if (!(sub_DllFieldEventSkatePipe_000001F0(stk[14]) == 0)) {
      sub_DllFieldEventSkatePipe_000001F8(M2C_FIELD(arg0, u8 **, 0x20), temp_r5_4);
      M2C_FIELD(arg0, s16 *, 0x38) = 0x103;
      M2C_FIELD(arg0, u8 *, 0x3A) = sub_DllFieldEventSkatePipe_00000188(M2C_FIELD(arg0, u8 **, 0x20));
      M2C_FIELD(arg0, u8 *, 0x3B) = 1;
      temp_r5_5 = M2C_FIELD(arg0, u32 *, 0x38);
      var_r0 = sub_DllFieldEventSkatePipe_00000200(M2C_FIELD(arg0, u8 **, 0x20));
      if (var_r0 == 0) goto block_8;
      var_r0 = (u32) M2C_FIELD(arg0, u8 *, 0x2E);
      if (var_r0 != 0) goto block_8;
      temp_r0 = (u32) (temp_r5_5 << 8) >> 0x18;
      M2C_FIELD(arg0, u8 *, 0x2C) = (s8) temp_r0;
      M2C_FIELD(arg0, s16 *, 0x2A) = (s16) temp_r5_5;
      M2C_FIELD(arg0, u8 *, 0x2D) = (s8) (temp_r5_5 >> 0x18);
      { u8 *at_6 = &M2C_FIELD(arg0, u8 *, 0x2E); *at_6 = 1U; }
      return temp_r0;
    }
    { u8 *map_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x10C); sub_DllFieldEventSkatePipe_00000190(stk, M2C_FIELD(map_3, s32 *, 0x7C), map_3); }
    sub_DllFieldEventSkatePipe_000001C0(M2C_FIELD(arg0, u8 **, 0x20), sub_DllFieldEventSkatePipe_00000188(M2C_FIELD(arg0, u8 **, 0x20)), stk, 1);
    sub_DllFieldEventSkatePipe_000001E8(M2C_FIELD(arg0, u8 **, 0x20), stk, &stk[14]);
    s16 kHeldE;
    if (sub_DllFieldEventSkatePipe_00000208(stk[14]) == 0) {
      kHeldE = 0xE;
    } else {
      var_r0 = sub_DllFieldEventSkatePipe_000001F8(M2C_FIELD(arg0, u8 **, 0x20), sub_DllFieldEventSkatePipe_00000188(M2C_FIELD(arg0, u8 **, 0x20)));
      goto block_7;
    }
    M2C_FIELD(arg0, s16 *, 0x38) = kHeldE;
    M2C_FIELD(arg0, u8 *, 0x3A) = sub_DllFieldEventSkatePipe_00000188(M2C_FIELD(arg0, u8 **, 0x20));
    M2C_FIELD(arg0, u8 *, 0x3B) = 1;
    temp_r5_6 = M2C_FIELD(arg0, u32 *, 0x38);
    var_r0 = sub_DllFieldEventSkatePipe_00000200(M2C_FIELD(arg0, u8 **, 0x20));
    if (var_r0 == 0) goto block_7;
    var_r0 = (u32) M2C_FIELD(arg0, u8 *, 0x2E);
    if (var_r0 != 0) goto block_7;
    var_r0 = temp_r5_6 << 8;
    M2C_FIELD(arg0, u8 *, 0x2C) = (s8) (var_r0 >> 0x18);
    M2C_FIELD(arg0, s16 *, 0x2A) = (s16) temp_r5_6;
    M2C_FIELD(arg0, u8 *, 0x2D) = (s8) (temp_r5_6 >> 0x18);
    M2C_FIELD(arg0, u8 *, 0x2E) = 1U;
    goto block_7;
}
