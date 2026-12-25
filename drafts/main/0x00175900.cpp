//@flags: O1
//! 0x00175900 sub_main_00175900
#include "types.h"
#include "Unk_main_vtable_005DD974.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_0017BE2C(Unk_main_vtable_005DD990 *, int *, int *, int *, int);
extern int data_00175AC0;
extern u32 * data_00175AC4;
extern int data_00175ACC;
template <class P, class A0, class A1> static inline int ihvc_8(P p, A0 a0, A1 a1) { return (**(code **)(*p + 8))(p, a0, a1); }
extern "C" void sub_main_00175900(int *param_1,int *param_2,undefined2 param_3,undefined4 param_4,int param_5)
{
  Unk_main_vtable_005DD990 *pUVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  bool bVar5;
  int iStack_5c;
  undefined2 uStack_58;
  undefined2 uStack_56;
  uint uStack_54;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (*param_2 == 0x20000004) {
    iVar2 = param_2[7];
    if (iVar2 == 0) {
      param_2 = (int *)0x0;
    }
    else {
      param_2 = (int *)((int)(param_2 + 7) + iVar2);
    }
  }
  pUVar1 = (Unk_main_vtable_005DD990 *)ihvc_8(param_1, 0x50, 0x20);
  iVar2 = data_00175AC0;
  if (pUVar1 == (Unk_main_vtable_005DD990 *)0x0) {
    do {
      do {
        pcVar4 = *(code **)(iVar2 + 0x6c);
      } while (pcVar4 == (code *)0x0);
      (*pcVar4)(data_00175ACC);
    } while( true );
  }
  {
    undefined4 uStack_48;
    int iStack_60;
    uStack_48 = *data_00175AC4;
    uStack_44 = data_00175AC4[1];
    uStack_40 = data_00175AC4[2];
    uStack_3c = data_00175AC4[3];
    uStack_38 = data_00175AC4[4];
    uStack_34 = data_00175AC4[5];
    uStack_30 = data_00175AC4[6];
    uStack_4c = 0;
    iStack_60 = param_2[7];
    iStack_5c = param_2[6];
    uStack_58 = *(undefined2 *)((int)&uStack_48 + param_2[0xd] * 2);
    uStack_54 = param_2[0xc] & 0x30000;
    iVar3 = *param_2;
    bVar5 = iVar3 == 0x20000009;
    if (!bVar5) {
      iVar3 = iVar3 + -0x20000011;
      bVar5 = iVar3 == 0;
    }
    uStack_56 = param_3;
    uStack_50 = param_4;
    if (!bVar5) {
      if (iVar3 != 0x10) {
        do {
          do {
            pcVar4 = *(code **)(iVar2 + 0x6c);
          } while (pcVar4 == (code *)0x0);
          (*pcVar4)(data_00175ACC);
        } while( true );
      }
      uStack_4c = 1;
    }
    sub_main_0017BE2C(pUVar1,param_1,&iStack_60,param_2,param_5);
  }
  return;
}

