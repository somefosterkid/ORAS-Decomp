//@flags: fpreg
//! 0x00215C34 sub_main_00215C34
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern int *data_0061260C;
extern "C" void sub_main_00163BAC(uint *);
extern "C" int sub_main_0018490C(u32 size);
extern "C" int sub_main_00203AFC(void);
extern "C" void sub_main_004B0D90(...);
#include "InlineAtomic.h"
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
extern "C" u8 *sub_main_001712AC(...);
extern "C" s32 sub_main_00171F48(u8 *);
extern "C" s32 sub_main_002B1FB4(s32, u8 *);
extern s32 data_0066AB78;
extern int data_00215D94[];
extern "C" void sub_main_00215C34(int *param_1,u8 *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  u8 uVar4;
  u8 uVar5;
  uint uStack_30;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_18;
  int iStack_14;
  
  piVar1 = data_0061260C;
  if (*(char *)(param_2 + 0xc4) != '\0') {
    { u8 *sb0 = param_2 + 0x8; iVar2 = *data_0061260C;
    if (*(int *)(sb0 + 0xC0) == 0x3f800000) {
      if (iVar2 == 0) {
        iVar3 = sub_main_0018490C(0x10);
        iVar2 = 0;
        if (iVar3 != 0) {
          iVar2 = sub_main_00203AFC();
        }
        *piVar1 = iVar2;
      }
      sub_main_00163BAC(&uStack_30);
      uVar4 = uStack_30 - *(uint *)(iVar2 + 8);
      iStack_2c = iStack_2c - (*(int *)(iVar2 + 0xc) + (uint)(uStack_30 < *(uint *)(iVar2 + 8)));
      uVar5 = *(uint *)(sb0 + 0xB8);
      if ((int)uVar5 < 0) {
        iStack_2c = iStack_2c - (((int)-uVar5 >> 0x1f) + (uint)(uVar4 < -uVar5));
      }
      else {
        iStack_2c = iStack_2c + ((int)uVar5 >> 0x1f) + (uint)(u32)(((u64)(u32)(uVar4) + (u32)(uVar5)) >> 32);
      }
      iVar2 = uVar4 + uVar5;
      if (iVar2 != 0 || iStack_2c != 0) { *param_1 = iVar2; param_1[1] = iStack_2c; return; }
    }
    else {
      if (iVar2 == 0) {
        iVar3 = sub_main_0018490C(0x10);
        iVar2 = 0;
        if (iVar3 != 0) {
          iVar2 = sub_main_00203AFC();
        }
        *piVar1 = iVar2;
      }
      sub_main_00163BAC(&uStack_28);
      iStack_18 = uStack_28 - *(uint *)(iVar2 + 8);
      iStack_14 = iStack_24 - (*(int *)(iVar2 + 0xc) + (uint)(uStack_28 < *(uint *)(iVar2 + 8)));
      sub_main_004B0D90(&uStack_30,&iStack_18);
      uVar4 = *(uint *)(sb0 + 0xB8);
      if ((int)uVar4 < 0) {
        iStack_2c = iStack_2c - (((int)-uVar4 >> 0x1f) + (uint)(uStack_30 < -uVar4));
      }
      else {
        iStack_2c = iStack_2c + ((int)uVar4 >> 0x1f) + (uint)(u32)(((u64)(u32)(uVar4) + (u32)(uStack_30)) >> 32);
      }
      iVar2 = uStack_30 + uVar4;
      if (iVar2 != 0 || iStack_2c != 0) {
LAB_00215b88:
        *param_1 = iVar2;
        param_1[1] = iStack_2c;
        return;
      }
    } }
  }
  *param_1 = 1;
  param_1[1] = 0;
  return;
}

