//@flags: fpreg
//! DllBattle:0x0004DB4C sub_DllBattle_0004DB4C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000003A8(...);
extern "C" undefined4 sub_DllBattle_0005F938(int param_1,uint param_2);
extern int data_000E0BA4;
//! DllBattle:0x0004DB4C sub_DllBattle_0004DB4C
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
extern s32 data_DllBattle_000E0BA4;
extern int data_0004E7E8;
static __forceinline void Head(undefined1 *o, u8 a, u8 b) {
  o[0] = a;
  o[2] = b;
}
extern "C" void sub_DllBattle_0004DB4C(int param_1,undefined1 *param_2)
{
  int param_1_c;
  uint uVar2;
  int iVar3;
  undefined1 uVar1;
  undefined4 uVar5;
  char *pcVar7;
  uint uVar4;
  code *pcVar6;
  bool bVar8;
  u64 stk;
  
  {  *param_2 = 0;
  param_2[2] = 1;
  param_1_c = param_1;
  uVar2 = (uint)*(byte *)((param_1_c + 0x8) + 0x3C);
  bVar8 = uVar2 == 0;
  if (bVar8) {
    uVar2 = *(uint *)((param_1_c + 0x8) + 0x2C);
  }
    if (uVar2 != 0) {
    uVar2 = 1;
  }
  param_2[3] = (char)uVar2;
  iVar3 = (**(code **)(**(int **)(param_1_c + 4) + 100))(*(int **)(param_1_c + 4));
    if (!(!(((iVar3 == 1) && (iVar3 = (**(code **)(**(int **)(param_1_c + 4) + 0x78))(*(int **)(param_1_c + 4)), iVar3 != 0)) &&
     (iVar3 = (**(code **)(**(int **)(param_1_c + 4) + 0x60))(*(int **)(param_1_c + 4)), iVar3 == 2 || iVar3 == 3)))) {
    iVar3 = (**(code **)(**(int **)(param_1_c + 4) + 0x50))(*(int **)(param_1_c + 4));
    if (!(!iVar3)) {
      uVar1 = 1;
    } else {
      uVar1 = 2;
    }
  } else {
    uVar1 = 0;
  }
  param_2[1] = uVar1;
  uVar2 = 0;
  stk = M2C_FIELD(&data_DllBattle_000E0BA4, u64 *, 0x7c);
  param_2[8] = ((u8 *)&stk)[*(byte *)(param_1_c + 0x74)]; }
  do {
    if (6 <= uVar2) {
      sub_DllBattle_000003A8(0, 0, 0);
    }
    iVar3 = uVar2 * 5 + param_1_c;
    { int sb2 = iVar3 + 0x8; pcVar7 = (char *)(sb2 + 0x0);
    if (*pcVar7 == '\0') {
      uVar4 = (*(uint (***)(void *))*(void **)(param_1_c + 4))[45](*(void **)(param_1_c + 4));
    } else {
      uVar4 = (*(uint (***)(void *))*(void **)(param_1_c + 4))[46](*(void **)(param_1_c + 4));
    }
    param_2[uVar2 * 8 + 0xc] = *(byte *)(sb2 + 0x2) < uVar4; }
    if (6 <= uVar2) {
      sub_DllBattle_000003A8(0,0, 0);
    }
    param_2[uVar2 * 8 + 0xd] = *pcVar7;
    int a_72 = (s32)param_1_c;
    uVar5 = sub_DllBattle_0005F938(param_1_c,uVar2);
    { undefined4 *at_0 = (undefined4 *)(param_2 + uVar2 * 8 + 0x10); *at_0 = uVar5; }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 6);
  return;
}

