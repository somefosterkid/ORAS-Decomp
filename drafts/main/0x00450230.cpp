//@flags: O2
//! 0x00450230 sub_main_00450230
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * _Z12sub_0012BCA4j(...);
extern "C" void sub_main_0010D018(...);
extern "C" void sub_main_0044CC78(...);
extern int data_005F4F88;
extern int data_00630F2C;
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
extern "C" u8 **sub_main_0012BCA4(int);
extern "C" s32 sub_main_0014EA9C(u32 a, u32 b, u32 c);
extern "C" undefined8 sub_main_00450230(uint param_1,uint param_2,undefined1 param_3)
{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (*(uint *)(data_005F4F88 + 0xc) <= param_1) {
    return 0;
  }
  piVar1 = (int *)_Z12sub_0012BCA4j(0xc);
  uVar2 = (**(code **)(*piVar1 + 0x34))(piVar1);
  iVar5 = *(int *)(data_00630F2C + param_1 * 4);
  uVar3 = (uint)*(byte *)(iVar5 + 0x18);
  iVar4 = data_00630F2C;
  if (uVar3 != 0 && uVar3 != 2) {
    if (*(char *)(iVar5 + 0x6d) == '\x01') {
      return 0;
    }
    if (uVar3 == 4 || uVar3 == 5) {
      sub_main_0010D018(iVar5,0, 0);
    }
                sub_main_0044CC78(iVar5, param_2, param_2 >> 0x10, uVar2);
    iVar4 = 2;
    *(undefined1 *)(iVar5 + 0x18) = 2;
    uVar3 = 1;
    *(undefined1 *)(iVar5 + 0x19) = param_3;
    *(undefined1 *)(iVar5 + 0x6c) = 1;
  }
  return ((ulonglong)(iVar4) << 32 | (ulonglong)(u32)(uVar3));
}

