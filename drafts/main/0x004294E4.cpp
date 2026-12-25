//! 0x004294E4 sub_main_004294E4
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00133218(...);
extern "C" undefined2 sub_main_00173F0C(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" uint *sub_main_00421084(int, int, int);
extern "C" int sub_main_004211F8(int, int, int);
extern int data_004293EC;
extern int data_004293F4;
extern uint data_004293F8;
extern "C" void sub_main_004294E4(s32 unused, u8 *param_1, undefined4 param_2, Unk_main_vtable_005DAE24 *param_3, uint param_4)
{
  u16 sVar1;
  int iVar2;
  byte bVar3;
  undefined2 uVar4;
  u16 sVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  
  iVar2 = data_004293EC;
  uVar9 = param_4;
  for (;;) { if (!(*(char *)(param_1 + 0x28) == '\0')) break; 
    if (*(int *)(param_1 + 0x3c) == 0) {
      if (*(int *)(param_1 + 0x38) != 0) {
        uVar9 = (uint)**(ushort **)(param_1 + 0x48);
        if ((uVar9 == *(ushort *)(*(int *)(param_1 + 0x44) + 4)) &&
           ((*(ushort **)(param_1 + 0x48))[1] == (ushort)*(byte *)(*(int *)(param_1 + 0x44) + 8))) {
          bVar3 = *(char *)(param_1 + 0x34) + 1;
          *(byte *)(param_1 + 0x34) = bVar3;
          uVar9 = (uint)bVar3 * 3;
          if ((uint)bVar3 * 0x98 < *(uint *)(param_1 + 0x38)) {
            *(byte *)(*(int *)(param_1 + 0x44) + 9) = bVar3;
            uVar9 = (uint)*(byte *)(param_1 + 0x34) * 3;
            sub_main_00300CDC((Unk_main_vtable_005DAE24 *)(*(int *)(param_1 + 0x44) + 10),
                              (uint *)(*(int *)(param_1 + 0x2c) +
                                      (uint)*(byte *)(param_1 + 0x34) * 0x98),0x98,(byte)uVar9);
            uVar8 = data_004293F8;
            *(u16 *)(*(int *)(param_1 + 0x44) + 6) = (u16)*(undefined4 *)(param_1 + 0x38);
            iVar6 = *(int *)(param_1 + 0x44);
            *(char *)(iVar6 + 8) = *(char *)(iVar6 + 8) + '\x01';
            uVar4 = sub_main_00173F0C((Unk_main_vtable_005E1930 *)(iVar6 + 6),0x9c,uVar8);
            *(undefined2 *)(iVar6 + 4) = uVar4;
          }
          else {
            *(undefined2 *)(*(int *)(param_1 + 0x44) + 6) = 0;
            *(undefined4 *)(param_1 + 0x38) = 0;
          }
        }
      }
      iVar6 = sub_main_004211F8(*(undefined4 *)(iVar2 + 0x24),param_2,param_4);
      if ((iVar6 != 0) &&
         (puVar7 = (uint *)sub_main_00421084(*(undefined4 *)(iVar2 + 0x24),0,param_4),
         puVar7 != (uint *)0x0)) {
        sub_main_00300CDC(param_3,puVar7,param_4,(byte)uVar9);
        sVar1 = *(u16 *)(*(int *)(param_1 + 0x48) + 4);
        sVar5 = sub_main_00173F0C((Unk_main_vtable_005E1930 *)(*(int *)(param_1 + 0x48) + 6),0x9c,
                                  data_004293F8);
        if (((sVar5 == sVar1) &&
            (((*(ushort *)(param_1 + 0x36) == 0xff &&
              (*(char *)(*(int *)(param_1 + 0x48) + 8) == '\0')) ||
             ((uint)*(byte *)(*(int *)(param_1 + 0x48) + 8) == *(ushort *)(param_1 + 0x36) + 1))))
           && (*(int *)(param_1 + 0x3c) == 0)) {
          iVar6 = *(int *)(param_1 + 0x48);
          sVar1 = *(u16 *)(iVar6 + 6);
          *(undefined2 *)(param_1 + 0x40) = *(undefined2 *)(iVar6 + 4);
          *(ushort *)(param_1 + 0x36) = (ushort)*(byte *)(iVar6 + 8);
          if (sVar1 == 0) {
            **(undefined2 **)(param_1 + 0x44) = *(undefined2 *)(param_1 + 0x40);
            *(undefined2 *)(*(int *)(param_1 + 0x44) + 2) = *(undefined2 *)(param_1 + 0x36);
          }
          else {
            *(char *)(param_1 + 0x35) = *(char *)(param_1 + 0x35) + '\x01';
            **(undefined2 **)(param_1 + 0x44) = *(undefined2 *)(param_1 + 0x40);
            *(undefined2 *)(*(int *)(param_1 + 0x44) + 2) = *(undefined2 *)(param_1 + 0x36);
            uVar9 = *(uint *)(param_1 + 0x48);
            sub_main_00300CDC((Unk_main_vtable_005DAE24 *)
                              (*(int *)(param_1 + 0x30) + (uint)*(byte *)(param_1 + 0x35) * 0x98),
                              (uint *)(uVar9 + 10),0x98,(byte)uVar9);
            if ((uVar8 = (uint)*(ushort *)(*(int *)(param_1 + 0x48) + 6)) <= (*(byte *)(param_1 + 0x35) + 1) * 0x98) {
              *(uint *)(param_1 + 0x3c) = uVar8;
            }
          }
        }
      }
    }
    else {
      sub_main_00133218(data_004293F4,0);
    }
  }
  return;
}

