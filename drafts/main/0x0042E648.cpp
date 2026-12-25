//! 0x0042E648 sub_main_0042E648
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010FAAC(int *);
extern "C" void sub_main_00133218(...);
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" void sub_main_00170414(int *);
extern "C" int sub_main_002C8A6C(...);
extern "C" int sub_main_002C8A8C(int *, int, int *, int);
extern "C" uint sub_main_002C8B58(int *, int, int);
extern "C" int sub_main_003AA238(...);
extern u8 *data_0062F7E0;
extern int data_0042E7CC;
extern "C" void sub_main_0042E648(int *param_1)
{
  int *piVar1;
  u8 iVar2;
  Unk_main_vtable_005DAE24 *a0;
  u16 uVar3;
  int iVar4;
  
  piVar1 = ((int *)data_0062F7E0);
  if (*((int *)data_0062F7E0) != 0) {
    for (;;) { if (!(*(int *)(*piVar1 + 4) != 0)) break; 
      sub_main_00133218(&data_0042E7CC,0);
    }
  }
  *(undefined1 *)(param_1 + 0xb) = 0;
  iVar2 = sub_main_002C8A6C(param_1 + 0x10,param_1[0xc]);
  param_1[0xf] = iVar2;
  if (iVar2 >= 0) {
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    iVar2 = sub_main_002C8A8C(param_1 + 0x10,6,param_1 + 0x1a,0x20);
    param_1[0xf] = iVar2;
    if (iVar2 < 0) {
      iVar2 = sub_main_0010FAAC(param_1 + 0x10);
      param_1[0xf] = iVar2;
    }
    else {
      param_1[0xe] = 0;
      a0 = (Unk_main_vtable_005DAE24 *)param_1[10];
      sub_main_003AA238((uint)a0,param_1[0x1e]);
      param_1[0xd] = (int)a0;
      sub_main_0015EBE0(a0,param_1[0x1e]);
      iVar2 = param_1[0x1e];
      iVar4 = param_1[0xd];
      do {
        uVar3 = sub_main_002C8B58(param_1 + 0x10,iVar4,iVar2);
        if (((uVar3 == 0xfffffffc || uVar3 == 0xfffffffd) || (0xfffffffd < uVar3)) ||
           ((int)uVar3 < 0)) goto LAB_0042e4f4;
        iVar4 = iVar4 + uVar3;
        iVar2 = iVar2 - uVar3;
        param_1[0xe] = uVar3 + param_1[0xe];
      } while (uVar3 != 0);
      if (*piVar1 != 0) {
        for (;;) { if (!(*(int *)(*piVar1 + 4) != 0)) break; 
          sub_main_00133218(&data_0042E7CC,0);
        }
      }
    }
    *(undefined1 *)(param_1 + 0xb) = 1;
  } else {
LAB_0042e4f4:
    iVar2 = sub_main_0010FAAC(param_1 + 0x10);
    param_1[0xf] = iVar2;
  }
  if (*(char *)((int)param_1 + 0x26) == '\0') {
    (**(code **)(*param_1 + 0x14))(param_1);
    if ((char)param_1[9] != '\0') {
      sub_main_00170414(param_1 + 5);
    }
    *(undefined1 *)((int)param_1 + 0x26) = 1;
  }
  return;
}

