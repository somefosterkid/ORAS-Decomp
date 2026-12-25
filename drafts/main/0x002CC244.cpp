//! 0x002CC244 sub_main_002CC244
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00125918(...);
extern "C" uint sub_main_00132C40(...);
extern "C" uint sub_main_0013E878(...);
extern "C" int sub_main_001F451C(...);
extern "C" uint sub_main_001F7B44(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" uint sub_main_002CC244(void *lp0, u8 *param_1,Unk_main_vtable_005DAE24 *param_2,uint param_3)
{
  Unk_main_vtable_005DAE24 *param_2_c = param_2;
  uint uVar1;
  byte bVar2;
  int aiStack_68 [17];
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  if ((param_2_c != (Unk_main_vtable_005DAE24 *)0x0 && param_3 != 0) &&
     (*(int *)(param_1 + 0x18) != 0)) {
    aiStack_68[1] = 0;
    aiStack_68[2] = 0;
    aiStack_68[3] = 0;
    aiStack_68[4] = 0;
    aiStack_68[5] = 0;
    aiStack_68[0] = *((u32 *)0xE1A01003U);
    *(int *)((int)aiStack_68 + *(int *)(aiStack_68[0] + -0x30)) = ((u32 *)0xE1A01003U)[3];
    uVar1 = sub_main_001F7B44(aiStack_68 + 1,*(undefined4 *)(param_1 + 0x18),1);
    if ((uVar1 & 0x80000000) == 0) {
      uStack_20 = 0;
      iStack_1c = 0;
      uVar1 = sub_main_0013E878(aiStack_68 + 1,&uStack_20);
      if ((int)uVar1 < 0) {
        sub_main_001F451C(aiStack_68,0);
        return uVar1;
      }
      if (iStack_1c < (int)(uint)(uStack_20 < 0x28)) {
        uVar1 = sub_main_00125918(0xc4,uStack_20 - 0x28);
      }
      else {
        aiStack_68[7] = 0;
        aiStack_68[6] = 0;
        aiStack_68[8] = 0;
        aiStack_68[9] = 0;
        aiStack_68[10] = 0;
        aiStack_68[0xc] = 0;
        if (0x28 < param_3) {
          param_3 = 0x28;
        }
        bVar2 = 0x28;
        aiStack_68[0xb] = 0;
        aiStack_68[0xd] = 0;
        aiStack_68[0xe] = 0;
        aiStack_68[0xf] = 0;
        uStack_24 = 0;
        uVar1 = sub_main_00132C40(aiStack_68 + 1,&uStack_24,aiStack_68 + 6);
        if (-1 < (int)uVar1) {
          sub_main_00300CDC(param_2_c,(uint *)(aiStack_68 + 6),param_3,bVar2);
        }
      }
    }
    sub_main_001F451C(aiStack_68);
    return uVar1;
  }
  uVar1 = sub_main_00125918(lp0, param_1, param_2, param_3);
  return uVar1;
}

