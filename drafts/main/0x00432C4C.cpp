//! 0x00432C4C sub_main_00432C4C
#include "types.h"
#include "Unk_main_vtable_005E001C.h"
extern int data_0062F7F4;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdaPv(...);
extern "C" undefined4 sub_main_0010FB38(int param_1);
extern "C" void sub_main_00170414(int *param_1);
extern "C" void sub_main_00432C4C(Unk_main_vtable_005E001C *param_1,uint param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  bool bVar7;
  bool bVar8;
  
  if (data_0062F7F4 != 0) {
    param_2 = (uint)*(byte *)(data_0062F7F4 + 8);
  }
  if (data_0062F7F4 != 0 && param_2 != 0) {
    iVar2 = *(int *)(data_0062F7F4 + 0x18);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 0x38);
    }
    if (iVar2 != 0 && iVar3 != 0) {
      sub_main_0010FB38(iVar3);
    }
    bVar7 = *(char *)(data_0062F7F4 + 0x454) != '\0';
    uVar4 = data_0062F7F4;
    if (bVar7) {
      uVar4 = *(uint *)(data_0062F7F4 + 0x24);
    }
    if (bVar7 && uVar4 != 0) {
      sub_main_00170414((int *)(uVar4 + 0x854));
    }
    uVar4 = data_0062F7F4;
    iVar3 = 0;
    iVar2 = 0x10;
    do {
      iVar5 = uVar4 + iVar3 * 4;
      iVar3 = iVar3 + 1;
      if ((uint *)*(undefined1 **)(iVar5 + 0x4a0) == &param_1->m_10) {
        *(undefined4 *)(iVar5 + 0x4a0) = 0;
      }
      uVar1 = data_0062F7F4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar3 = *(int *)(data_0062F7F4 + 0x1c);
    bVar7 = iVar3 == 0;
    if (bVar7) {
      iVar3 = *(int *)(data_0062F7F4 + 0x18);
    }
    if (bVar7 && iVar3 == 0) {
      uVar4 = (uint)*(byte *)(data_0062F7F4 + 0x454);
      bVar7 = uVar4 == 0;
      if (bVar7) {
        uVar4 = *(uint *)(data_0062F7F4 + 0x24);
      }
      bVar8 = bVar7 && uVar4 == 0;
      if (bVar7 && uVar4 == 0) {
        bVar8 = *(int *)(data_0062F7F4 + 0x28) == 0;
      }
      if (bVar8) {
        puVar6 = (undefined4 *)(data_0062F7F4 + 0x458);
        if (*(int *)(data_0062F7F4 + 0x458) != 0) {
          _ZdaPv();
          *puVar6 = 0;
        }
        if (*(int *)(uVar1 + 0x45c) != 0) {
          _ZdaPv();
          *(undefined4 *)(uVar1 + 0x45c) = 0;
        }
        *(undefined4 *)(uVar1 + 4) = 0;
      }
    }
  }
  param_1->m_18 = (Unk_main_vtable_005E001C_Listener *)0x0;
  if (param_1->m_4 != 0) {
    param_1->m_4 = 0;
    param_1->m_8 = 0;
    param_1->m_c = 0;
  }
  return;
}

