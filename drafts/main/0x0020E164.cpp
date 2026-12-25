//@flags: fpreg
//! 0x0020E164 sub_main_0020E164
#include "types.h"
#include "Unk_TreeErase.h"
#include "Unk_main_vtable_005DA894.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" void sub_main_0030182C(...);
extern "C" void sub_main_005549E8(...);
extern "C" void sub_main_00555054(...);
extern "C" int sub_main_0020E164(int param_1)
{
  int iVar1;
  int iVar2;
  uint *puVar3;
  code *pcVar4;
  int iVar5;
  Unk_TreeP *self;
  int iVar6;
  int iStack_20;
  undefined1 auStack_1c [4];
  
  { int sb0 = param_1 + 0x4; self = (Unk_TreeP *)(sb0 + 0x0);
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    iVar6 = *(int *)(iVar1 + 8);
    if (*(int *)(param_1 + 0x18) == 0) {
      while (iVar6 != iVar1) {
        iVar2 = *(int *)(iVar6 + 0xc);
        if (!(*(int *)(iVar6 + 0xc) == 0)) {
          do {
            iVar5 = iVar2;
            iVar2 = *(int *)(iVar5 + 8);
          } while (*(int *)(iVar5 + 8) != 0);
        }
        else {
          iVar2 = *(int *)(iVar6 + 4);
          iVar5 = iVar6;
          if (iVar6 == *(int *)(iVar2 + 0xc)) {
            do {
              iVar5 = iVar2;
              iVar2 = *(int *)(iVar5 + 4);
            } while (iVar5 == *(int *)(iVar2 + 0xc));
          }
          if (*(int *)(iVar5 + 0xc) != iVar2) {
            iVar5 = iVar2;
          }
        }
        iStack_20 = iVar6;
        sub_main_005549E8(auStack_1c,self,&iStack_20);
        iVar6 = iVar5;
      }
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
      while (iVar1 != 0) {
        sub_main_00555054(self,*(Unk_TreeNodeP **)(iVar1 + 0xc));
        iVar6 = *(int *)(iVar1 + 8);
        *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(sb0 + 0x4);
        _ZN21Unk_main_Member18627CD1Ev((Unk_main_vtable_005DA894 *)(iVar1 + 0x10));
        *(int *)(sb0 + 0x4) = iVar1;
        iVar1 = iVar6;
      }
      *(int *)(*(int *)(param_1 + 0x10) + 8) = *(int *)(param_1 + 0x10);
      *(undefined4 *)(*(int *)(param_1 + 0x10) + 4) = 0;
      *(int *)(*(int *)(param_1 + 0x10) + 0xc) = *(int *)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(sb0 + 0x4);
    *(int *)(sb0 + 0x4) = iVar1;
    puVar3 = (uint *)self->m_0;
    while (puVar3 != (uint *)0x0) {
      self->m_0 = *puVar3;
      if (puVar3[2] != 0) {
        pcVar4 = *(code **)(puVar3[2] - 8);
        if (!(pcVar4 == (code *)0x0)) {
          (*pcVar4)();
        }
        else {
          sub_main_0030182C();
        }
      }
      if (puVar3 != (uint *)0x0) {
        if (!((code *)puVar3[-2] == (code *)0x0)) {
          (*(code *)puVar3[-2])();
        }
        else {
          sub_main_0030182C(puVar3 + -2);
        }
      }
      puVar3 = (uint *)self->m_0;
    }
  } }
  return param_1;
}

