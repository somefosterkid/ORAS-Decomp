//! 0x0022A1E4 sub_main_0022A1E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(...);
extern "C" void sub_main_00560538(...);
extern "C" void sub_main_0055D5B8(...);
extern int data_005D5B98;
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
extern "C" s32 sub_main_002412A4(...);
extern s32 data_005DA0C0;
extern "C" uint * sub_main_0022A1E4(uint *param_1)
{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uStack_18;
  uint uStack_14;
  undefined1 auStack_10 [4];
  
  if (param_1[1] != 0) {
    uVar5 = 0;
    uVar2 = 0;
    if (*param_1 != 0) {
      do {
        piVar1 = *(int **)(param_1[1] + uVar5 * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0xc))(piVar1,1);
        }
        uVar2 = *param_1;
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar2);
    }
    uVar5 = 0;
    if (uVar2 != 0) {
      do {
        piVar1 = *(int **)(param_1[1] + uVar5 * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))(piVar1);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *param_1);
    }
    sub_main_00160F18(param_1[1]);
  }
  sub_main_00160F18(param_1[9]);
  puVar4 = param_1 + 2;
  uStack_14 = param_1[6];
  if (uStack_14 != 0) {
    uStack_18 = *(undefined4 *)(uStack_14 + 8);
    sub_main_00560538(auStack_10,puVar4,&uStack_18,&uStack_14);
    uVar2 = param_1[6];
    *(uint *)(uVar2 + 0xc) = param_1[3];
    param_1[3] = uVar2;
    puVar3 = (uint *)*puVar4;
    while (puVar3 != (uint *)0x0) {
      *puVar4 = *puVar3;
      sub_main_00160F18(puVar3[2]);
                sub_main_00160F18(M2C_FIELD(param_1, u8 **, 0x40));
      puVar3 = (uint *)*puVar4;
    }
  }
  return param_1;
}

