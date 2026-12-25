//@flags: O2
//! 0x003760A8 sub_main_003760A8
#include "types.h"
#include "main/Unk_main_flow_002F3CE4_A0.h"
#include "main/Unk_main_flow_00375D50_A2.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int *sub_main_00130300(int, undefined4 *);
extern "C" void sub_main_001F9878(int, int);
extern "C" void sub_main_0050D588(void);
extern "C" int sub_main_0050D754(int);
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
extern "C" s32 sub_00126174(...);
typedef double f64;
#include "RemovedCall.h"
extern "C" int * sub_main_003760A8(Unk_main_flow_002F3CE4_A0 *param_1,int param_2,Unk_main_flow_00375D50_A2 *param_3, undefined4 param_4)
{
  undefined4 uVar1;
  int *piVar2;
  uint a0;
  int iVar3;
  
  iVar3 = *(int *)((int)param_3->m_4 + 0x38);
  piVar2 = *(int **)(iVar3 + 0x20);
  if (piVar2 != (int *)0x0) {
    param_2 = *(int *)(iVar3 + 0x24);
  }
  {
    undefined4 uStack_18;
    if (piVar2 != (int *)0x0 && param_2 != 0) {
      a0 = *piVar2 - piVar2[1] & 0xfffffffc;
      if (a0 != 0) {
        sub_main_0050D754(a0);
        if (*(int *)(*(int *)(iVar3 + 0x20) + 0x10) != 0) {
          sub_main_0050D588();
        }
        sub_main_00130300(0x208,&uStack_18);
        uVar1 = uStack_18;
        sub_main_001F9878(*(undefined4 *)(iVar3 + 0x20),uStack_18);
        *(undefined4 *)(iVar3 + 0x2c) = uVar1;
      }
      piVar2 = *(int **)(iVar3 + 0x20);
  sub_removed();
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0;
      *(undefined4 *)(iVar3 + 0x28) = 0;
      *(undefined4 *)(iVar3 + 0x2c) = 0;
    }
  }
  param_3->m_20 = 0;
  return piVar2;
}

