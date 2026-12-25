//! DllField:0x00056138 sub_DllField_00056138
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllField_00000278(...);
extern "C" int sub_DllField_00000328(...);
extern "C" int sub_DllField_00000330(...);
extern "C" int sub_DllField_00001048(...);
extern "C" int sub_DllField_00001638(...);
extern "C" int sub_DllField_00002890(...);
extern "C" int sub_DllField_00002C30(...);
extern "C" int sub_DllField_00002C38(...);
extern "C" int sub_DllField_00002C40(...);
extern "C" int sub_DllField_00002C48(...);
extern "C" void sub_DllField_00002C50(int, u8);
extern "C" int sub_DllField_00002C58(...);
extern int data_0005627C;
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
extern "C" int sub_DllField_00056138(void)
{
  int uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_40 [44];
  
  iVar2 = sub_DllField_00001048();
  iVar5 = *(int *)(iVar2 + 0xc);
  iVar6 = **(int **)(iVar5 + 0x1c) + 0x16ad0;
  iVar2 = sub_DllField_00001638(iVar6);
  if ((iVar2 != 0x4d && iVar2 != 0x4c) && iVar2 != 0x4f) {
        sub_DllField_00000330(0, 0, 0);
    return 0;
  }
  iVar3 = sub_DllField_00002C30(iVar6);
  if (iVar3 != 0) {
    uVar4 = sub_DllField_00000278(8);
    iVar3 = **(int **)(iVar5 + 0x1c) + 0x2d4;
    iVar5 = sub_DllField_00002C38(iVar3,iVar2,1,uVar4);
    if (!(iVar5 == 0)) {
      sub_DllField_00002890(iVar3,iVar2,1,uVar4);
      sub_DllField_00002C40(auStack_40,iVar2,uVar4);
      int iVar7 = sub_DllField_00002C48(auStack_40,3);
      sub_DllField_00002C50(iVar6,iVar7);
      sub_DllField_00002C58(auStack_40);
    }
    else {
            sub_DllField_00000330(0, 0, 0);
    }
        sub_DllField_00000328(0x60025, 0, -1, 0);
    return iVar2;
  }
  sub_DllField_00000330(0,0, uVar1);
  return 0;
}

