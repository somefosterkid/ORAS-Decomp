//! 0x001602CC sub_main_001602CC
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005DEBD8.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0010EB4C(...);
extern "C" int sub_main_0010EE38(u8 *);
extern "C" void sub_main_0015EB64(...);
extern "C" void sub_main_00160294(int *);
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *);
extern "C" void sub_main_001602CC(u8 *param_1,Unk_main_vtable_005DF63C *param_2,Unk_main_vtable_005DF63C *param_3, Unk_main_vtable_005D79E8 *param_4)
{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  Unk_main_vtable_005D79E8 *pUStack_10;
  
  piVar5 = (int *)(param_1 + 0x218);
  pUStack_10 = param_4;
  sub_main_00160294(piVar5);
  if ((*(char *)(param_1 + 0x210) != '\0') &&
     (iVar2 = sub_main_0010EE38(param_1 + 0x204), iVar2 != 0)) {
    if ((*(int *)(param_1 + 0x214) != 0) &&
       (uVar3 = sub_main_0010EB4C((uint)&pUStack_10), -1 < (int)uVar3)) {
      (**(code **)**(undefined4 **)(param_1 + 0x214))(*(undefined4 **)(param_1 + 0x214),pUStack_10);
    }
    *(undefined1 *)(param_1 + 0x210) = 0;
    armintr_svc25();
    if ((int)*(Unk_main_vtable_005DEBD8 **)(param_1 + 0x204) < 0) {
      sub_main_0016037C(*(Unk_main_vtable_005DEBD8 **)(param_1 + 0x204));
    }
  }
  int tmp_ld = *(int *)(param_1 + 0x220);
  iVar2 = tmp_ld + -1;
  tmp_ld = iVar2;
  if (iVar2 != 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x21c) = 0;
  do {
    iVar4 = *piVar5;
    iVar2 = -iVar4;
    bVar1 = (bool)((void)(piVar5), 1);
  } while (!bVar1);
  *piVar5 = iVar2;
  if (iVar4 != -1 && 0 < iVar2) {
    pUStack_10 = (Unk_main_vtable_005D79E8 *)0x0;
    sub_main_0015EB64( 0xE1D330D0,piVar5,0,1);
  }
  return;
}

