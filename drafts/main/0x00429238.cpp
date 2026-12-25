//! 0x00429238 sub_main_00429238
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00133218(...);
extern "C" short sub_main_00173F0C(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" uint * sub_main_00421084(...);
extern "C" undefined4 sub_main_004211F8(...);
extern int data_00429148;
extern int data_00429150;
extern "C" void sub_main_00429238(u8 *param_1,undefined4 param_2,Unk_main_vtable_005DAE24 *param_3, Unk_main_vtable_005DAE24 *param_4)
{
  int iVar2;
  Unk_main_vtable_005DAE24 *pUVar9;
  
  iVar2 = data_00429148;
  pUVar9 = param_4;
  for (;;) { if (!(*(char *)(param_1 + 0x28) == '\0')) break; 
    if (!(*(int *)(param_1 + 0x3c) == 0)) {
      sub_main_00133218(data_00429150,0);
    } else {
      uint *puVar6;
      puVar6 = (uint *)sub_main_00421084(*(undefined4 *)(iVar2 + 0x24),0,param_4);
      if (puVar6 != (uint *)0x0) {
        int iVar7;
        short sVar4;
        short sVar1;
        sub_main_00300CDC(param_3,puVar6,(uint)param_4,(byte)pUVar9);
        sVar1 = *(short *)(*(int *)(param_1 + 0x48) + 4);
        sVar4 = sub_main_00173F0C((Unk_main_vtable_005E1930 *)(*(int *)(param_1 + 0x48) + 6),0x9c,
                                  0xffff);
        if (((sVar4 == sVar1) &&
            (((*(ushort *)(param_1 + 0x36) == 0xff &&
              (*(char *)(*(int *)(param_1 + 0x48) + 8) == '\0')) ||
             ((uint)*(byte *)(*(int *)(param_1 + 0x48) + 8) == *(ushort *)(param_1 + 0x36) + 1))))
           && (*(int *)(param_1 + 0x3c) == 0)) {
          iVar7 = *(int *)(param_1 + 0x48);
          sVar1 = *(short *)(iVar7 + 6);
          *(undefined2 *)(param_1 + 0x40) = *(undefined2 *)(iVar7 + 4);
          *(ushort *)(param_1 + 0x36) = (ushort)*(byte *)(iVar7 + 8);
          if (sVar1 != 0) {
            uint uVar8;
            *(char *)(param_1 + 0x35) = *(char *)(param_1 + 0x35) + '\x01';
            **(undefined2 **)(param_1 + 0x44) = *(undefined2 *)(param_1 + 0x40);
            *(undefined2 *)(*(int *)(param_1 + 0x44) + 2) = *(undefined2 *)(param_1 + 0x36);
            pUVar9 = (Unk_main_vtable_005DAE24 *)(*(int *)(param_1 + 0x48) + 10);
            sub_main_00300CDC((Unk_main_vtable_005DAE24 *)
                              (*(int *)(param_1 + 0x30) + (uint)*(byte *)(param_1 + 0x35) * 0x98),
                              (uint *)pUVar9,0x98,(byte)pUVar9);
            uVar8 = (uint)*(ushort *)(*(int *)(param_1 + 0x48) + 6);
            if (uVar8 <= (*(byte *)(param_1 + 0x35) + 1) * 0x98) {
              *(uint *)(param_1 + 0x3c) = uVar8;
            }
          } else {
            **(undefined2 **)(param_1 + 0x44) = *(undefined2 *)(param_1 + 0x40);
            *(undefined2 *)(*(int *)(param_1 + 0x44) + 2) = *(undefined2 *)(param_1 + 0x36);
          }
        }
        if (*(int *)(param_1 + 0x38) != 0) {
          pUVar9 = *(Unk_main_vtable_005DAE24 **)(param_1 + 0x44);
          if ((**(short **)(param_1 + 0x48) == *(short *)pUVar9->unk_4) &&
             ((*(short **)(param_1 + 0x48))[1] == (ushort)pUVar9->unk_4[4])) {
            byte bVar3;
            bVar3 = *(char *)(param_1 + 0x34) + 1;
            *(byte *)(param_1 + 0x34) = bVar3;
            if (!((uint)bVar3 * 0x98 < *(uint *)(param_1 + 0x38))) {
              *(undefined2 *)(*(int *)(param_1 + 0x44) + 6) = 0;
              *(undefined4 *)(param_1 + 0x38) = 0;
            } else {
              undefined2 uVar5;
              *(byte *)(*(int *)(param_1 + 0x44) + 9) = bVar3;
              pUVar9 = (Unk_main_vtable_005DAE24 *)(*(int *)(param_1 + 0x44) + 10);
              sub_main_00300CDC(pUVar9,(uint *)(*(int *)(param_1 + 0x2c) +
                                               (uint)*(byte *)(param_1 + 0x34) * 0x98),0x98,
                                (byte)pUVar9);
              *(short *)(*(int *)(param_1 + 0x44) + 6) = (short)*(undefined4 *)(param_1 + 0x38);
              iVar7 = *(int *)(param_1 + 0x44);
              *(char *)(iVar7 + 8) = *(char *)(iVar7 + 8) + '\x01';
              uVar5 = sub_main_00173F0C((Unk_main_vtable_005E1930 *)(iVar7 + 6),0x9c,0xffff);
              *(undefined2 *)(iVar7 + 4) = uVar5;
            }
          }
        }
        sub_main_004211F8(*(undefined4 *)(iVar2 + 0x24),param_2,param_4);
      }
    }
  }
  return;
}

