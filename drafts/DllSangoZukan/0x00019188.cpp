//! DllSangoZukan:0x00019188 sub_DllSangoZukan_00019188
#include "types.h"
#include "InlineCopy.h"
struct Unk_main_Heap;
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


extern "C" s32 sub_DllSangoZukan_000001B8(s32, s32, int, int);
extern "C" s32 sub_DllSangoZukan_000001C0(s32, int, int);
extern "C" u8 *sub_DllSangoZukan_00000210(u32 size, Unk_main_Heap* heap);
extern "C" s32 sub_DllSangoZukan_000009D8(u8 *, u8 *);
extern "C" s32 sub_DllSangoZukan_0000189C(u8 *, u8 *);
extern "C" s32 sub_DllSangoZukan_0001A140(s32, s32, s32, u8 *, u8 *, u8 *, u32, u32);
extern "C" u8 *sub_DllSangoZukan_0001A288(u8 *, u8 *);
extern "C" u8 *sub_DllSangoZukan_0001A320(u8 *, u8 *);








extern "C" void sub_DllSangoZukan_00019188(u8 *arg0, u8 *arg1) {
    u8 *sp4;
    s32 spC;
    s32 temp_r0_4;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r0;
    u8 temp_r0_2;
    u8 temp_r0_6;
    u8 **temp_r0_3;
    u8 *temp_r0;
    u8 *temp_r0_5;
    u8 *temp_r0_9;
    u8 *temp_r1_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *var_r4;

    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) goto block_19;
    temp_r0 = sub_DllSangoZukan_0001A320(arg0, arg1);
    if (temp_r0 == 0) goto block_7;
    temp_r0_2 = M2C_FIELD(temp_r0, u8 *, 0x10);
    if (!(temp_r0_2 == 1)) {
      if (temp_r0_2 == 3) goto block_5;
      goto block_6;
    }
block_5:
    goto block_15;
block_6:
    if (temp_r0_2 == 2) goto block_16;
block_7:
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x10);
    var_r0 = 0;
    if (!(temp_r2 <= 0)) {
      goto loop_10;
    }
    goto block_19;
loop_10:
    { u8 * rc = M2C_FIELD(arg0, u8 * *, 0x4C) + (var_r0 << 5); temp_r4 = rc; }
    if (!(M2C_FIELD(temp_r4, u8 *, 0x10) != 0)) {
      if (M2C_FIELD(temp_r4, u8 *, 0x11) != 0) goto block_13;
      goto block_17;
    }
block_13:
    var_r0 += 1;
    if (temp_r2 > var_r0) goto loop_10;
    goto block_19;
block_15:
    sub_DllSangoZukan_0000189C(arg0, temp_r0);
    M2C_FIELD(temp_r0, u8 *, 0x10) = 2U;
block_16:
    M2C_FIELD(temp_r0, s8 *, 0x11) = 0;
    goto block_19;
block_17:
    if (!(temp_r4 == 0)) {
      CopyBlockTo<s32, 4>(&M2C_FIELD(temp_r4, s32 *, 0), &M2C_FIELD(arg1, s32 *, 0));
      temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x30);
      temp_r0_4 = M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 0x34)(temp_r0_3);
      M2C_FIELD(&sp4, u8 **, 0) = temp_r4 + 0x18;
      M2C_FIELD(&sp4, s32 *, 4) = 0;
      spC = 0;
        sub_DllSangoZukan_0001A140(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x40), temp_r0_4, temp_r4, temp_r4 + 0x14, temp_r4 + 0x18, 0, 0);
      sub_DllSangoZukan_0000189C(arg0, temp_r4);
    }
block_19:
    temp_r0_5 = sub_DllSangoZukan_0001A288(arg0, arg1);
    if (temp_r0_5 == 0) goto block_29;
    u8 *count = &M2C_FIELD(temp_r0_5, u8 *, 0x28);
    temp_r0_6 = (*count);
    if (!(temp_r0_6 == 2)) {
      if (temp_r0_6 == 4) goto block_23;
      goto block_24;
    }
block_23:
    goto block_34;
block_24:
    if (!(temp_r0_6 == 3)) {
      if (temp_r0_6 == 1) goto block_27;
      goto block_28;
    }
block_27:
    goto block_45;
block_28:
    if (M2C_FIELD(temp_r0_5, u8 *, 0x29) == 1) goto block_33;
block_29:
    var_r4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), u8 **, 4);
    if (var_r4 == 0) goto block_47;
loop_30:
    if (sub_DllSangoZukan_000009D8(var_r4, arg1) == 0) goto block_46;
    if (M2C_FIELD(var_r4, s32 *, 0xC) != M2C_FIELD(arg1, s32 *, 0xC)) goto block_46;
    if (var_r4 == 0) goto block_47;
block_33:
    return;
block_34:
    temp_r0_7 = M2C_FIELD(temp_r0_5, s32 *, 0x24);
    if (!(temp_r0_7 == 0x7530)) {
      if (temp_r0_7 == 0x7531) goto block_37;
      goto block_39;
    }
block_37:
    if (!(M2C_FIELD(temp_r0_5, u8 *, 0x3C) != 0)) {
      M2C_FIELD(temp_r0_5, u8 *, 0x3C) = 1U;
    }
block_39:
M2C_FIELD(&sp4, s32 *, 0) = -1;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x18);
    temp_r0_8 = M2C_FIELD(temp_r0_5, s32 *, 0x2C);
    if (!(temp_r0_7 != 0x7531)) {
      sub_DllSangoZukan_000001B8(temp_r0_8, temp_r1, 0, 3);
      goto block_42;
    }
    sub_DllSangoZukan_000001B8(temp_r0_8, temp_r1, 0, 1);
block_42:
    if (!(M2C_FIELD(arg0, s32 *, 0x28) != 1)) {
      sub_DllSangoZukan_000001C0(M2C_FIELD(temp_r0_5, s32 *, 0x2C), 0, 1);
    }
    (*count) = 3U;
block_45:
    M2C_FIELD(temp_r0_5, u8 *, 0x29) = 0U;
    return;
block_46:
    var_r4 = M2C_FIELD(var_r4, u8 **, 0x14);
    if (var_r4 != 0) goto loop_30;
block_47:
    temp_r4_2 = M2C_FIELD((arg0 + 0x30), u8 **, 0x20);
    temp_r0_9 = sub_DllSangoZukan_00000210(0x18, (Unk_main_Heap *)(M2C_FIELD(arg0, u8 ***, 0x30)));
    if (!(temp_r0_9 == 0)) {
      M2C_FIELD(temp_r0_9, u8 **, 0x10) = 0;
      M2C_FIELD(temp_r0_9, s32 *, 0x14) = 0;
    }
    M2C_FIELD(temp_r0_9, u8 **, 0x10) = (u8 *) M2C_FIELD(temp_r4_2, u8 **, 8);
    temp_r1_2 = M2C_FIELD(temp_r4_2, u8 **, 8);
    if (!(temp_r1_2 == 0)) {
      M2C_FIELD(temp_r1_2, u8 **, 0x14) = temp_r0_9;
    }
    M2C_FIELD(temp_r4_2, u8 **, 8) = temp_r0_9;
    if (!(M2C_FIELD(temp_r4_2, u8 **, 4) != 0)) {
      M2C_FIELD(temp_r4_2, u8 **, 4) = temp_r0_9;
    }
    M2C_FIELD(temp_r4_2, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 0xC) + 1);
    CopyBlockTo<s32, 4>(&M2C_FIELD(temp_r0_9, s32 *, 0), &M2C_FIELD(arg1, s32 *, 0));
    return;
}
