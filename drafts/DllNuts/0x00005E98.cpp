//! DllNuts:0x00005E98 sub_DllNuts_00005E98
#include "types.h"
#include "DllNuts/Unk_DllNuts_vtable_0000E704.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllNuts_000004B8(...);
extern "C" int sub_DllNuts_000004C0(...);
extern "C" int sub_DllNuts_00000630(...);
extern "C" int sub_DllNuts_00000638(int, float);
extern "C" int sub_DllNuts_00000640(...);
extern "C" int sub_DllNuts_00000648(...);
extern "C" int sub_DllNuts_00000650(...);
extern "C" int sub_DllNuts_00000658(...);
extern "C" int sub_DllNuts_00000660(...);
extern "C" int sub_DllNuts_00000668(...);
extern "C" void sub_DllNuts_00004CCC(...);
extern "C" uint sub_DllNuts_0000614C(...);
extern "C" uint sub_DllNuts_000062E0(...);
extern "C" uint sub_DllNuts_0000664C(...);
extern "C" uint sub_DllNuts_00006838(...);
extern "C" uint sub_DllNuts_00006A70(...);
extern "C" uint sub_DllNuts_00006CEC(...);
extern "C" uint sub_DllNuts_00006EEC(...);
extern int data_00006144;
extern "C" undefined4 sub_DllNuts_00005E98(Unk_DllNuts_vtable_0000E704 *param_1) {
  undefined1 uVar1;
  
  
  int iVar3;
  int iVar4;
  
  
  uint cur = (uint)param_1->m_30;
  uint next = cur;
  switch(cur) {
  case 0:
    iVar3 = sub_DllNuts_00000630();
    if (iVar3 != 0) {
      sub_DllNuts_00000638(0,1.0f);
      sub_DllNuts_00000640(0x20001,0);
      param_1->m_30 = 2;
    }
    break;
  case 1:
    if (*(char *)(*(int *)(((u8 *)param_1) + 0x84) + 0x9c) == '\x01') {
      next = 2;
    }
    else {
      sub_DllNuts_00004CCC(*(int *)(((u8 *)param_1) + 0x84),0);
      next = 1;
    }
    break;
  case 2:
    next = sub_DllNuts_0000614C();
    break;
  case 3:
    next = sub_DllNuts_000062E0();
    break;
  case 4:
    next = sub_DllNuts_00006CEC();
    break;
  case 5:
    next = sub_DllNuts_00006838();
    break;
  case 6:
    next = sub_DllNuts_00006EEC();
    break;
  case 7:
    next = sub_DllNuts_0000664C();
    break;
  case 8:
    next = sub_DllNuts_00006A70();
    break;
  case 10:
    iVar3 = sub_DllNuts_00000630();
    if (iVar3 != 0) {
      if (*(char *)(((u8 *)param_1) + 0x60) == '\0') {
        iVar3 = sub_DllNuts_00000650();
        if (iVar3 == 0) {
          sub_DllNuts_00000658(0x120000);
          { int k0 = 0; float k1 = 0.3f; sub_DllNuts_00000638(k0,k1);
           }sub_DllNuts_00000660(0x3c);
          *(undefined1 *)(((u8 *)param_1) + 0x60) = 1;
        }
      }
      else {
        iVar3 = sub_DllNuts_00000648();
        if (iVar3 == 0) {
          *(undefined4 *)(((u8 *)param_1) + 4) = 0;
          return 1;
        }
      }
    }
  }
  if (!(param_1->m_30 != next)) {
      return 0;
  }
    if (next == 2) {
      uVar1 = 2;
    }
    else if (next == 1) {
      uVar1 = 1;
    }
    else if (next == 3) {
      uVar1 = 3;
    }
    else if (next == 4) {
      uVar1 = 4;
    }
    else if (next == 5) {
      uVar1 = 5;
    }
    else if (next == 6) {
      uVar1 = 6;
    }
    else if (next == 7) {
      uVar1 = 7;
    }
    else {
      if (next != 8) {
        if (!(next != 9)) {
          iVar3 = *(int *)(((u8 *)param_1) + 0x84);
          next = 0;
          do {
            if ((iVar4 = *(int *)(iVar3 + next * 0x2c + 0xc)) != 0) {
              undefined4 uVar5 = *(undefined4 *)(iVar3 + 0x94);
              if (*(int *)(iVar4 + 0x1d0) != 0) {
                sub_DllNuts_000004B8(uVar5,*(int *)(iVar4 + 0x1d0),0,0xffffffff);
              }
              int a_97 = iVar4;
              sub_DllNuts_000004C0(a_97,uVar5);
            }
            next = next + 1;
          } while (next < 3);
          param_1->m_30 = 10;
          sub_DllNuts_00000668(2,0, 2, 0);
          return 0;
        }
        else {
          return 0;
        }
      }
      uVar1 = 8;
    }
    param_1->m_30 = uVar1;
  return 0;
}
