//@flags: fpreg
//! DllField:0x0007CF98 sub_DllField_0007CF98
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" u8 **sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" u8 **sub_DllField_00000930(u8 **);
extern "C" u8 **sub_DllField_00000938(u8 **);
extern "C" u8 **sub_DllField_00000940(u8 **);
extern "C" s32 sub_DllField_00000948(u8 **);
extern "C" u8 **sub_DllField_00000950(u8 **);
extern "C" s32 sub_DllField_00000E38(s32 *);
extern "C" s32 sub_DllField_00000F68(...);
extern "C" s32 sub_DllField_00000F80(s32 *, int);
extern "C" s32 sub_DllField_00000F90(s32 *, int);
extern "C" u8 **sub_DllField_00001748(u8 **);
extern "C" s32 sub_DllField_00001750(u8 **, s32);
extern "C" s32 sub_DllField_00001758(u8 **, s32, s32, s32, s32);
extern "C" s32 sub_DllField_000017D0(s32 *);
extern "C" s32 sub_DllField_000017D8(u8 **);
extern "C" u32 sub_DllField_000042C8(u8 **);


















extern s32 data_DllField_000F141C;

static __forceinline void SetTag(s8 *p, int kTag) { p[0] = (s8) kTag; }
static inline void TwinHeld(s32 *sp20, int kHeld)
{
    sp20[0] = kHeld;
}

static void sub_DllField_0007CF98_body(u8 *arg0, s32 arg1, u8 k0) {
    s32 sp0;
/* one is set to 1 before the 0x4C allocation below */
    s32 *sp4;                                   /* compiler-managed */
    s8 sp8[20];
    s32 sp1C;
    s32 sp20[4];
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r6_2;
    u32 temp_r0;
    u32 temp_r0_3;
    u32 var_r4;
    u32 var_sl;
    u8 **temp_r0_2;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 **var_r0_3;
    u8 **var_r0_4;
    u8 **var_r0_5;
    u8 *temp_r6_3;
    u8 *temp_r8;
    u8 *temp_sb;

    sub_DllField_00000E38(&sp1C);
    sub_DllField_00000F68(&sp1C, M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x168) + (arg1 * 4)), s32 *, 0));
    temp_r4 = sub_DllField_00000F90(&sp1C, 0);
    temp_r6 = sub_DllField_00000F80(&sp1C, 0);
    if (!(temp_r4 != 0)) {
      sub_DllField_00000330(0, 0, 0);
    }
const s32 &one = k0;
    var_r0 = sub_DllField_000001F8(0x4C, M2C_FIELD(arg0, s32 *, 0x80));
    if (!(var_r0 == 0)) {
      var_r0 = sub_DllField_00001748(var_r0);
    }
    temp_sb = arg0 + (arg1 * 4);
    M2C_FIELD(temp_sb, u8 ***, 0x90) = var_r0;
    if (!(sub_DllField_00001750(var_r0, temp_r6) != 0)) {
      sub_DllField_00000330(0, 0, 0);
    }
    if (sub_DllField_00001758(M2C_FIELD(temp_sb, u8 ***, 0x90), M2C_FIELD(arg0, s32 *, 0x88), M2C_FIELD((arg0 + 0x88), s32 *, 4), M2C_FIELD(arg0, s32 *, 0x28), one) == 0) goto block_17;
block_7:
    sp20[2] = 4;
    sp20[3] = 0;
    TwinHeld(sp20, 2);
    sp20[1] = 0;
    var_r0_2 = sub_DllField_000001F8(0x17C, M2C_FIELD(arg0, s32 *, 0x80));
    if (!(var_r0_2 == 0)) {
      var_r0_2 = sub_DllField_00000930(var_r0_2);
    }
    { u8 ***at_1 = &M2C_FIELD(temp_sb, u8 ***, 0x15C); *at_1 = var_r0_2; }
    M2C_FIELD(*var_r0_2, s32 (**)(u8 **, s32, s32, u8 **, s32, s32 *), 0x104)(var_r0_2, M2C_FIELD(arg0, s32 *, 0x88), M2C_FIELD((arg0 + 0x88), s32 *, 4), M2C_FIELD(temp_sb, u8 ***, 0x90), 0, &sp20[0]);
    var_sl = 0;
    sp4 = 0;
    var_r4 = 0;
    if (!(!IsIndexValid(0, (u32) (*(u32 *)((s8 *) &data_DllField_000F141C + (arg1 * 4)))))) {
      temp_r8 = arg0 + (arg1 << 5);
      goto loop_12;
    }
    goto block_36;
loop_12:
    temp_r6_2 = var_r4 + 1;
    if (sub_DllField_00000F90(&sp1C, temp_r6_2) == 0) goto block_34;
    sp0 = sub_DllField_00000F80(&sp1C, temp_r6_2);
    var_r0_3 = sub_DllField_000001F8(0x4C, M2C_FIELD(arg0, s32 *, 0x80));
    if (!(var_r0_3 == 0)) {
      var_r0_3 = sub_DllField_00001748(var_r0_3);
    }
    temp_r6_3 = temp_r8 + (var_r4 * 4);
    M2C_FIELD(temp_r6_3, u8 ***, 0x9C) = var_r0_3;
    if (sub_DllField_00001750(var_r0_3, sp0) != 0) goto block_19;
    goto block_18;
block_17:
    sub_DllField_000017D8(M2C_FIELD(temp_sb, u8 ***, 0x90));
    sub_DllField_00000330(0, 0, 0);
    goto block_7;
block_18:
    sub_DllField_00000330(0, 0, 0);
block_19:
      if (sub_DllField_00001758(M2C_FIELD(temp_r6_3, u8 ***, 0x9C), M2C_FIELD(arg0, s32 *, 0x88), M2C_FIELD((arg0 + 0x88), s32 *, 4), M2C_FIELD(arg0, s32 *, 0x28), one) == 0) goto block_26;
block_20:
    if (sub_DllField_00000948(M2C_FIELD(temp_r6_3, u8 ***, 0x9C)) == 0) goto block_27;
    var_r0_4 = sub_DllField_000001F8(0x1C, M2C_FIELD(arg0, s32 *, 0x80));
    if (!(var_r0_4 == 0)) {
      var_r0_4 = sub_DllField_00000950(var_r0_4);
    }
    M2C_FIELD(temp_r6_3, u8 ***, 0xFC) = var_r0_4;
    M2C_FIELD(*var_r0_4, s32 (**)(u8 **, s32, s32, u8 **, s32), 0xC)(var_r0_4, M2C_FIELD(arg0, s32 *, 0x88), M2C_FIELD((arg0 + 0x88), s32 *, 4), M2C_FIELD(temp_r6_3, u8 ***, 0x9C), 0);
    temp_r0 = sub_DllField_000042C8(M2C_FIELD(temp_r6_3, u8 ***, 0xFC));
    if (!(var_sl >= temp_r0)) {
      var_sl = temp_r0;
    }
    goto block_35;
block_26:
    sub_DllField_000017D8(M2C_FIELD(temp_r6_3, u8 ***, 0x9C));
    sub_DllField_00000420(0, 0, 0);
    goto block_20;
block_27:
    temp_r0_2 = sub_DllField_00000938(M2C_FIELD(temp_r6_3, u8 ***, 0x9C));
    if (!(temp_r0_2 != 0)) {
      M2C_FIELD(temp_r6_3, u8 ***, 0xFC) = temp_r0_2;
      goto block_35;
    }
    var_r0_5 = sub_DllField_000001F8(0x10, M2C_FIELD(arg0, s32 *, 0x80));
    if (!(var_r0_5 == 0)) {
      var_r0_5 = sub_DllField_00000940(var_r0_5);
    }
    M2C_FIELD(temp_r6_3, u8 ***, 0xFC) = var_r0_5;
    M2C_FIELD(*var_r0_5, s32 (**)(u8 **, s32, s32, u8 **, s32), 0xC)(var_r0_5, M2C_FIELD(arg0, s32 *, 0x88), M2C_FIELD((arg0 + 0x88), s32 *, 4), M2C_FIELD(temp_r6_3, u8 ***, 0x9C), 0);
    temp_r0_3 = sub_DllField_000042C8(M2C_FIELD(temp_r6_3, u8 ***, 0xFC));
    if (!((u32) sp4 >= temp_r0_3)) {
      sp4 = (s32 *) (temp_r0_3);
    }
    goto block_35;
block_34:
    M2C_FIELD((temp_r8 + (var_r4 * 4)), s32 *, 0x9C) = 0;
block_35:
    var_r4 += 1;
    if ((u32) (*(u32 *)((s8 *) &data_DllField_000F141C + (arg1 * 4))) > var_r4) goto loop_12;
block_36:
    sp8[0] = 0;
    M2C_FIELD(sp8, s32 * *, 0x4) = 0;
    M2C_FIELD(sp8, s32 *, 0x8) = 0;
    M2C_FIELD(sp8, s32 *, 0xC) = 0;
    M2C_FIELD(sp8, s32 *, 0x10) = 0;
    if (!(var_sl == 0)) {
      sp8[0] = 2;
      M2C_FIELD(sp8, s32 * *, 0x4) = (s32 *) (var_sl);
      temp_r0_4 = M2C_FIELD(temp_sb, u8 ***, 0x15C);
      M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32, s32, s8 *), 0xB8)(temp_r0_4, M2C_FIELD(arg0, s32 *, 0x88), 1, &sp8[0]);
    }
    if (!(sp4 == 0)) {
      SetTag(sp8, 1);
      M2C_FIELD(sp8, s32 * *, 0x4) = sp4;
      temp_r0_5 = M2C_FIELD(temp_sb, u8 ***, 0x15C);
      M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32, s32, s8 *), 0xB8)(temp_r0_5, M2C_FIELD(arg0, s32 *, 0x88), 0, &sp8[0]);
    }
    sub_DllField_000017D0(&sp1C);
    return;
}

extern "C" void sub_DllField_0007CF98(u8 *arg0, s32 arg1) {
    sub_DllField_0007CF98_body(arg0, arg1, 1);
}
