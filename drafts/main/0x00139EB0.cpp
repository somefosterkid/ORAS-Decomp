//@flags: fpreg
//! 0x00139EB0 sub_main_00139EB0
#include "types.h"
#include "Unk_StructorLayouts.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00128E4C(...);
extern "C" void sub_main_001687C0(...);
extern "C" int sub_main_0016B758(int, int);
extern undefined4 data_00617A58[];
extern int data_00139FB4;
extern int data_00139FB8;
extern "C" void sub_main_00139EB0(ushort *param_1,uint param_2,uint param_3)
{
  uint param_2_c = param_2;
  undefined4 *puVar1;
  char cVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  
  puVar1 = data_00617A58;
  {
    uint uVar2;
    uint uVar3;
    uVar2 = (uint)*param_1;
    bVar6 = uVar2 == param_2_c;
    if (bVar6) {
      uVar2 = (uint)(*(byte *)&param_1[1]);
    }
    if (bVar6 && uVar2 == param_3) {
      return;
    }
    iVar5 = 0;
    if (param_2_c != 0x2d2) {
      iVar5 = param_2_c - 0x200; return ; }
    if (!((param_2_c == 0x2d2 || iVar5 == 0xd3) || (data_00139FB4 < param_2_c))) {
      if (param_3 != 0) {
        sub_main_001687C0(*data_00617A58,param_2_c,0);
        iVar5 = sub_main_0016B758(*puVar1,0x1e);
        uVar7 = sub_main_0016B758(*puVar1,0x20);
        uVar2 = (uint)((ulonglong)uVar7 >> 0x20);
        uVar3 = (uint)uVar7;
        bVar6 = iVar5 == 0;
        if (!bVar6 && param_3 < uVar3) {
          uVar2 = (iVar5 + param_3) - 1;
        }
        if ((bVar6 || param_3 <= uVar3) && (!bVar6 && uVar3 != param_3)) goto LAB_00139960;
      }
      uVar2 = param_2_c;
    } else {
      uVar2 = 0;
    }
  LAB_00139960:
    sub_main_00128E4C((Unk_main_vtable_005DD6AC *)puVar1[1],uVar2,*(undefined4 *)(param_1 + 2));
  }
  cVar4 = '\0';
  iVar5 = 0;
  do {
    if ((*(ushort *)(*(int *)(param_1 + 2) + iVar5 * 4) == data_00139FB8) &&
       (*(ushort *)(*(int *)(param_1 + 2) + iVar5 * 4 + 2) == data_00139FB8)) break;
    cVar4 = cVar4 + '\x01';
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x1a);
  *(char *)(param_1 + 4) = cVar4;
  *param_1 = (ushort)param_2_c;
  *(char *)(param_1 + 1) = (char)param_3;
  return;
}

