//! 0x00441548 sub_main_00441548
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
extern "C" int sub_0014EA9C(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 _Z14sub_00165F10PvS_(...);
extern "C" void _ZdlPv(...);
extern "C" int sub_main_001763A0(...);
extern "C" void sub_main_00441548(Unk_main_vtable_005D66D0 *param_1,uint param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  undefined8 uVar5;
  
  {
    uint uStack_28 [4];
    if (param_2 < 3) {
      pbVar4 = param_1->unk_410 + param_2 * 0xc + 0x8d0;
      if (pbVar4 != (byte *)0x0) {
        if ((*(int *)pbVar4 != 0) &&
           (puVar3 = *(undefined1 **)(param_1->unk_410 + param_2 * 0xc + 0x8d4),
           *(undefined1 **)(param_1->unk_410 + param_2 * 0xc + 0x8d4) !=
           param_1->unk_410 + param_2 * 0xc + 0x8d4)) {
          do {
            uVar5 = _Z14sub_00165F10PvS_(pbVar4,puVar3);
            uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
            if (puVar3 + -0xd4 != (undefined1 *)0x0) {
              uStack_28[2] = *(uint *)(puVar3 + -0x8c);
              uStack_28[3] = *(int *)(puVar3 + -0x88);
              uStack_28[0] = *(uint *)(puVar3 + -0x90);
              uStack_28[1] = uVar2;
              if (((uStack_28[0] == 0) ||
                  (iVar1 = sub_main_001763A0(param_1,uStack_28,uStack_28[0] & 0xff), iVar1 == 0)) &&
                 (uStack_28[3] != 0 || uStack_28[2] != 0)) {
                sub_main_001763A0(param_1,uStack_28,uStack_28[2] & 0xff);
              }
              _ZdlPv(puVar3 + -0xd4);
            }
            puVar3 = (undefined1 *)uVar5;
          } while ((undefined1 *)uVar5 != param_1->unk_410 + param_2 * 0xc + 0x8d4);
        }
        return;
      }
    }
  }
  sub_0014EA9C(0, 0, 0);
  return;
}

