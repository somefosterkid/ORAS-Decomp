//! 0x00368A9C sub_main_00368A9C
#include "types.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005E1930.h"
#include "main/Unk_sub_003AB610_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_001235A8jPv(...);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" uint sub_main_0012BAEC(...);
extern "C" int sub_main_0012BAFC(int *param_1,int param_2);
extern "C" uint sub_main_0019C098(void);
extern "C" undefined4 sub_main_0036F518(int param_1,int param_2);
extern "C" undefined4 sub_main_0036F624(int param_1,undefined4 param_2,undefined4 param_3);
extern "C" undefined4 sub_main_0036F75C(int param_1,int param_2,int param_3);
extern "C" int sub_main_003AB610(...);
extern int data_00368BB4;
extern int data_00368BE4;
extern "C" void sub_main_00368A9C(Unk_sub_003AB610_Arg0 *param_1,undefined4 param_2)
{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  bool in_CY;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr7;
  
  if (in_CY) {
    coprocessor_function(5,7,2,in_cr7,in_cr0,in_cr3);
  }
  uVar1 = sub_main_0012BAEC();
  uVar2 = sub_main_0036F624(uVar1,&data_00368BB4,1);
  uVar3 = sub_main_0036F624(uVar1,"...",1);
  sub_main_0036F75C(uVar1,uVar2,0);
  sub_main_0036F75C(uVar1,uVar3,0);
  uVar4 = sub_main_0036F518(&data_00368BE4,0);
  iVar5 = _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x198,*(int **)(param_1->pad_0 + 4));
  if (iVar5 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = sub_main_0019C098(iVar5,param_2);
  }
  *(Unk_sub_003AB610_Arg0 **)(uVar1 + 0x1c) = param_1;
  *(undefined4 *)(uVar1 + 0x10) = uVar4;
  sub_main_003AB610(param_1,uVar1);
  if (*(int *)(uVar1 + 0x14) == 0) {
    iVar5 = sub_main_0012BAFC(*(Unk_main_vtable_005E1930 **)(param_1->pad_0 + 4),8);
    *(int *)(uVar1 + 0x14) = iVar5;
    *(undefined4 *)(uVar1 + 0x18) = 2;
  }
  if (*(int *)(uVar1 + 0x18) == 0) {
    sub_main_0011F074(0, 0, 0);
  }
  **(undefined4 **)(uVar1 + 0x14) = uVar2;
  if (*(uint *)(uVar1 + 0x18) < 2) {
    sub_main_0011F074(0, 0, 0);
  }
  *(undefined4 *)(*(int *)(uVar1 + 0x14) + 4) = uVar3;
  return;
}

