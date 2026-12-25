//@flags: O2
//! 0x00217CD4 sub_main_00217CD4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00163BB8(void);
extern "C" undefined4 sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" int sub_main_001797E4(...);
extern "C" int sub_main_0018490C(int);
extern int data_00217E08;
extern int data_00217E0C;
extern int data_00217E10;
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
extern s32 data_0066AB78;
extern "C" int _ZN12Unk_main_Buf5WriteEPKvj(...);
extern "C" byte * _ZN12Unk_main_BufC1Ev(...);
extern int data_00244734;
extern "C" int sub_main_00217CD4(u8 *param_1,u8 *param_2,undefined4 param_3,uint param_4,undefined4 *param_5)
{
    s8 sp0;
    s8 sp4;
  u8 *param_2_c = param_2;
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  int iStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  u8 *iStack_34;
  u8 *iStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  uStack_44 = *(uint *)(param_2_c + 0x58);
  iStack_34 = param_1;
  iStack_30 = param_2_c;
  uStack_2c = param_3;
  uStack_28 = param_4;
  if ((uStack_44 & 0x3fffff) == 0) {
    sub_main_001788F4(data_00217E0C,0xd8,data_00217E08,0);
    uStack_44 = 0;
  }
  uVar2 = sub_main_00171F48();
  sub_main_001712AC(data_00217E10,4,uVar2);
  uVar1 = uStack_44;
  puVar4 = &uStack_44;
  iVar3 = sub_main_0018490C(0x40);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = sub_main_00163BB8();
  }
    sp4 = 0;
    sp0 = 5;
  sub_main_001797E4(iVar3,&uStack_48,1);
  sub_main_001797E4(iVar3,&iStack_4c,1);
  sub_main_001797E4(iVar3,puVar4,4);
  sub_main_001797E4(iVar3,&uStack_28,1);
  if (uVar1 >> 0x16 < 100) {
    *(undefined1 *)(iVar3 + 0x39) = 1;
  }
  else {
    *(undefined1 *)(iVar3 + 0x39) = 2;
    *(undefined1 *)(iVar3 + 0x3a) = 1;
  }
  uStack_40 = *param_5;
  uStack_3c = param_5[1];
  uStack_48 = 0;
  iStack_4c = iVar3;
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x14))
            (*(int **)(param_1 + 0x1c),param_2_c,param_3,uStack_28 & 0xff,&uStack_40);
  return iVar3;
}

