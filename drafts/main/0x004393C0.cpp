//! 0x004393C0 sub_main_004393C0
#include "types.h"
#include "main/Unk_GflnetTimer.h"
#include "main/Unk_sub_0043471C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0041B9B8(u8 *);
extern "C" int sub_main_0041BBA0(int, int);
extern "C" int sub_main_00421D20(Unk_GflnetTimer *);
extern "C" int sub_main_0042C7C0(int, int);
extern "C" undefined8 sub_main_00438DFC(...);
extern "C" int sub_main_0043471C(Unk_sub_0043471C_Arg0 *);
extern "C" int sub_main_0043609C(void *);
extern u32 data_0062F7DC;
inline u32 sub_main_00139C3C() {
    return data_0062F7DC;
}

extern "C" void sub_main_004393C0(u8 *param_1)
{
  char cVar1;
  int iVar2;
  uint a0;
  
  if (*(char *)(param_1 + 0x109) == '\x01') {
    if (*(void **)(param_1 + 0x24) != (void *)0x0) {
      sub_main_0043609C(*(void **)(param_1 + 0x24));
      iVar2 = *(int *)(param_1 + 0x100);
      if (iVar2 == 0) {
        if (*(char *)(*(int *)(param_1 + 0x24) + 0x88) != '\0') {
          *(undefined4 *)(param_1 + 0x100) = 1;
          sub_main_00421D20(*(Unk_GflnetTimer **)(param_1 + 0xc));
        }
        cVar1 = *(char *)(param_1 + 0x107);
      }
      else {
        if (iVar2 != 1) {
          if (iVar2 == 2) {
            sub_main_0043471C(*(Unk_sub_0043471C_Arg0 **)(param_1 + 0x24));
            *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
          }
          else if ((iVar2 == 3) && (*(char *)(*(int *)(param_1 + 0x24) + 0x8b) != '\0')) {
            *(undefined1 *)(param_1 + 0x106) = 1;
            a0 = sub_main_00139C3C();
            sub_main_0041BBA0(a0,1);
          }
          goto LAB_00439208;
        }
        *(undefined1 *)(param_1 + 0x105) = 1;
        cVar1 = *(char *)(param_1 + 0x107);
      }
      if (cVar1 == '\x01') {
        *(undefined4 *)(param_1 + 0x100) = 2;
      }
    }
  }
  else if (*(char *)(param_1 + 0x104) == '\x01') {
    sub_main_00438DFC(param_1);
  }
  else {
    sub_main_0041B9B8(param_1);
  }
LAB_00439208:
  if (*(char *)(param_1 + 0x111) == '\x01') {
    cVar1 = *(char *)(param_1 + 0x113);
    if (*(char *)(param_1 + 0x109) == '\x01') {
      iVar2 = *(int *)(*(int *)(param_1 + 0x24) + 0x80);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x14);
    }
    if (cVar1 != '\0') {
      if (cVar1 == '\x01') {
        if (iVar2 == 0) {
          return;
        }
        sub_main_00438DFC(iVar2,0x28);
        cVar1 = *(char *)(param_1 + 0x113);
      }
      else {
        if (cVar1 != '\x02') {
          return;
        }
        if (iVar2 == 0) {
          return;
        }
        iVar2 = sub_main_0042C7C0(iVar2,0x28);
        if (iVar2 == 0) {
          return;
        }
        cVar1 = *(char *)(param_1 + 0x113);
        *(undefined1 *)(param_1 + 0x112) = 1;
      }
      *(char *)(param_1 + 0x113) = cVar1 + '\x01';
    }
  }
  return;
}

