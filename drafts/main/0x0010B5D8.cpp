//! 0x0010B5D8 sub_main_0010B5D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0011CA10(int *, int);
extern "C" int *sub_main_0011CA2C(int, int, int, int);
extern "C" void sub_main_0011F074(int, int);
extern "C" int sub_main_001235A8(int, int);
extern "C" uint sub_main_00128768(int, int);
extern "C" int sub_main_00128E4C(int *, int, int);
extern "C" int sub_main_0012BAFC(int, int);
extern "C" undefined4 sub_main_0012BCA4(int, int);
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
extern s32 data_0058B964;
extern "C" void sub_main_0010B5D8(int *param_1,undefined4 param_2)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  ushort uVar7;
    s32 var_r1;
  
    var_r1 = param_2;
  if (*param_1 != 0) {
    uVar4 = 0;
}
  uVar1 = sub_main_00128768(0,uVar4);
  if ((9 <= uVar1) ||
     (uVar7 = *(ushort *)(((int)&data_0058B964) + uVar1 * 2), iVar5 = ((int)&data_0058B964), 7 <= uVar7)) {
    iVar5 = 0;
    uVar7 = 1;
  }
  param_1[1] = uVar1;
  uVar4 = sub_main_0012BCA4(0xc,iVar5);
  iVar5 = sub_main_001235A8(0x78,uVar4);
  if (iVar5 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)sub_main_0011CA2C(iVar5,uVar4,0xac,1);
  }
  uVar1 = 0;
  iVar5 = 0;
  do {
    uVar2 = sub_main_0011CA10(piVar6,iVar5);
    if (uVar1 < uVar2) {
      uVar1 = uVar2;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 7);
  iVar5 = sub_main_0012BAFC(param_2,uVar1);
  *param_1 = iVar5;
  iVar5 = sub_main_0011CA10(piVar6,uVar7);
  iVar3 = sub_main_00128E4C(piVar6,uVar7,*param_1);
  if (iVar3 != iVar5) {
    sub_main_0011F074(0,0);
  }
  if (piVar6 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0010b5a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar6 + 4))(piVar6);
  return;
}

