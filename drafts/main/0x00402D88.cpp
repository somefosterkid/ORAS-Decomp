//! 0x00402D88 sub_main_00402D88
#include "types.h"
#include "Unk_Rec8_00374768.h"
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


extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_0012BB4C(...);
extern "C" s32 sub_main_0012FC88(u8 *, int);
extern "C" s32 sub_main_00132374(s32);
extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" s32 sub_main_0036B194(s32, s32, int);
extern "C" s32 sub_main_0036ECC4(s32);
extern "C" s32 sub_main_0036EEFC(void* h);
extern "C" s32 sub_main_00374310(...);
extern "C" s32 sub_main_00374768(s32, s32, s32, s32 *, int);
extern "C" s32 sub_main_00374C80(s32, s32, s32, int, int);
extern "C" s32 sub_main_00374E7C(void);













//! 0x00402D88 sub_main_00402D88
extern "C" s32 sub_main_00402D88(u8 *arg0) {
    Unk_Rec8_00374768 rec_8;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_2_c;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x48);
    if (!(temp_r0 == 1)) {
      if (temp_r0 == 2) goto block_7;
      if (temp_r0 != 5) goto block_21;
      goto block_22;
    }
    if (sub_main_0036EEFC(M2C_FIELD(arg0, void **, 0x34)) == 0) goto block_21;
    if (sub_main_0036ECC4(M2C_FIELD(arg0, s32 *, 0x34)) != 0) goto block_21;
    temp_r0_2 = sub_main_0012BB4C(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x3C), s32 *, 4), sub_main_00132374(M2C_FIELD(arg0, s32 *, 0x40)), 0x80);
    temp_r0_2_c = temp_r0_2;
    sub_main_0036B194(M2C_FIELD(arg0, s32 *, 0x40), temp_r0_2_c, 0);
    sub_main_00139DA4(M2C_FIELD(arg0, void **, 0x40));
    M2C_FIELD(arg0, s32 *, 0x40) = temp_r0_2_c;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0_2_c;
    var_r0 = 2;
    goto block_20;
block_7:
    var_r0_2 = sub_main_001235A8(0x4C, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x3C), void **, 4));
    if (!(var_r0_2 == 0)) {
      var_r0_2 = sub_main_00374E7C();
    }
    M2C_FIELD(arg0, s32 *, 0x54) = var_r0_2;
    var_r0_3 = sub_main_001235A8(0x4C, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x3C), void **, 4));
    if (!(var_r0_3 == 0)) {
      var_r0_3 = sub_main_00374E7C();
    }
    M2C_FIELD(arg0, s32 *, 0x50) = var_r0_3;
    rec_8.m_0 = 0x10000;
    rec_8.m_4 = 0x10000;
    if (!(sub_main_00374310(M2C_FIELD(arg0, s32 *, 0x54), sub_main_0012FC88(arg0 + 0x44, 0xB)) != 0)) {
      sub_main_0011F074(0, 0, 0);
    }
    rec_8.m_4 = 0x20000;
    rec_8.m_0 = 0x10000;
    sub_main_00374768(M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD((arg0 + 0x38), s32 *, 4), (s32 *)&rec_8, 0);
    if (!(sub_main_00374C80(M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD((arg0 + 0x38), s32 *, 4), 0, 0) != 0)) {
      sub_main_0011F074(0, 0, 0);
    }
    rec_8.m_4 = 0x10000;
    rec_8.m_0 = 0x10000;
    if (!(sub_main_00374310(M2C_FIELD(arg0, s32 *, 0x50), sub_main_0012FC88(arg0 + 0x44, 1)) != 0)) {
      sub_main_0011F074(0, 0, 0);
    }
    sub_main_00374768(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD((arg0 + 0x38), s32 *, 4), (s32 *)&rec_8, 0);
    if (!(sub_main_00374C80(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD((arg0 + 0x38), s32 *, 4), 0, 0) != 0)) {
      sub_main_0011F074(0, 0, 0);
    }
    var_r0 = 5;
block_20:
    M2C_FIELD(arg0, s32 *, 0x48) = var_r0;
block_21:
    return 0;
block_22:
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, u8 **, 0x3C) = 0;
    return 1;
}
