//! 0x002AAFA8 sub_main_002AAFA8
#include "types.h"
#include "main/Unk_163EB4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" void sub_main_00152500(Unk_163EB4 *, Unk_163EB4 *);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_00173464(uint *, Unk_163EB4 *);
extern "C" void sub_main_0021A9E4(...);
extern "C" void sub_main_0023549C(int);
extern "C" void sub_main_0055AD7C(...);
extern int data_0066AB78;
extern u8 data_0066AC08[];
extern "C" void sub_main_002AAFA8(uint *param_1,uint param_2,int param_3)
{
  int param_3_c2 = param_3;
  int param_3_c = param_3_c2;
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  Unk_163EB4 UStack_40;
  Unk_163EB4 UStack_34;
  uint auStack_28[3];
  
  uVar2 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(&data_0066AB78,4,uVar2);
  iVar4 = 0;
  if (iVar3 != 0) {
    uVar2 = sub_main_00171F48();
    iVar4 = sub_main_001712AC(&data_0066AB78,4,uVar2);
    iVar4 = *(int *)(iVar4 + 0x2c);
  }
  UStack_40.m_0 = *(uint *)(iVar4 + 0x28);
  uVar5 = *(uint *)(*(uint *)(iVar4 + 0x28) + 4);
  while (uVar5 != 0) {
    if (!(*(uint *)(uVar5 + 0x10) < param_2)) {
      UStack_40.m_0 = uVar5;
      uVar5 = *(uint *)(uVar5 + 8);
    }
    else {
      uVar5 = *(uint *)(uVar5 + 0xc);
    }
  }
  UStack_40.m_4 = *(uint *)(iVar4 + 0x28);
  uVar5 = *(uint *)(*(uint *)(iVar4 + 0x28) + 4);
  while (uVar6 = UStack_40.m_0, uVar5 != 0) {
    if (param_2 < *(uint *)(uVar5 + 0x10)) {
      UStack_40.m_4 = uVar5;
      uVar5 = *(uint *)(uVar5 + 8);
    }
    else {
      uVar5 = *(uint *)(uVar5 + 0xc);
    }
  }
  while (uVar6 != UStack_40.m_4) {
    uVar5 = *(uint *)(uVar6 + 0xc);
    if (*(uint *)(uVar6 + 0xc) == 0) {
      uVar5 = *(uint *)(uVar6 + 4);
      if (uVar6 == *(uint *)(uVar5 + 0xc)) {
        do {
          uVar6 = uVar5;
          uVar5 = *(uint *)(uVar6 + 4);
        } while (uVar6 == *(uint *)(uVar5 + 0xc));
      }
      if (*(uint *)(uVar6 + 0xc) != uVar5) {
        uVar6 = uVar5;
      }
    }
    else {
      do {
        uVar6 = uVar5;
        uVar5 = *(uint *)(uVar6 + 8);
      } while (*(uint *)(uVar6 + 8) != 0);
    }
  }
  UStack_40.m_8 = UStack_40.m_4;
  UStack_34.m_0 = UStack_40.m_0;
  { uint sb0 = param_2 + 0x18; sub_main_0055AD7C(&UStack_34.m_4,iVar4 + 0x18,&UStack_34,&UStack_40.m_8);
  if ((*(int **)(sb0 + 0x120) != (int *)0x0) &&
     (iVar4 = (**(code **)(**(int **)(sb0 + 0x120) + 0x2c))(*(int **)(sb0 + 0x120)), iVar4 != 0)) {
    sub_main_0021A9E4(&UStack_34,param_2 + 0x1c0,*(undefined4 *)(sb0 + 0x120));
    UStack_40.m_0 = UStack_34.m_0;
    UStack_40.m_4 = UStack_34.m_4;
    UStack_40.m_8 = UStack_34.m_8;
    bVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(&UStack_40);
    if (bVar1) {
      sub_main_0021A9E4(auStack_28,param_2 + 0x168,*(undefined4 *)(sb0 + 0x120));
      UStack_34.m_0 = auStack_28[0];
      UStack_34.m_4 = auStack_28[1];
      UStack_34.m_8 = auStack_28[2];
      sub_main_00152500(&UStack_40,&UStack_34);
    }
    iVar4 = ((int)data_0066AC08);
    if (param_3_c != 0) {
      iVar3 = sub_main_00171F48();
      if (iVar3 == 0) {
        iVar3 = iVar4 + 0x1d0;
      }
      else {
        iVar3 = *(int *)(iVar4 + 8) + iVar3 * 0xd8;
      }
      if (*(char *)(iVar3 + 0x1c) != '\0') {
        iVar3 = sub_main_00171F48();
        if (iVar3 == 0) {
          iVar4 = iVar4 + 0x1d0;
        }
        else {
          iVar4 = *(int *)(iVar4 + 8) + iVar3 * 0xd8;
        }
        sub_main_0023549C(iVar4 + 0x18);
      }
    }
    *param_1 = UStack_40.m_0;
    param_1[1] = UStack_40.m_4;
    param_1[2] = UStack_40.m_8;
    return;
  } }
  UStack_40.m_0 = ((int)0x80010001);
  sub_main_00173464(param_1,&UStack_40);
  return;
}

