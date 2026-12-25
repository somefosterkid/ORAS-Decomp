//! 0x00450374 sub_main_00450374
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00115904(...);
extern "C" void sub_main_0011BF44(...);
extern "C" int sub_main_0011BFE4(...);
extern "C" void sub_main_00127CF8(...);
extern u8 data_00592810[];
extern u8 data_005F4F88[];
extern int data_0045046C;
extern "C" void sub_main_00450374(void)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 auStack_30 [7];
  
  iVar6 = ((int)data_005F4F88);
  {
    undefined4 auStack_30 [7];
    if (*(char *)(((int)data_005F4F88) + 1) != '\0') {
      iVar7 = *(int *)(((int)data_005F4F88) + 0x10);
      uVar5 = 0;
      do {
        uVar8 = sub_main_00115904((Unk_main_vtable_005DF63C *)auStack_30[uVar5]);
        sub_main_0011BF44(*(undefined4 *)(iVar7 + 4), (int)uVar8);
        uVar1 = ((undefined4)0x3F800000);
        uVar5 = uVar5 + 1;
      } while (uVar5 < 7);
      if (*(char *)(iVar6 + 1) != '\0') {
        iVar7 = *(int *)(*(int *)(iVar6 + 0x10) + 0x18);
        uVar5 = 0;
        do {
          iVar2 = iVar7 + uVar5 * 8;
          uVar5 = uVar5 + 1;
          *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
          *(undefined4 *)(iVar2 + 0x10) = uVar1;
        } while (uVar5 < 2);
        *(undefined4 *)(iVar7 + 4) = 0;
        *(undefined4 *)(iVar7 + 8) = 0;
        iVar6 = *(int *)(iVar6 + 0x10);
        uVar8 = sub_main_00115904(&data_0045046C);
        iVar6 = sub_main_0011BFE4(*(int *)(iVar6 + 4) + 0x528,(int)uVar8);
        if ((piVar3 = *(int **)(iVar6 + 4)) != (int *)(iVar6 + 4)) {
          do {
            piVar4 = (int *)*piVar3;
            sub_main_00127CF8(piVar3 + -0x3f,10);
            piVar3 = piVar4;
          } while (piVar4 != (int *)(iVar6 + 4));
        }
        return;
      }
    }
  }
  return;
}

