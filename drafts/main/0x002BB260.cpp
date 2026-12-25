//@flags: fpreg
//! 0x002BB260 sub_main_002BB260
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00183FA0(...);
extern "C" void sub_main_003BAC9C(...);
extern "C" void sub_main_002BC9E4(...);
extern "C" int * sub_main_00132F60(...);
extern "C" void sub_main_00170414(...);
extern "C" int sub_main_00184020(...);
extern "C" sbyte sub_main_002BC8D4(...);
extern "C" void sub_main_002C2430(...);
extern "C" int sub_main_002C25B4(...);
extern "C" int sub_main_002C2640(...);
extern "C" int sub_main_002C3A7C(...);
extern "C" int sub_main_002C4628(...);
extern int data_002BB204;
extern int data_002BB208;
extern undefined4 data_002BB20C;
extern undefined4 data_002BB22C;
extern "C" int sub_main_002BB260(int *param_1,uint param_2,undefined4 param_3)
{
  undefined4 uVar1;
  sbyte sVar2;
  int iVar3;
  int aiStack_48 [2];
  undefined4 uStack_40;
  char *pcStack_3c;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  
  sVar2 = sub_main_002BC8D4();
  iVar3 = data_002BB204;
  if ((sVar2 != 0) && (iVar3 = data_002BB208, param_2 < 0x20)) {
    sub_main_002C25B4(param_1 + 0x27);
    iVar3 = sub_main_002C3A7C(param_1 + 0x15,param_1[0x2a],param_1[0x2b],param_3);
    sub_main_002C2640(param_1 + 0x27);
    if (-1 < iVar3) {
      *(undefined2 *)(param_1 + 1) = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[2] = 3;
      param_1[0x12] = 0;
      iVar3 = sub_main_002C4628(aiStack_48, 0);
      uVar1 = data_002BB20C;
      sub_main_002C25B4(data_002BB20C);
      sub_main_00183FA0(param_1 + 0x19,aiStack_48,0x30);
      sub_main_00170414(param_1 + 0x25);
      sub_main_002C2640(uVar1);
      if (-1 < iVar3) {
        param_1[9] = aiStack_48[0];
        *(undefined1 *)((int)param_1 + 0x1e) = uStack_1c;
        *(undefined1 *)((int)param_1 + 0x1f) = uStack_1b;
        (**(code **)(*param_1 + 0x44))(param_1,aiStack_48);
      }
      if (param_1[0x16] == 0) {
        sub_main_002C2430();
        iVar3 = 0x8c;
        sub_main_003BAC9C((Unk_main_vtable_005DAE24 *)0x8c);
        if (iVar3 != 0) {
          pcStack_3c = "UdsNodeBase::EventThread";
          aiStack_48[0] = 0x1000;
          uStack_40 = data_002BB22C;
          sub_main_002BC9E4();
        }
        param_1[0x16] = iVar3;
        sub_main_00132F60(param_1 + 0x17);
        (**(code **)(*(int *)param_1[0x16] + 0x14))((int *)param_1[0x16]);
      }
      iVar3 = 0;
    }
  }
  return iVar3;
}

