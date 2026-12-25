//! 0x0051F660 sub_main_0051F660
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CF360(int);
extern "C" int sub_main_001CF3AC(...);
extern "C" int sub_main_001CF448(...);
extern "C" int sub_main_001CF494(int, int, int);
extern "C" undefined4 sub_main_001D00C0(...);
extern int data_005AFE40;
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
extern "C" int sub_main_0051F660(undefined4 *param_1,undefined4 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
    s32 var_r1;
  
  uStack_20 = 0;
  iVar1 = sub_main_001CF3AC(param_1,0x11,&uStack_28);
  if (iVar1 == 0) {
    iVar1 = sub_main_001CF3AC(param_1,0x12,&uStack_24);
    if (iVar1 == 0) {
      iVar1 = sub_main_001CF3AC(param_1,0x13,&uStack_2c);
      if (iVar1 == 0) {
        iVar1 = sub_main_001CF3AC(param_1,0x15,&uStack_1c);
        if (iVar1 == 0) {
          iVar1 = sub_main_001CF3AC(param_1,0x10,&uStack_20);
          uStack_2c = uStack_2c | 0x100;
          if (iVar1 == 0) {
            if (param_2 == (undefined4 *)0x0) {
              uVar4 = 0x68;
              uVar2 = *param_1;
                                var_r1 = 0x2719;
              iVar1 = ((int)0x2722);
              uVar5 = ((undefined4)0x267);
            }
            else if (param_1[10] == 0) {
              uVar4 = 0x6c;
              uVar2 = *param_1;
              uVar3 = 4;
              iVar1 = ((int)0x271F);
              uVar5 = ((undefined4)0x272);
            }
            else if (*(int *)(param_1[10] + 8) == 0) {
              uVar4 = 0x6c;
              uVar2 = *param_1;
              uVar3 = 5;
              iVar1 = ((int)0x2719);
              uVar5 = ((undefined4)0x27D);
            }
            else {
              iVar1 = sub_main_001CF448(param_1[1],uStack_28,uStack_24,uStack_2c,param_2);
              if (iVar1 == 0) {
                iVar1 = sub_main_001CF494(*param_2,0x10,uStack_20);
                if (iVar1 == 0) {
                  iVar1 = sub_main_001CF494(*param_2,0x15,uStack_1c);
                  if (iVar1 == 0) {
                    iVar1 = (**(code **)(param_1[10] + 8))(param_1,*param_2);
                    if (iVar1 == 0) {
                      return 0;
                    }
                  }
                  else {
                    sub_main_001D00C0(*param_1,iVar1,0,0,0x68,((int)&data_005AFE40),((int)0x2A5));
                  }
                }
                else {
                  sub_main_001D00C0(*param_1,iVar1,0,0,0x68,((int)&data_005AFE40),((int)0x297));
                }
                sub_main_001CF360(*param_2);
                *param_2 = 0;
                return iVar1;
              }
              uVar4 = 0x68;
              uVar2 = *param_1;
              uVar3 = 0;
              uVar5 = ((undefined4)0x28A);
            }
            sub_main_001D00C0(uVar2,iVar1,uVar3,0,uVar4,((int)&data_005AFE40),uVar5);
          }
          else {
            sub_main_001D00C0(*param_1,iVar1,0,0,0x68,((int)&data_005AFE40),0x25c);
          }
        }
        else {
          sub_main_001D00C0(*param_1,iVar1,0,0,0x68,((int)&data_005AFE40),((int)0x24A));
        }
      }
      else {
        sub_main_001D00C0(*param_1,iVar1,0,0,0x68,((int)&data_005AFE40),data_005AFE40);
      }
    }
    else {
      sub_main_001D00C0(*param_1,iVar1,0,0,0x68,((int)&data_005AFE40),0x234);
    }
  }
  else {
    sub_main_001D00C0(*param_1,iVar1,0,0,0x68,((int)&data_005AFE40),((int)0x229));
  }
  return iVar1;
}

