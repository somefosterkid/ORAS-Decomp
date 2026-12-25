//@flags: fpreg
//! DllLangSelect:0x00000714 sub_DllLangSelect_00000714
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLangSelect_00000190(int, int, int, int, int);
extern "C" int sub_DllLangSelect_000001B8(int, int);
extern "C" int sub_DllLangSelect_000001C0(int, int, int);
extern "C" int sub_DllLangSelect_000001C8(int, int, int, int);
extern "C" void sub_DllLangSelect_00001030(int);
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
extern "C" undefined4 sub_DllLangSelect_00000714(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x18) + 4);
  iVar1 = sub_DllLangSelect_000001B8(*(undefined4 *)(iVar4 + 4),4);
  if (iVar1 != 0) {
    uVar2 = 1;
  } else {
    iVar1 = sub_DllLangSelect_000001B8(*(undefined4 *)(iVar4 + 4),8);
    if (iVar1 != 0) {
      uVar2 = 2;
    } else {
      iVar1 = sub_DllLangSelect_000001C0(*(undefined4 *)(iVar4 + 0xc), 0x10, 0);
      if (iVar1 != 0) {
            uVar2 = 3;
      } else {
        iVar1 = sub_DllLangSelect_000001C0(*(undefined4 *)(iVar4 + 0xc),0x20,0);
        if (iVar1 != 0) {
          iVar1 = 4;
        }
        uVar2 = iVar1;
      }
    }
  }
  switch(uVar2) {
  case 1:
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (*(ushort *)(puVar3 + 4) != 0) {
      *(ushort *)(puVar3 + 4) = *(ushort *)(puVar3 + 4) + -1;
      sub_DllLangSelect_00001030(*puVar3);
      sub_DllLangSelect_000001C8(0x60004,0,0xffffffff, 0);
    }
    break;
  case 2:
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (*(ushort *)(puVar3 + 4) != 6) {
      ushort nv = (ushort)(*(ushort *)(puVar3 + 4) + 1);
      *(ushort *)(puVar3 + 4) = nv;
      sub_DllLangSelect_00001030(*puVar3);
      sub_DllLangSelect_000001C8(0x60004,0,0xffffffff, 0);
    }
    break;
  case 0:
  case 4:
    break;
  case 3:
    sub_DllLangSelect_000001C8(0x60001,0,0xffffffff, 0);
    piVar5 = *(int **)(param_1 + 0x18);
    int arg2_117 = *(ushort *)(piVar5 + 4) + 10;
    { int k0 = 1; sub_DllLangSelect_00000190(*(undefined4 *)(*piVar5 + 4),k0, arg2_117,1,1);
     }{ undefined1 *at_2 = (undefined1 *)((int)piVar5 + 0x12); *at_2 = 0; }
    piVar5[5] = 0;
    return 10;
  }
  return 9;
}
