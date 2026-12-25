//! 0x0051973C sub_main_0051973C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001CA078(int *param_1,uint param_2);
extern "C" void sub_main_001CA178(undefined4 *param_1,undefined4 param_2);
extern "C" void sub_main_001CA31C(int *param_1);
extern "C" void sub_main_001CBAAC(int *param_1,uint param_2);
extern "C" void sub_main_001CF630(undefined4 *, int param_2);
extern "C" int sub_main_001CF648(undefined4 param_1,undefined4 param_2,int param_3);
extern "C" int sub_main_0051973C(u8 *param_1,int param_2,undefined4 param_3,undefined4 *param_4)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puStack_18;
  
  iVar3 = 0;
  if (param_2 == 1) {
    puStack_18 = param_4;
    iVar3 = sub_main_001CF648((undefined4)(&puStack_18),0x188,*(undefined4 *)(param_1 + 8));
    if (iVar3 == 0) {
      sub_main_001CA178(puStack_18 + 10,*(undefined4 *)(param_1 + 8));
      *puStack_18 = *(undefined4 *)(param_1 + 8);
      *(undefined4 **)(param_1 + 0xc) = puStack_18;
    }
  }
  else if ((param_2 == 2) && (puVar1 = *(undefined4 **)(param_1 + 0xc), puVar1 != (undefined4 *)0x0)
          ) {
    iVar3 = 0;
    iVar2 = 0;
    puVar1[2] = 0;
    puStack_18 = puVar1;
    if (0 < (int)puVar1[8]) {
      do {
        sub_main_001CA31C(*(int **)(puVar1[9] + iVar2 * 4));
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)puVar1[8]);
    }
    sub_main_001CF630((undefined4 *)(puVar1[9]),*puVar1);
    sub_main_001CA078((int *)(puVar1 + 10),0);
    sub_main_001CA178(puVar1 + 10,*puVar1);
    puVar1[9] = 0;
    puVar1[8] = 0;
    iVar2 = 0;
    if (0 < (int)puVar1[5]) {
      do {
        sub_main_001CBAAC((int *)(puVar1[7] + iVar2 * 0x18),0);
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)puVar1[5]);
    }
    sub_main_001CF630((undefined4 *)(puVar1[7]),*puVar1);
    sub_main_001CF630(puVar1,*puVar1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return iVar3;
}

