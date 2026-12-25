//@flags: O2
//! 0x00410078 sub_main_00410078
#include "types.h"
#include "Unk_Flag0A.h"
#include "Unk_DeletingDtors.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z11Unk_WStrLenPKt(...);
extern "C" undefined4 sub_main_004099D4(...);
extern "C" void sub_main_00409CAC(...);
extern "C" void sub_main_0040AEDC(undefined4 *);
extern "C" void sub_main_00410E8C(...);
extern "C" int sub_main_00412B34(int, int);
extern "C" void sub_main_004155CC(int, int, int);
extern "C" int sub_main_00410078(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)
{
  int param_4_c = param_4;
  int iVar1;
  int iVar2;
  char cStack_8;
  
  iVar2 = 0;
  {
    Unk_main_vtable_005DF684 aUStack_10 [2];
    if (param_1[0xd] != 0) {
      sub_main_00410E8C((Unk_Flag0A *)param_1[0x10],(uint)*(byte *)(param_1 + 1));
      sub_main_0040AEDC(param_1 + 0x10);
      if (param_4_c != 0) {
        *(short *)(param_1[0x10] + 0x14) = *(short *)(param_1[0x10] + 0x14) + 1;
      }
      iVar2 = _Z11Unk_WStrLenPKt(param_3);
      iVar1 = (**(code **)**(undefined4 **)*param_1)(*(undefined4 **)*param_1,(iVar2 + 1) * 2,0x20);
      sub_main_004155CC(iVar1,iVar2 + 1,param_3);
      iVar2 = sub_main_00412B34(param_2, iVar1);
      if (iVar2 == 0) {
        sub_main_00409CAC(aUStack_10,(void *)*param_1);
        sub_main_004099D4(aUStack_10,param_2,param_3,param_1[0xd],param_1[0xe]);
        iVar2 = (int)cStack_8;
      }
      if (iVar1 != 0) {
        (**(code **)(**(int **)*param_1 + 4))(*(int **)*param_1,iVar1);
      }
    }
  }
  return iVar2;
}

