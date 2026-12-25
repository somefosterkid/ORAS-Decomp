//@flags: fpreg
//! DllHologramMail:0x00006B14 sub_DllHologramMail_00006B14
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllHologramMail_000001A8(...);
extern "C" int sub_DllHologramMail_000004D0(...);
extern "C" int sub_DllHologramMail_00000670(...);
extern "C" undefined4 sub_DllHologramMail_00000858(...);
extern "C" void *sub_DllHologramMail_00000948(...);
extern "C" undefined4 sub_DllHologramMail_00000950(...);
extern "C" int sub_DllHologramMail_00000958(...);
extern "C" int sub_DllHologramMail_00000960(...);
//! DllHologramMail:0x00006B14 sub_DllHologramMail_00006B14
typedef long long s64;
typedef unsigned long long u64;
#include "DllHologramMail/Unk_DllHologramMail_flow_00005E14_A0.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)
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
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)
#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)
extern s32 data_DllHologramMail_0000E3C8;
extern "C" void sub_DllHologramMail_00006B14(u8 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)
{
  uint param_4_c = param_4;
  int iVar2;
  uint lo_c;
  uint hi_c;
  undefined4 uStack_70 [21];
  
  if (*(int *)(param_1 + 0x98) != 0) {
    sub_DllHologramMail_000004D0(*(int *)(param_1 + 0x98),1);
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    _ZdlPv(sub_DllHologramMail_00000948(*(u32 *)((u8 *)param_1 + 0x88)));
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x7c);
  *(uint *)(param_1 + 0x90) = param_4_c;
  sub_DllHologramMail_00000670(&uStack_70, &data_DllHologramMail_0000E3C8, 0x54U);
  uStack_70[0] = *(undefined4 *)(iVar2 + 4);
  uStack_70[1] = sub_DllHologramMail_00000858(param_1, 0);
  uStack_70[4] = param_4_c;
  uStack_70[6] = param_2;
  M2C_FIELD(uStack_70, f32 *, 0x1c) = (f32)(u32)param_3;
  uStack_70[17] = (undefined4)(param_1 + 0x74);
  uStack_70[19] = *(undefined4 *)(param_1 + 0x18);
  uStack_70[20] = *(undefined4 *)(param_1 + 0xac);
  iVar2 = sub_DllHologramMail_000001A8(0xe0,*(undefined4 *)(iVar2 + 4));
  if (iVar2 != 0) {
    iVar2 = sub_DllHologramMail_00000950(iVar2, uStack_70, 0);
  }
  *(int *)(param_1 + 0x88) = iVar2;
  lo_c = uStack_70[4];
  hi_c = uStack_70[5];
  if (lo_c > hi_c) {
    param_4_c = lo_c - hi_c;
    *(undefined1 *)(param_1 + 0xa0) = 1;
  }
  else {
    param_4_c = 0;
    *(undefined1 *)(param_1 + 0xa0) = 0;
  }
  sub_DllHologramMail_000004D0(*(undefined4 *)(param_1 + 0x98), 0);
  sub_DllHologramMail_00000958(*(undefined4 *)(param_1 + 0x98),param_4_c);
  sub_DllHologramMail_00000960(*(undefined4 *)(param_1 + 0x88));
  return;
}
