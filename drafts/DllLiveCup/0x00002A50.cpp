//! DllLiveCup:0x00002A50 sub_DllLiveCup_00002A50
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int *sub_DllLiveCup_000002B8(void);
extern "C" undefined4 sub_DllLiveCup_000002E0(u8 *, int);
extern "C" undefined4 sub_DllLiveCup_00000308(u8 *);
extern "C" undefined4 sub_DllLiveCup_00000310(u8 *);
extern "C" int sub_DllLiveCup_00000318(int *, int, int, int, int, int, int, int);
extern "C" int sub_DllLiveCup_00000320(int *, int *);
extern "C" int sub_DllLiveCup_000003F8(...);
extern "C" int sub_DllLiveCup_00000400(...);
extern "C" int sub_DllLiveCup_00000408(...);
extern int data_0000BCF0;
extern int data_0000B1C8;
extern "C" int * sub_DllLiveCup_00002A50(undefined4 param_1,int param_2,u8 *param_3,undefined4 param_4)
{
  int param_2_c = param_2;
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  piVar3 = (int *)sub_DllLiveCup_000002B8();
  iVar1 = data_0000BCF0;
  piVar3[0x1e] = 0;
  *piVar3 = iVar1;
  piVar3[0x1d] = param_2_c;
  piVar3[0x1f] = 0;
  piVar3[0x20] = iVar1 + 0x44;
  piVar3[0x21] = 0;
  *(undefined1 *)(piVar3 + 0x22) = 0;
  uVar4 = sub_DllLiveCup_00000308(param_3);
  uVar5 = sub_DllLiveCup_00000310(param_3);
  sub_DllLiveCup_00000318(piVar3,param_2_c,uVar5,2,param_4,2,*(undefined4 *)(param_3 + 0x28),uVar4);
  sub_DllLiveCup_00000320(piVar3,piVar3 + 0x20);
  uVar4 = sub_DllLiveCup_000002E0(param_3,1);
  sub_DllLiveCup_000003F8(piVar3,piVar3[0x1d],uVar4,data_0000B1C8,4);
  uVar2 = 0x60001U;
  sub_DllLiveCup_00000400(piVar3[4],99,0x60001U);
  sub_DllLiveCup_00000400(piVar3[4],0x6f,uVar2);
  sub_DllLiveCup_00000400(piVar3[4],0x74,uVar2);
  sub_DllLiveCup_00000400(piVar3[4],0x68,uVar2 | (int)uVar2 >> 0x11);
  sub_DllLiveCup_00000408(piVar3[4],0x68,0x20,0);
  return piVar3;
}

