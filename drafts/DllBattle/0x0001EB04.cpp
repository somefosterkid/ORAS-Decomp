//! DllBattle:0x0001EB04 sub_DllBattle_0001EB04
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_0006CF04(u8 *, u8 *, u16, u8 *);
extern "C" s32 sub_DllBattle_0007042C(u8 *, u16, u8, u8, int, int);
extern "C" s32 sub_DllBattle_000715CC(s32);
extern "C" s32 sub_DllBattle_00071668(int);
extern "C" s32 sub_DllBattle_000716F0(u8 *, int);
extern "C" s32 sub_DllBattle_00071748(int, int);
extern "C" s32 sub_DllBattle_0007180C(int, u8);
extern "C" s32 sub_DllBattle_000718D0(u8);
extern "C" s32 sub_DllBattle_00071F78(s32, int, u8);
extern "C" s32 sub_DllBattle_00072018(...);
extern "C" u8 sub_DllBattle_0007A85C(u8 *);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);













extern "C" s32 sub_DllBattle_0001EB04(u8 *arg0, u8 *arg1) {
    s32 temp_r0_2;
    s32 temp_r7;
    s32 temp_r8;
    u32 temp_r0;
    u32 temp_r7_2;
    u8 temp_r6;
    u8 var_r0;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r7_3;
    u8 *var_r7;

    if (!(sub_DllBattle_00072018(arg0 + 0x1000 + 0x20C, M2C_FIELD(arg1, u8 *, 6)) == 0xA)) {
      temp_r6 = M2C_FIELD(arg1, u8 *, 6);
      temp_r7 = M2C_FIELD(arg0, s32 *, 8);
      if (!((u32) temp_r6 < 0x18U)) {
        sub_DllBattle_000003A8(0, 0, 0);
      }
      temp_r6_2 = (u8 *) (temp_r7 + (temp_r6 * 4));
      if (!(M2C_FIELD(temp_r6_2, u8 **, 0x84) != 0)) {
        sub_DllBattle_000003A8(0, 0, 0);
      }
      temp_r6_3 = M2C_FIELD(temp_r6_2, u8 **, 0x84);
      var_r7 = 0;
      temp_r0 = M2C_FIELD(arg1, s32 *, 0) << 0x13;
      if (!((temp_r0 >> 0x1B) == 0x1F)) {
        temp_r8 = M2C_FIELD(arg0, s32 *, 8);
        temp_r7_2 = temp_r0 >> 0x1B;
        if (!(temp_r7_2 < 0x18U)) {
          sub_DllBattle_000003A8(0, 0, 0);
        }
        temp_r7_3 = (u8 *) (temp_r8 + (temp_r7_2 * 4));
        if (!(M2C_FIELD(temp_r7_3, u8 **, 0x84) != 0)) {
          sub_DllBattle_000003A8(0, 0, 0);
        }
        var_r7 = M2C_FIELD(temp_r7_3, u8 **, 0x84);
      }
      { u8 *a1 = temp_r6_3; if (sub_DllBattle_0007A934(a1, 0xD) != 0) {
      var_r0 = M2C_FIELD(arg1, u8 *, 7);
      if (!(var_r0 & 1) || (var_r0 = sub_DllBattle_0007A85C(temp_r6_3)) == 0x12) {
      sub_DllBattle_000718D0(var_r0);
      sub_DllBattle_0007180C(4, M2C_FIELD(temp_r6_3, u8 *, 0x19));
      sub_DllBattle_00071748(0x53, 1);
      sub_DllBattle_000716F0(arg0, 0x89);
      temp_r0_2 = sub_DllBattle_00071668(0x53);
      if (!(temp_r0_2 == 0)) {
        sub_DllBattle_000715CC(temp_r0_2);
        if (!(!(M2C_FIELD(arg1, s32 *, 0) & 0x800000))) {
          { s32 ld0 = M2C_FIELD(arg0, s32 *, 0xC); sub_DllBattle_00071F78(ld0, 0x66, M2C_FIELD(var_r7, u8 *, 0x19));
         }}
        if (!(!(M2C_FIELD(arg1, u8 *, 7) & 2))) {
          sub_DllBattle_0007042C(arg0, M2C_FIELD(arg1, u16 *, 8), M2C_FIELD(arg1, u8 *, 0xA), M2C_FIELD(arg1, u8 *, 0xB), 0, 0);
        }
        sub_DllBattle_0006CF04(arg0, temp_r6_3, M2C_FIELD(arg1, u16 *, 4), arg1 + 0xC);
        if (!(!(M2C_FIELD(arg1, s32 *, 0) & 0x800000))) {
          { s32 ld1 = M2C_FIELD(arg0, s32 *, 0xC); sub_DllBattle_00071F78(ld1, 0x67, M2C_FIELD(var_r7, u8 *, 0x19)); }
        }
        return 1;
      }
      sub_DllBattle_000715CC(temp_r0_2);
      } } }
    }
    return 0;
}
