//! 0x00253B5C sub_main_00253B5C
#include "types.h"
#include "Unk_main_vtable_005D50E0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E7D8(Unk_main_vtable_005DAC48 *);
extern "C" undefined4 sub_main_0018A734(undefined4 *, int, int, int);
extern "C" int sub_main_0018BF44(Unk_main_vtable_005D50E0 *, int);
extern "C" undefined4 sub_main_00204B90(...);
extern "C" void sub_main_0027CA84(Unk_main_vtable_005D50E0 *, int, int, int);
extern undefined4 * data_00253A90;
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
extern "C" s32 sub_main_003031FE(...);
extern s32 data_0059E160;
extern s32 data_005D50E0;
extern s32 data_006124E0;
extern s32 data_00612698;
extern s32 data_00669D94;
extern "C" void sub_main_00253B5C(Unk_main_vtable_005D50E0 *param_1,uint param_2,u8 *param_3,undefined4 param_4)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40[15];
  undefined4 uStack_3c;
  uint uStack_38;

  iVar3 = sub_main_0018BF44(param_1, param_2);
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = *(int **)(iVar3 + 0xa0);
  }
  iVar3 = (**(code **)(*piVar4 + 0x28))(piVar4);
  uVar1 = ((undefined4)0xA000007);
  uStack_40[0] = ((undefined4)0xA000007);
  uStack_38 = 0;
  uStack_3c = 0x200;
  if (*(char *)(param_3 + 100) == '\0') {
    sub_main_0017E7D8((Unk_main_vtable_005DAC48 *)param_3);
  }
  iVar5 = *(int *)(param_3 + 4);
  uStack_5c = *(undefined4 *)(iVar5 + 4);
  uStack_58 = *(undefined4 *)(iVar5 + 8);
  uStack_54 = *(undefined4 *)(iVar5 + 0xc);
  uStack_50 = *(undefined4 *)(iVar5 + 0x10);
  uStack_4c = *(undefined4 *)(iVar5 + 0x14);
  uStack_48 = *(undefined4 *)(iVar5 + 0x18);
  uStack_44 = *(undefined4 *)(iVar5 + 0x1c);
  uStack_60 = uVar1;
  sub_main_0027CA84(*(Unk_main_vtable_005D50E0 **)(iVar3 + 8),param_2,(int)&uStack_60,uVar7);
  if (((*(uint *)(((int)0xE1A0100D) + 0x1b8) & 1) == 0) &&
     (iVar3 = sub_main_003031FE(((int)0xE1A00006)), uVar7 = ((undefined4)0xE1A0000D), puVar2 = data_00253A90,
     iVar3 != 0)) {
    *data_00253A90 = uVar1;
    puVar2[1] = 0;
    puVar2[2] = 0;
    *(undefined1 *)((int)puVar2 + 5) = 2;
    sub_main_0018A734(puVar2,uVar7, 0, 0);
    *(undefined2 *)((int)puVar2 + 6) = 0;
  }
  uVar6 = data_00253A90[2];
  uStack_38 = uVar6 & 0xff000000 | (uVar6 >> 0x10 & 0xff) << 0x10 | (uVar6 >> 8 & 0xff) << 8 |
              uVar6 & 0xff;
  uStack_3c = ((u32)((ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff) << 16 | (u32)(u16)((undefined2)uStack_3c));
  sub_main_00204B90(param_4,&uStack_40[0]);
  return;
}

