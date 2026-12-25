//! 0x00176280 sub_main_00176280
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001763A0(int param_1, uint *, uint param_3);
extern "C" longlong sub_main_00176418(int param_1,uint param_2);
extern "C" int sub_main_0017A868(int, int, int);
extern "C" undefined8 sub_main_00176280(int param_1,uint param_2,int param_3)
{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  int iStack_14;
  
  if (param_2 < 3) {
    iVar2 = param_1 + param_2 * 0xc;
    iVar5 = iVar2 + 0xce0;
    if (iVar5 != 0 && param_3 != 0) {
      sub_main_00176418(param_1, 0);
      sub_main_0017A868(iVar5,iVar2 + 0xce4,param_3 + 0xd4);
      uStack_1c = *(uint *)(param_3 + 0x44);
      uVar1 = uStack_1c;
      if (uStack_1c == 0) {
        uVar1 = *(uint *)(param_3 + 0x48);
      }
      if (0xff < (uVar1 & 0xff)) {
        return ((ulonglong)(uStack_1c) << 32 | (ulonglong)(u32)(*(uint *)(param_3 + 0x48)));
      }
      uStack_18 = *(uint *)(param_3 + 0x48);
      iStack_14 = *(int *)(param_3 + 0x4c);
      uStack_20 = *(uint *)(param_3 + 0x44);
      if (((uStack_20 == 0) ||
          (iVar2 = sub_main_001763A0(param_1,&uStack_20,uStack_20 & 0xff), iVar2 == 0)) &&
         (iStack_14 != 0 || uStack_18 != 0)) {
        sub_main_001763A0(param_1,&uStack_20,uStack_18 & 0xff);
      }
      param_1 = param_1 + (uVar1 & 0xff) * 0xc;
      piVar3 = (int *)(param_3 + 0xcc);
      puVar4 = *(undefined4 **)(param_1 + 0xe8);
      *piVar3 = param_1 + 0xe4;
      *(undefined4 **)(param_3 + 0xd0) = puVar4;
      *(int **)(param_1 + 0xe8) = piVar3;
      *(int * *)puVar4 = piVar3;
      iVar2 = *(int *)(param_1 + 0xe0) + 1;
      *(int *)(param_1 + 0xe0) = iVar2;
      return ((ulonglong)(iVar2) << 32 | (ulonglong)(u32)(piVar3));
    }
  }
  return 0;
}

