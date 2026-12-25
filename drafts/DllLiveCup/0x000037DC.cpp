//! DllLiveCup:0x000037DC sub_DllLiveCup_000037DC
#include "types.h"
#include "DllLiveCup/Unk_DllLiveCup_vtable_0000BDFC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllLiveCup_000001A8(u32 a, u32 b, u32 c);
extern "C" int sub_DllLiveCup_00000200(...);
extern "C" undefined4 sub_DllLiveCup_00000258(...);
extern "C" undefined4 sub_DllLiveCup_00000308(...);
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" int sub_DllLiveCup_00000388(...);
extern "C" int sub_DllLiveCup_00000438(...);
extern "C" int sub_DllLiveCup_00000440(...);
extern "C" undefined4 sub_DllLiveCup_00000448(...);
extern "C" int sub_DllLiveCup_00000450(...);
extern "C" int sub_DllLiveCup_00000458(...);
extern "C" int sub_DllLiveCup_00000528(...);
extern "C" int sub_DllLiveCup_00000530(...);
extern "C" int sub_DllLiveCup_00000538(...);
extern "C" int sub_DllLiveCup_00000540(...);
extern "C" int sub_DllLiveCup_00000548(...);
extern "C" int sub_DllLiveCup_00000550(...);
extern "C" undefined4 sub_DllLiveCup_00000558(...);
extern "C" undefined4 * sub_DllLiveCup_00000560(...);
extern "C" int sub_DllLiveCup_00000568(...);
extern "C" void sub_DllLiveCup_00002BE4(undefined4 param_1,undefined4 param_2,int param_3,int param_4);
extern "C" void sub_DllLiveCup_000056E4(int param_1,undefined4 param_2,int param_3);
extern "C" undefined4 sub_DllLiveCup_000037DC(Unk_DllLiveCup_vtable_0000BDFC *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 auStack_28 [4];
  
  *(undefined1 *)(*(int *)(((u8 *)param_1) + 0x30) + 0xc) = 0;
  iVar1 = sub_DllLiveCup_00000528(*(undefined4 *)(((u8 *)param_1) + 0x30), 0);
  if (*(char *)(*(int *)(((u8 *)param_1) + 0x30) + 0xc) == '\0') {
    if (iVar1 == 6) {
      iVar1 = sub_DllLiveCup_00000550();
      if (iVar1 != 7) {
        return 1;
      }
      uVar2 = *(undefined4 *)(*(int *)(((u8 *)param_1) + 4) + 0x18);
      uVar4 = sub_DllLiveCup_00000558(uVar2);
      iVar1 = sub_DllLiveCup_00000200(0x1c,uVar4);
    }
    else {
      if (iVar1 != 7) {
        return 2;
      }
      uVar2 = *(undefined4 *)(*(int *)(((u8 *)param_1) + 4) + 0x18);
      uVar4 = sub_DllLiveCup_00000558(uVar2);
      iVar1 = sub_DllLiveCup_00000200(0x1c,uVar4);
    }
    puVar3 = (undefined4 *)0x0;
    if (iVar1 != 0) {
      uVar4 = sub_DllLiveCup_00000558(uVar2);
      puVar3 = (undefined4 *)sub_DllLiveCup_00000560(iVar1,uVar4);
      *puVar3 = 0;
    }
    sub_DllLiveCup_00000568(uVar2,puVar3);
    *(undefined1 *)(((u8 *)param_1) + 0x38) = 1;
    *(undefined1 *)(((u8 *)param_1) + 0x39) = 0x12;
    return 3;
  }
  iVar1 = sub_DllLiveCup_00000530(*(int *)(((u8 *)param_1) + 0x30),1,*(undefined4 *)(((u8 *)param_1) + 0xc));
  (*(int *)&param_1->m_58) = iVar1;
  if (iVar1 == 0) {
    return 2;
  }
  iVar5 = (*(int *)&param_1->m_50);
  sub_DllLiveCup_00000438(auStack_28,0xd,*(undefined4 *)(*(int *)(iVar5 + 0x74) + 4));
  sub_DllLiveCup_00000440(iVar1,auStack_28);
  uVar2 = sub_DllLiveCup_00000448(auStack_28);
  sub_DllLiveCup_00000450(iVar5,0,0xd6,uVar2);
  sub_DllLiveCup_00000458(auStack_28);
  sub_DllLiveCup_000056E4(iVar5,iVar1,1);
  iVar5 = (*(int *)&param_1->m_50);
  iVar1 = **(int **)(((u8 *)param_1) + 8) + 0x129a0;
  if (iVar1 != 0) {
    sub_DllLiveCup_00000438(auStack_28,0xd,*(undefined4 *)(*(int *)(iVar5 + 0x74) + 4));
    sub_DllLiveCup_00000440(iVar1,auStack_28);
    uVar2 = sub_DllLiveCup_00000448(auStack_28);
    sub_DllLiveCup_00000450(iVar5,0,0xdc,uVar2);
    sub_DllLiveCup_00000458(auStack_28);
    sub_DllLiveCup_000056E4(iVar5,iVar1,0);
  }
  iVar5 = sub_DllLiveCup_00000538(**(int **)(((u8 *)param_1) + 8) + 0x171bc);
  sub_DllLiveCup_00002BE4
            ((*(undefined4 *)&param_1->m_50),*(undefined1 *)(iVar5 + 10),*(undefined1 *)(iVar5 + 8),
             *(undefined1 *)(iVar5 + 9));
  iVar1 = (*(int *)&param_1->m_58);
  iVar7 = (*(int *)&param_1->m_50);
  iVar6 = **(int **)(((u8 *)param_1) + 8) + 0x129a0;
  switch(*(undefined1 *)(iVar5 + 10)) {
  case 0:
    uVar2 = 0x3d;
    break;
  case 1:
    uVar2 = 0x3d;
    iVar1 = iVar6;
    break;
  case 2:
    goto code_r0x000039e4;
  case 3:
    uVar2 = 0x3e;
    iVar1 = iVar6;
    break;
  case 4:
    uVar2 = 0x3e;
    break;
  default:
    sub_DllLiveCup_000001A8(0, 0, 0);
    goto code_r0x000039e4;
  }
  if (iVar1 == 0) {
code_r0x000039e4:
    sub_DllLiveCup_00000388(iVar7,0,200,0x3f);
  }
  else {
    sub_DllLiveCup_00000258(iVar7);
    uVar4 = sub_DllLiveCup_00000308();
    sub_DllLiveCup_00000540(uVar4,0,iVar1);
    uVar4 = sub_DllLiveCup_00000258(iVar7);
    auStack_28[0] = *(undefined4 *)(iVar7 + 0x74);
    sub_DllLiveCup_00000548(uVar4,0,200,uVar2);
  }
  uVar2 = sub_DllLiveCup_00000258((*(undefined4 *)&param_1->m_50));
  sub_DllLiveCup_00000328(uVar2,0,199,1);
  return 0;
}

