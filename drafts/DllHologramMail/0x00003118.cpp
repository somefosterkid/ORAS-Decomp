//! DllHologramMail:0x00003118 sub_DllHologramMail_00003118
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EDA4.h"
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
extern "C" u8 *sub_DllHologramMail_00000198(void);
extern "C" s32 sub_DllHologramMail_00000438(s32, s32, f32 *);
extern "C" s32 sub_DllHologramMail_00000440(u8 **, s32);
extern "C" s32 sub_DllHologramMail_00000448(s32);
extern "C" s32 sub_DllHologramMail_00000450(u8 **);
extern "C" s32 sub_DllHologramMail_00000458(u8 **);
extern "C" s32 sub_DllHologramMail_00000460(u8 **);
extern "C" s32 sub_DllHologramMail_00000468(u8 **);
extern "C" s32 sub_DllHologramMail_00000470(u8 *);










extern "C" s32 sub_DllHologramMail_00003118(u8 *arg0, s32 arg1) {
    Vec3 sp0;
    s32 temp_r0;
    s32 temp_r0_5;
    s32 var_r0;
    s32 var_r4;
    s32 var_r4_2;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 *temp_r6;
    u8 *temp_r6_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC4);
    if (!(temp_r0 == 0)) {
      if (temp_r0 == 1) goto block_17;
      if (temp_r0 == 2) goto block_21;
      if (!(temp_r0 != 3)) {
        var_r0 = 1;
        goto block_20;
      }
      goto block_19;
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x90);
    if (temp_r0_2 == 0) goto block_18;
    if (!(sub_DllHologramMail_00000440(temp_r0_2, arg1) == 0)) {
      var_r4 = 0;
      goto loop_10;
    }
    goto block_19;
loop_10:
    temp_r6 = arg0 + (var_r4 * 4);
    temp_r0_3 = M2C_FIELD(temp_r6, u8 ***, 0xAC);
    if (!(temp_r0_3 == 0)) {
      M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 4)(temp_r0_3);
      M2C_FIELD(temp_r6, u8 ***, 0xAC) = 0;
    }
    var_r4 += 1;
    if (var_r4 < 2) goto loop_10;
    temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x90);
    if (!(temp_r0_4 == 0)) {
      M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 4)(temp_r0_4);
      M2C_FIELD(arg0, u8 ***, 0x90) = 0;
    }
    temp_r0_5 = M2C_FIELD(arg0, s32 *, 0xC0);
    if (temp_r0_5 == 0) goto block_18;
    sub_DllHologramMail_00000448(temp_r0_5);
    _ZdlPv();
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    goto block_18;
block_17:
    temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x88);
    if (M2C_FIELD(*temp_r0_6, s32 (**)(u8 **), 0x1C)(temp_r0_6) == 0) goto block_19;
block_18:
    M2C_FIELD(arg0, s32 *, 0xC4) = (s32) (M2C_FIELD(arg0, s32 *, 0xC4) + 1);
block_19:
    var_r0 = 0;
block_20:
    return var_r0;
block_21:
    temp_r0_7 = M2C_FIELD(arg0, u8 ***, 0x8C);
    if (!(temp_r0_7 == 0)) {
      M2C_FIELD(*temp_r0_7, s32 (**)(u8 **), 4)(temp_r0_7);
      M2C_FIELD(arg0, u8 ***, 0x8C) = 0;
    }
    reinterpret_cast<Unk_DllHologramMail_vtable_0000EDA4 *>(arg0)->vf25();
    temp_r6_2 = M2C_FIELD(sub_DllHologramMail_00000198(), u8 **, 0x2C);
    var_r4_2 = 0;
    do {
    sp0.x = 0.0f;
    sp0.y = 0.0f;
    sp0.z = 0.0f;
    sub_DllHologramMail_00000438(M2C_FIELD(temp_r6_2, s32 *, 0x10), var_r4_2, &sp0.x);
    var_r4_2 += 1;
    } while (var_r4_2 < 9);
    sub_DllHologramMail_00000450(M2C_FIELD(arg0, u8 ***, 0x84));
    sub_DllHologramMail_00000458(M2C_FIELD(arg0, u8 ***, 0x84));
    sub_DllHologramMail_00000460(M2C_FIELD(arg0, u8 ***, 0x84));
    sub_DllHologramMail_00000468(M2C_FIELD(arg0, u8 ***, 0x84));
    temp_r0_8 = M2C_FIELD(arg0, u8 ***, 0x84);
    if (!(temp_r0_8 == 0)) {
      M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 4)(temp_r0_8);
      M2C_FIELD(arg0, u8 ***, 0x84) = 0;
    }
    sub_DllHologramMail_00000470(arg0);
    goto block_18;
}
