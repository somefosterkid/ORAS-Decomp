//@flags: fpreg
//! 0x00531188 sub_main_00531188
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" undefined4 sub_main_00184910(...);
extern "C" undefined4 *sub_main_0020489C(int);
extern uint data_0027C9FC[];
extern int data_005D8AFC;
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
extern s32 data_005D6470;
extern s32 data_005D86D0;
extern u32 data_00612584;
extern s32 sub_main_0027C9FC;
extern undefined4 data_00531250;
extern "C" void sub_main_00531188(u8 *param_1)
{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  puVar1 = data_0027C9FC;
  if ((*data_0027C9FC == 0xffffffff) &&
     (puVar2 = (undefined4 *)sub_main_0020489C(0xfffffff0), puVar2 != (undefined4 *)0x0)) {
    *puVar2 = 0x18;
    puVar2[1] = 0xffffffff;
    sub_main_0010018C(puVar2 + 2,&data_005D8AFC,0x18,0xffffffff);
  }
  uVar3 = sub_main_00184910(*puVar1 * 0x18);
  uVar4 = 0;
  if (*puVar1 != 0) {
    do {
      puVar2 = (undefined4 *)(*(int *)(param_1 + 8) + uVar4 * 0x18);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = uVar3;
        *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(param_1 + 0x2c);
        *(undefined1 *)((int)puVar2 + 5) = *(undefined1 *)(param_1 + 0x2d);
        puVar2[2] = *(undefined4 *)(param_1 + 0x30);
        uVar5 = *(undefined4 *)(param_1 + 0x3c);
        puVar2[4] = *(undefined4 *)(param_1 + 0x38);
        puVar2[5] = uVar5;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *puVar1);
  }
  return;
}

