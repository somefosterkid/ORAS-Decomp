//! 0x0043844C sub_main_0043844C
#include "types.h"
#include "main/Unk_GflnetDualTick.h"
#include "Unk_main_vtable_005D961C.h"
#include "main/Unk_sub_0043471C_Arg0.h"
#include "gflnet/ErrManager.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0012BA9C(void);
extern "C" int sub_main_00139C4C(void);
extern "C" int sub_main_0042192C(...);
extern "C" int sub_main_00421C24(...);
extern "C" int sub_main_00422168(int, int);
extern "C" int sub_main_0042810C(Unk_GflnetDualTick *);
extern "C" int sub_main_00428148(Unk_main_vtable_005D961C *);
extern "C" int sub_main_0042C7C0(int, int);
extern "C" undefined8 sub_main_0042C810(int, int);
extern "C" int sub_main_0043471C(Unk_sub_0043471C_Arg0 *);
extern "C" int sub_main_0043609C(void *);
extern "C" void sub_main_00438934(u8 *);
extern "C" void sub_main_0043844C(u8 *param_1)
{
  char cVar1;
  gflnet::err::ErrManager *pgVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    sub_main_0043609C(*(void **)(param_1 + 0x18));
  }
  if (*(int *)(param_1 + 0x38) == 2) {
    sub_main_00438934(param_1);
  }
  switch(*(undefined4 *)(param_1 + 0x38)) {
  case 0:
    if (*(char *)(param_1 + 0x3e) != '\x01') {
      return;
    }
    *(undefined1 *)(param_1 + 0x3d) = 1;
    *(undefined1 *)(param_1 + 0x3e) = 0;
    return;
  case 1:
    iVar4 = *(int *)(param_1 + 0x18);
    cVar1 = '\0';
    if (iVar4 != 0) {
      cVar1 = *(char *)(iVar4 + 0x88);
    }
    if (iVar4 != 0 && cVar1 != '\0') {
      *(undefined4 *)(param_1 + 0x38) = 2;
      sub_main_0042810C((Unk_GflnetDualTick *)(param_1 + 0x20));
    }
    cVar1 = *(char *)(param_1 + 0x3e);
    break;
  case 2:
    *(undefined1 *)(param_1 + 0x3c) = 1;
    iVar4 = sub_main_00428148((Unk_main_vtable_005D961C *)(param_1 + 0x20));
    if ((iVar4 == 0) && (uVar3 = sub_main_0012BA9C(), *(char *)(param_1 + 0x3f) == '\0')) {
      if ((uVar3 == 0) || (iVar4 = sub_main_00422168(uVar3,1000), iVar4 == 0)) {
        pgVar2 = (gflnet::err::ErrManager *)sub_main_00139C4C();
        sub_main_00421C24(pgVar2);
        pgVar2 = (gflnet::err::ErrManager *)sub_main_00139C4C();
        sub_main_0042192C(pgVar2);
      }
      else {
        *(undefined1 *)(param_1 + 0x3f) = 1;
      }
    }
    cVar1 = *(char *)(param_1 + 0x3e);
    break;
  case 3:
    if (*(Unk_sub_0043471C_Arg0 **)(param_1 + 0x18) != (Unk_sub_0043471C_Arg0 *)0x0) {
      sub_main_0043471C(*(Unk_sub_0043471C_Arg0 **)(param_1 + 0x18));
    }
    *(undefined4 *)(param_1 + 0x38) = 4;
    return;
  case 4:
    if (*(int *)(param_1 + 0x18) == 0) {
      return;
    }
    if (*(char *)(*(int *)(param_1 + 0x18) + 0x8b) != '\0') {
      *(undefined1 *)(param_1 + 0x3d) = 1;
      *(undefined1 *)(param_1 + 0xd) = 0;
      *(undefined1 *)(param_1 + 0xc) = 0;
      if (*(int **)(param_1 + 0x18) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x18) + 8))(*(int **)(param_1 + 0x18));
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined1 *)(param_1 + 0x3e) = 0;
      *(undefined1 *)(param_1 + 0x3c) = 0;
      return;
    }
  default:
    goto LAB_00438400;
  }
  if (cVar1 == '\x01') {
    *(undefined4 *)(param_1 + 0x38) = 3;
    return;
  }
LAB_00438400:
  uVar3 = *(uint *)(param_1 + 0x38);
  bVar5 = uVar3 == 2;
  if (bVar5) {
    uVar3 = (uint)*(byte *)(param_1 + 0xb4);
  }
  if (bVar5 && uVar3 == 1) {
    cVar1 = *(char *)(param_1 + 0xb6);
    switch (cVar1) {
    case '\0':
        {
      if (*(char *)(param_1 + 0xb3) == '\x01') {
        *(undefined1 *)(param_1 + 0xb6) = 1;
      }
      return;
        }
        break;
    case '\x01':
        {
      iVar4 = *(int *)(param_1 + 0x18);
      if (((iVar4 != 0) || (iVar4 = *(int *)(param_1 + 0x18), iVar4 != 0)) &&
         (*(int *)(iVar4 + 0x80) != 0)) {
        sub_main_0042C810(*(int *)(iVar4 + 0x80),0x13);
      }
      *(char *)(param_1 + 0xb6) = *(char *)(param_1 + 0xb6) + '\x01';
      return;
        }
        break;
    }
    if (((cVar1 == '\x02') &&
        ((iVar4 = *(int *)(param_1 + 0x18), iVar4 != 0 ||
         (iVar4 = *(int *)(param_1 + 0x18), iVar4 != 0)))) && (*(int *)(iVar4 + 0x80) != 0)) {
      iVar4 = sub_main_0042C7C0(*(int *)(iVar4 + 0x80),0x13);
      if (iVar4 != 0) {
        *(undefined1 *)(param_1 + 0xb5) = 1;
      }
      return;
    }
  }
  return;
}

