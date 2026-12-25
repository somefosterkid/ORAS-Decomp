//! DllTownmap:0x000015D8 sub_DllTownmap_000015D8
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F168.h"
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


extern "C" s32 sub_DllTownmap_000001C0(s32, s32, s32 *);
extern "C" s32 sub_DllTownmap_000001C8(int, int, int, s32);
extern "C" s32 sub_DllTownmap_00000210(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllTownmap_00000278(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllTownmap_000002C0(s32, s32);
extern "C" u32 sub_DllTownmap_000002C8(s32, s32);
extern "C" u16 *sub_DllTownmap_000002D0(s32, s32, u32);
extern "C" s32 sub_DllTownmap_000002D8(s32, int, int);
extern "C" s32 sub_DllTownmap_000026F0(u8 *, s32);
extern "C" s32 sub_DllTownmap_000075D4(u8 *, s32);
extern "C" s32 sub_DllTownmap_000076AC(u8 *, s32);











extern "C" void sub_DllTownmap_000015D8(Unk_DllTownmap_vtable_0000F168 *arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 temp_r0;
    s32 var_r2;
    s32 var_r5;
    u32 temp_r0_2;
    u32 var_r6;
    u8 temp_r0_4;
    u8 temp_r5;
    u8 *temp_r0_3;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *temp_r5_2;

    if (arg1 == 0) goto block_26;
    sub_DllTownmap_000001C8(0x60004, 0, -1, 0);
    sub_DllTownmap_000076AC(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), arg2);
    sub_DllTownmap_000075D4(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), arg2);
    if (*M2C_FIELD(((u8 *)arg0), u8 **, 4) != 0) goto block_20;
    temp_r5 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), u8 *, 0xCC);
    { s32 rc = sub_DllTownmap_000001C0((*(s32 *)&arg0->m_1c), arg2, &sp0); temp_r0 = rc; }
    if (temp_r5 == 1) goto block_21;
    if (!(temp_r5 == 2)) {
      if (temp_r5 == 3) goto block_6;
      goto block_7;
    }
block_6:
    goto block_10;
block_7:
    if (!(temp_r5 == 4)) {
      if (temp_r5 == 5) goto block_10;
      goto block_20;
    }
block_10:
    { u8 * rc = M2C_FIELD(((u8 *)arg0), u8 **, 0x18); temp_r4 = rc; }
    if (!(sub_DllTownmap_000002C0(M2C_FIELD(temp_r4, s32 *, 0x94), arg2) != 0)) {
      goto block_24;
    }
    temp_r0_2 = sub_DllTownmap_000002C8(M2C_FIELD(temp_r4, s32 *, 0x94), arg2);
    if (!(temp_r0_2 == 0)) {
      var_r6 = 0;
      goto block_15;
    }
    goto block_25;
block_15:
    if ((s32)((s64) temp_r0_2) <= (s32)0) goto block_20;
loop_16:
      {
        s32 rec = *sub_DllTownmap_000002D0(M2C_FIELD(temp_r4, s32 *, 0x94), arg2, var_r6);
    var_r5 = 1;
        if (rec != -1) {
          var_r5 = sub_DllTownmap_000026F0(temp_r4, rec);
    }
      }
    sub_DllTownmap_000002D8(M2C_FIELD(temp_r4, s32 *, 0xA0), 0x24, var_r5);
    if (!(var_r5 != 0)) {
      var_r6 += 1;
      if (var_r6 < temp_r0_2) goto loop_16;
    }
block_20:
    return;
block_21:
    var_r2 = temp_r0;
    { u8 * rc = M2C_FIELD(((u8 *)arg0), u8 **, 0x18); temp_r0_3 = rc; }
    if (!(M2C_FIELD(temp_r0_3, s32 *, 0xD4) != 3)) {
      var_r2 = 0;
    }
    sub_DllTownmap_000002D8(M2C_FIELD(temp_r0_3, s32 *, 0xA0), 0x24, var_r2);
    return;
block_24:
    sub_DllTownmap_000002D8(M2C_FIELD(temp_r4, s32 *, 0xA0), 0x24, 0);
    return;
block_25:
    sub_DllTownmap_00000210(0, 0, 0);
    goto block_24;
block_26:
    { u8 * rc = M2C_FIELD(((u8 *)arg0), u8 **, 0x18); temp_r5_2 = rc; }
    sub_DllTownmap_00000278(M2C_FIELD(temp_r5_2, void **, 0x5C), 0, 0x93, 0);
    sub_DllTownmap_00000278(M2C_FIELD(temp_r5_2, void **, 0x5C), 0, 0x90, 0);
    sub_DllTownmap_00000278(M2C_FIELD(temp_r5_2, void **, 0x5C), 0, 0x95, 0);
    sub_DllTownmap_00000278(M2C_FIELD(temp_r5_2, void **, 0x5C), 0, 0xA4, 0);
    if (*M2C_FIELD(((u8 *)arg0), u8 **, 4) != 0) goto block_20;
    { u8 * rc = M2C_FIELD(((u8 *)arg0), u8 **, 0x18); temp_r1 = rc; }
    { u8 rc = M2C_FIELD(temp_r1, u8 *, 0xCC); temp_r0_4 = rc; }
    if (temp_r0_4 == 1) goto block_35;
    if (!(temp_r0_4 == 2)) {
      if (temp_r0_4 == 3) goto block_31;
      goto block_32;
    }
block_31:
    goto block_35;
block_32:
    if (!(temp_r0_4 == 4)) {
      if (temp_r0_4 == 5) goto block_35;
      goto block_20;
    }
block_35:
    sub_DllTownmap_000002D8(M2C_FIELD(temp_r1, s32 *, 0xA0), 0x24, 0);
    return;
}
