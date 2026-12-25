//@flags: fpreg
//! DllPssConfig:0x00000414 sub_DllPssConfig_00000414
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllPssConfig_00000180(s32);
extern "C" s32 sub_DllPssConfig_00000188(void);
extern "C" s32 sub_DllPssConfig_00000190(s32, s32, int);
extern "C" s32 sub_DllPssConfig_00000198(s32, int);
extern "C" s32 sub_DllPssConfig_000001A0(u32 size, void* heap);
extern "C" s32 sub_DllPssConfig_000001A8(s32, s32, int);
extern "C" s32 sub_DllPssConfig_000001B0(s32, int);
extern "C" s32 sub_DllPssConfig_000001B8(s32, int);
extern "C" s32 sub_DllPssConfig_000001C0(s32);
extern "C" s32 sub_DllPssConfig_000001C8(int);
extern "C" s32 sub_DllPssConfig_000001D0(s32);
extern "C" s32 sub_DllPssConfig_000001D8(s32);
extern "C" s32 sub_DllPssConfig_000001E0(s32, int);
extern "C" s32 sub_DllPssConfig_000001E8(s32);
extern "C" s32 sub_DllPssConfig_000001F8(s32);
extern "C" s32 sub_DllPssConfig_00000200(void);
extern "C" s32 sub_DllPssConfig_00000208(void);
extern "C" s32 sub_DllPssConfig_00000210(...);
extern "C" s32 sub_DllPssConfig_00000218(s32, int);
extern "C" s32 sub_DllPssConfig_00000220(s32);
extern "C" u8 *sub_DllPssConfig_00000228(s32);
extern "C" s32 sub_DllPssConfig_00000230(void);
extern "C" u8 **sub_DllPssConfig_00000238(u8 *, u8 *);
extern "C" s32 sub_DllPssConfig_00000240(s32, int);
extern "C" s32 sub_DllPssConfig_00000FF0(s32);
extern "C" s32 sub_DllPssConfig_00001110(s32, int);



























static __forceinline void Open(u8 *arg0, s32 msg) {
    u8 **temp_r0_4;
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(sub_DllPssConfig_00000228(M2C_FIELD(arg0, s32 *, 8)), s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x44) = sub_DllPssConfig_00000230();
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) *M2C_FIELD(arg0, s32 **, 0x24);
    M2C_FIELD(arg0, s8 *, 0x48) = 3;
    M2C_FIELD(arg0, s32 *, 0x60) = msg;
    temp_r0_4 = sub_DllPssConfig_00000238(M2C_FIELD(arg0, u8 **, 0x70), arg0 + 0x38);
    M2C_FIELD(arg0, u8 ***, 0x30) = temp_r0_4;
    M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, u8 *), 8)(temp_r0_4, M2C_FIELD(arg0, u8 **, 0x70));
    M2C_FIELD(arg0, s8 *, 0x28) = 2;
}

extern "C" void sub_DllPssConfig_00000414(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r6;
    s32 temp_r0_3;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r0_2;
    u8 *temp_r5;

    if (!(arg1 == 3)) {
      return;
    }
    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x70), u8 **, 0x14);
    temp_r7 = sub_DllPssConfig_00000180(M2C_FIELD(temp_r5, s32 *, 0x24));
    temp_r0 = sub_DllPssConfig_00000188();
    if (!(temp_r7 == 0)) {
      sub_DllPssConfig_00000190(temp_r0, M2C_FIELD(arg0, s32 *, 0x10), 0x10);
      goto block_5;
    }
    sub_DllPssConfig_00000198(M2C_FIELD(temp_r5, s32 *, 0x24), 4);
block_5:
    temp_r0_2 = sub_DllPssConfig_000001A0(0x45C, M2C_FIELD(arg0, void **, 0x14));
    if (!(temp_r0_2 != 0)) {
      var_r6 = 0;
      goto block_8;
    }
    var_r6 = sub_DllPssConfig_000001A8(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x10), 4);
block_8:
    sub_DllPssConfig_000001B0(var_r6, 1);
    sub_DllPssConfig_000001B8(var_r6, 1);
    sub_DllPssConfig_000001C0(var_r6);
    sub_DllPssConfig_000001C8(1);
    temp_r0_3 = sub_DllPssConfig_000001D0(var_r6);
    temp_r8 = *M2C_FIELD(temp_r5, s32 **, 0x1C) + 0x12000 + 0x9A0;
    if (!(temp_r0_3 == 0x14)) {
      if (temp_r0_3 == 0x15) goto block_17;
      goto block_12;
    }
    sub_DllPssConfig_000001D8(temp_r8);
    sub_DllPssConfig_00001110(M2C_FIELD(arg0, s32 *, 8), 5);
block_12:
    sub_DllPssConfig_000001E0(M2C_FIELD(arg0, s32 *, 8), 1);
    M2C_FIELD(arg0, s8 *, 0x28) = 1;
block_13:
    if (!(var_r6 == 0)) {
      sub_DllPssConfig_000001E8(var_r6);
      _ZdlPv();
    }
    if (temp_r7 == 0) goto block_18;
    sub_DllPssConfig_000001F8(temp_r0);
    return;
block_17:
    sub_DllPssConfig_00000200();
    sub_DllPssConfig_00000210(sub_DllPssConfig_00000208(), 0);
    sub_DllPssConfig_00000218(temp_r8, 0);
    sub_DllPssConfig_00000220(temp_r8);
    Open(arg0, 0x158);
    sub_DllPssConfig_000001E0(M2C_FIELD(arg0, s32 *, 8), 0);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32), 0x10)(arg0, 0);
    sub_DllPssConfig_00000FF0(M2C_FIELD(arg0, s32 *, 8));
    goto block_13;
block_18:
    sub_DllPssConfig_00000240(M2C_FIELD(temp_r5, s32 *, 0x24), 4);
    return;
}
