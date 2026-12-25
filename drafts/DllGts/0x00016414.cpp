//@flags: fpregO2
//! DllGts:0x00016414 sub_DllGts_00016414
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000001F4(...);
extern "C" int sub_DllGts_00000204(...);
extern "C" int sub_DllGts_00000284(...);
extern "C" undefined4 sub_DllGts_000002A4(...);
extern "C" int sub_DllGts_000004AC(...);
extern "C" int sub_DllGts_0000070C(...);
extern "C" int sub_DllGts_00000734(...);
extern "C" int * sub_DllGts_0000084C(...);
extern "C" int sub_DllGts_00000854(...);
extern "C" int sub_DllGts_0000085C(...);
extern "C" undefined4 sub_DllGts_00000864(...);
extern "C" int sub_DllGts_0000086C(...);
extern "C" undefined4 sub_DllGts_000008C4(...);
extern "C" int sub_DllGts_0000090C(...);
extern "C" int sub_DllGts_0000097C(...);
extern "C" int sub_DllGts_00000984(...);
extern "C" undefined4 sub_DllGts_0000098C(...);
extern "C" int sub_DllGts_00000994(...);
extern "C" void sub_DllGts_0000C880(int *, int param_2);
extern "C" int sub_DllGts_0000E210(u8 *, undefined4 param_2);
extern "C" void sub_DllGts_000162B8(int *, u8 *);
extern u8 data_DllGts_0001DE7C[];
extern u8 data_DllGts_0001D064[];
extern int data_00020804;
extern int data_0001DE34;
extern int data_0001D160;
typedef long long s64;
typedef unsigned long long u64;
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)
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
extern "C" int * sub_DllGts_00016414(undefined4 param_1,u8 *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = (int *)sub_DllGts_0000084C(param_1,param_2,0);
  iVar3 = data_00020804;
  iVar4 = 0x0U;
  *piVar1 = data_00020804;
  piVar1[0x1d] = iVar3 + 0x4c;
  piVar1[0x20] = iVar4;
  piVar1[0x21] = iVar4;
  piVar1[0x22] = iVar4;
  *(undefined1 *)(piVar1 + 0x23) = 0;
  piVar1[0x24] = 0;
  sub_DllGts_00000854(piVar1,param_2,1);
  sub_DllGts_0000085C(piVar1,param_2,0,3,data_0001DE34 + -0x3c,3,data_0001DE34,3,0x7a,0,0,8);
  uVar2 = sub_DllGts_000001F4(piVar1);
  sub_DllGts_00000284(uVar2,0,0,1,1);
  uVar2 = sub_DllGts_000001F4(piVar1);
  sub_DllGts_00000284(uVar2,0,1,1,1);
  uVar2 = sub_DllGts_000001F4(piVar1);
  sub_DllGts_00000284(uVar2,2,0,1,1);
  uVar2 = sub_DllGts_000001F4(piVar1);
  sub_DllGts_0000090C(uVar2,1,data_0001D160,5);
  ((u8 * *)piVar1)[0x1e] = param_2;
  sub_DllGts_000004AC();
  uVar2 = sub_DllGts_00000864();
  sub_DllGts_000162B8(piVar1,param_2);
  uVar2 = sub_DllGts_000002A4(piVar1,1);
  sub_DllGts_0000097C(piVar1,param_2,uVar2,((int)data_DllGts_0001DE7C),6);
  sub_DllGts_0000C880(piVar1,0);
  sub_DllGts_0000086C(piVar1,piVar1 + 0x1d);
  sub_DllGts_00000984(piVar1,1);
  uVar2 = sub_DllGts_000008C4(piVar1);
  iVar3 = sub_DllGts_0000E210(param_2,uVar2);
  piVar1[0x32] = iVar3;
  iVar5 = piVar1[0x2f];
  iVar4 = ((int)data_DllGts_0001D064);
  sub_DllGts_0000070C(iVar3,1);
  uVar2 = sub_DllGts_000002A4(piVar1,1);
  sub_DllGts_00000734(piVar1[0x32],uVar2,*(undefined4 *)(iVar4 + iVar5 * 4));
  piVar1[0x27] = 0;
  iVar3 = sub_DllGts_00000204(0x28,*(undefined4 *)(param_2 + 4),1);
  iVar4 = 0;
  if (iVar3 != 0) {
    uVar2 = sub_DllGts_0000098C(8);
    iVar4 = sub_DllGts_00000994(iVar3,uVar2,0x62,*(undefined4 *)(param_2 + 4),0,5);
  }
    M2C_FIELD(piVar1, s32 *, 0x698) = iVar3;
  return piVar1;
}

