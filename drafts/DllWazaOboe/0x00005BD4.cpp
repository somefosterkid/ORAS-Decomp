//! DllWazaOboe:0x00005BD4 sub_DllWazaOboe_00005BD4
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllWazaOboe_00000238(void);
extern "C" s32 sub_DllWazaOboe_00000258(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllWazaOboe_00000398(void);
extern "C" s32 sub_DllWazaOboe_00000698(s32);
extern "C" s32 sub_DllWazaOboe_00000780(u8 *);
extern "C" s32 sub_DllWazaOboe_00000790(int, int, int, int);
extern "C" s32 sub_DllWazaOboe_00000798(s32);
extern "C" s32 sub_DllWazaOboe_000007A0(s32);
extern "C" s32 sub_DllWazaOboe_000007A8(s32);
extern "C" s32 sub_DllWazaOboe_000007B0(s32);
extern "C" s32 sub_DllWazaOboe_000007B8(u8 *);
extern "C" s32 sub_DllWazaOboe_000007C0(s32);
extern "C" s32 sub_DllWazaOboe_000007C8(s32);
extern "C" s32 sub_DllWazaOboe_000007D0(s32);
extern "C" s32 sub_DllWazaOboe_000007D8(s32);
extern "C" s32 sub_DllWazaOboe_000007E0(void* p);
extern "C" s32 sub_DllWazaOboe_000007E8(s32);
extern "C" s32 sub_DllWazaOboe_000007F0(s32);
extern "C" s32 sub_DllWazaOboe_000027EC(u8 *);
extern "C" s32 sub_DllWazaOboe_00002F44(u8 **);





















extern "C" s32 sub_DllWazaOboe_00005BD4(u8 *arg0) {
    s32 temp_r0_10;
    s32 temp_r0_14;
    s32 temp_r0_2;
    s32 temp_r0_8;
    s32 temp_r0_9;
    u8 **temp_r0_11;
    u8 **temp_r0_12;
    u8 **temp_r0_13;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **var_r0;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r5;

    temp_r0 = M2C_FIELD(arg0, u8 **, 0x30);
    if (!(temp_r0 == 0)) {
      sub_DllWazaOboe_00000780(temp_r0);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 4);
    if (!(temp_r0_2 == 0)) {
      if (temp_r0_2 == 1) goto block_7;
      if (temp_r0_2 == 2) goto block_11;
      sub_DllWazaOboe_00000258(0, 0, 0);
    }
    sub_DllWazaOboe_00000790(2, 0, 2, 0);
    goto block_10;
block_7:
    if (sub_DllWazaOboe_00000798(temp_r0_2) == 0) goto block_13;
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x50);
    if (sub_DllWazaOboe_000007A0(M2C_FIELD(temp_r5, s32 *, 0x2C)) == 0) goto block_13;
    sub_DllWazaOboe_000027EC(temp_r5);
block_10:
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 1);
    goto block_13;
block_11:
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x30);
    if (temp_r0_3 == 0) goto block_14;
    if (sub_DllWazaOboe_000007A8(M2C_FIELD(temp_r0_3, s32 *, 0x64)) == 0) goto block_14;
block_13:
    return 0;
block_14:
    temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x50);
    if (!(temp_r0_4 == 0)) {
      M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_4);
    }
    temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x4C);
    if (!(temp_r0_5 == 0)) {
      M2C_FIELD(*temp_r0_5, s32 (**)(u8 **), 4)(temp_r0_5);
    }
    temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x48);
    if (!(temp_r0_6 == 0)) {
      M2C_FIELD(*temp_r0_6, s32 (**)(u8 **), 4)(temp_r0_6);
    }
    temp_r0_7 = M2C_FIELD(arg0, u8 ***, 0x44);
    if (!(temp_r0_7 == 0)) {
      M2C_FIELD(*temp_r0_7, s32 (**)(u8 **), 4)(temp_r0_7);
    }
    var_r0 = M2C_FIELD(arg0, u8 ***, 0x40);
    if (!(var_r0 == 0)) {
      var_r0 = M2C_FIELD(*var_r0, u8 **(**)(u8 **), 4)(var_r0);
    }
    sub_DllWazaOboe_00002F44(var_r0);
    if (!(M2C_FIELD(arg0, s32 *, 0x34) != 0)) {
      sub_DllWazaOboe_00000258(0, 0, 0);
      if (M2C_FIELD(arg0, s32 *, 0x34) == 0) goto block_27;
    }
    sub_DllWazaOboe_000007B0(M2C_FIELD(arg0, s32 *, 0x34));
    _ZdlPv();
block_27:
    if (!(M2C_FIELD(arg0, u8 **, 0x30) != 0)) {
      sub_DllWazaOboe_00000258(0, 0, 0);
      if (M2C_FIELD(arg0, u8 **, 0x30) == 0) goto block_30;
    }
    sub_DllWazaOboe_000007B8(M2C_FIELD(arg0, u8 **, 0x30));
    _ZdlPv();
block_30:
    if (!(M2C_FIELD(arg0, u8 *, 0x58) != 0)) {
      sub_DllWazaOboe_000007C0(M2C_FIELD(arg0, s32 *, 0x54));
      sub_DllWazaOboe_000007C8(M2C_FIELD(arg0, s32 *, 0x54));
      temp_r0_8 = M2C_FIELD(arg0, s32 *, 0x54);
      if (temp_r0_8 == 0) goto block_33;
      sub_DllWazaOboe_000007D0(temp_r0_8);
      _ZdlPv();
      M2C_FIELD(arg0, s32 *, 0x54) = 0;
    }
block_33:
    temp_r0_9 = M2C_FIELD(arg0, s32 *, 0x64);
    if (!(temp_r0_9 == 0)) {
      sub_DllWazaOboe_000007D8(temp_r0_9);
      _ZdlPv();
      M2C_FIELD(arg0, s32 *, 0x64) = 0;
    }
    temp_r0_10 = M2C_FIELD(arg0, s32 *, 0x60);
    if (!(temp_r0_10 == 0)) {
      sub_DllWazaOboe_00000698(temp_r0_10);
      _ZdlPv();
      M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
    temp_r0_11 = M2C_FIELD(arg0, u8 ***, 0x5C);
    if (!(temp_r0_11 == 0)) {
      M2C_FIELD(*temp_r0_11, s32 (**)(u8 **), 4)(temp_r0_11);
      M2C_FIELD(arg0, u8 ***, 0x5C) = 0;
    }
    temp_r0_12 = M2C_FIELD(arg0, u8 ***, 0x28);
    if (!(temp_r0_12 == 0)) {
      M2C_FIELD(*temp_r0_12, s32 (**)(u8 **), 4)(temp_r0_12);
    }
    temp_r0_13 = M2C_FIELD(arg0, u8 ***, 0x2C);
    if (!(temp_r0_13 == 0)) {
      M2C_FIELD(*temp_r0_13, s32 (**)(u8 **), 4)(temp_r0_13);
    }
    sub_DllWazaOboe_000007E0(M2C_FIELD(arg0, void **, 0x20));
    sub_DllWazaOboe_000007E0(M2C_FIELD(arg0, void **, 0x24));
    sub_DllWazaOboe_00000238();
    temp_r0_14 = sub_DllWazaOboe_00000398();
    sub_DllWazaOboe_000007E8(temp_r0_14);
    sub_DllWazaOboe_000007F0(temp_r0_14);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    return 1;
}
