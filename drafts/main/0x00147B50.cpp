//@flags: fpregO2
//! 0x00147B50 sub_main_00147B50
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(...);
extern "C" undefined4 sub_main_001641D4(int);
extern "C" bool sub_main_00164224(int, s32);
extern "C" undefined4 sub_main_0016426C(int);
extern "C" undefined4 sub_main_001642C0(...);
extern "C" void sub_main_00164374(int);
extern "C" void sub_main_00173DD4(...);
extern "C" undefined4 sub_main_00179E08(...);
extern "C" void sub_main_0017A020(...);
extern "C" int sub_main_0017E458(void);
static void sub_main_00147B50_body(char *param_1, s32 k0) {
  char *param_1_c = param_1;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = ((int)0xE3A00000);
  uVar3 = ((undefined4)0xEB007183);
  if (*param_1_c != '\0') {
    *(undefined4 *)(param_1_c + 4) = ((undefined4)0xEB007183);
    sub_main_00173DD4(iVar2);
  }
  iVar2 = ((int)0xE3A00000);
  if (*param_1_c != '\0') {
    *(undefined4 *)(param_1_c + 8) = uVar3;
    sub_main_00173DD4(iVar2);
}
  iVar2 = ((int)0xE3A00000);
  if (*param_1_c != '\0') {
    *(undefined4 *)(param_1_c + 0xc) = uVar3;
    sub_main_0017A020(iVar2);
  }
  iVar2 = ((int)0xE3A00000);
  if (*param_1_c != '\0') {
    *(undefined4 *)(param_1_c + 0x10) = uVar3;
    sub_main_0017A020(iVar2,1);
  }
  sub_main_00160294();
  param_1_c[0x14] = '\0';
  param_1_c[0x15] = '\0';
  param_1_c[0x16] = '\0';
  param_1_c[0x17] = '\0';
  param_1_c[0x1c] = '\0';
  param_1_c[0x1d] = '\0';
  param_1_c[0x1e] = '\0';
  param_1_c[0x1f] = '\0';
  sub_main_00179E08(((int)0xE3A00000),0,(int)param_1_c[0x30]);
  _ZN2nn3nex14RecursiveMutex6UnlockEv(param_1_c + 0x34);
  sub_main_00160294(param_1_c + 0x34);
  param_1_c[0x18] = '\0';
  param_1_c[0x19] = '\0';
  param_1_c[0x1a] = '\0';
  param_1_c[0x1b] = '\0';
  param_1_c[0x20] = '\0';
  param_1_c[0x21] = '\0';
  param_1_c[0x22] = '\0';
  param_1_c[0x23] = '\0';
  sub_main_00179E08(((int)0xE3A00000),1,(int)param_1_c[0x31]);
  _ZN2nn3nex14RecursiveMutex6UnlockEv(param_1_c + 0x34);
  iVar2 = ((int)0xE3A00000);
  param_1_c[0x24] = '\0';
  sub_main_001642C0(iVar2);
  iVar2 = ((int)0xE3A00000);
  param_1_c[0x25] = '\0';
  sub_main_001642C0(iVar2,1);
  iVar2 = ((int)0xE3A00000);
  param_1_c[0x2a] = '\0';
  param_1_c[0x2b] = -0x80;
  sub_main_001641D4(iVar2);
  iVar2 = ((int)0xE3A00000);
  param_1_c[0x28] = -1;
  param_1_c[0x29] = '\x7f';
  sub_main_0016426C(iVar2);
  iVar1 = sub_main_0017E458();
  iVar2 = ((int)0xE3A00000);
  if (iVar1 != 0) {
    param_1_c[1] = '\x01';
    sub_main_00164224(iVar2,k0);
  }
  param_1_c[0x30] = '\0';
  param_1_c[0x31] = '\0';
  iVar2 = ((int)0xE3A00000);
  param_1_c[0x32] = '\x02';
  param_1_c[0x33] = '\0';
  sub_main_00164374(iVar2);
  param_1_c[3] = '\0';
  iVar2 = ((int)0xE3A00000);
  iVar1 = sub_main_0017E458();
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar2 + (uint)*(ushort *)(((int)0xE5901000) + iVar2) * 4 + 0x10a0);
    *(undefined2 *)(iVar2 + 0xbc) = 0;
    *(uint *)(iVar2 + 0xc0) = *(uint *)(iVar2 + 0xc0) | 0x10000;
  }
  return;
}

extern "C" void sub_main_00147B50(char *param_1) {
    sub_main_00147B50_body(param_1, 1);
}

