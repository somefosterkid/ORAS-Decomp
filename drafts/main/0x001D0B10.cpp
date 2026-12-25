//! 0x001D0B10 sub_main_001D0B10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00100218PKvS0_j(...);
extern "C" uint sub_main_001C4F78(...);
extern "C" uint sub_main_001C4FA8(...);
extern "C" uint sub_main_001C4FD8(...);
extern "C" int sub_main_001CF858(...);
extern "C" int sub_main_001CFC08(...);
extern "C" undefined4 sub_main_001D07E0(...);
extern "C" uint sub_main_001D0F00(...);
extern "C" uint sub_main_001D0B10(int *param_1,uint *param_2,uint param_3)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint a0;
  int aiStack_54 [3];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int aiStack_38 [3];
  int aiStack_2c [2];
  
  uVar5 = 0x2711;
  iStack_44 = 0;
  iStack_40 = 0;
  aiStack_38[0] = 0;
  iStack_3c = 0;
  iStack_48 = 0;
  if (param_1 == (int *)0x0 || param_2 == (uint *)0x0) {
    return 0x2721;
  }
  piVar2 = param_1;
  if (param_3 != 0) {
    piVar2 = (int *)*param_2;
  }
  if (param_3 == 0 || piVar2 == (int *)0x0) {
    return 0x2721;
  }
  aiStack_54[0] = 0;
  iVar4 = *param_1;
  if (*param_1 != 0) {
LAB_001d0b8c:
    aiStack_54[0] = iVar4;
    uVar6 = *(uint *)(aiStack_54[0] + 4);
    aiStack_2c[0] = 0;
    uVar3 = sub_main_001C4FA8(uVar6,*param_2,param_3,(uint)aiStack_2c);
    if ((uVar3 == 0) && (iVar4 = sub_main_001CF858(uVar6,0x20), uVar3 = uVar5, iVar4 == 0)) {
      *param_2 = *param_2 + aiStack_2c[0];
      goto LAB_001d0bfc;
    }
  } else {
    uVar3 = sub_main_001D0F00(aiStack_54);
    if (uVar3 == 0) {
      iVar4 = aiStack_54[0];
      if (aiStack_54[0] == 0) goto LAB_001d0bfc;
      goto LAB_001d0b8c;
    }
  }
  if ((*param_1 == 0) && (aiStack_54[0] != 0)) {
    sub_main_001D07E0();
    aiStack_54[0] = 0;
  }
  if (uVar3 == 0) {
    return 0;
  }
  iVar4 = *param_1;
  if ((*param_1 == 0) &&
     (uVar3 = sub_main_001D0F00(&iStack_44), iVar1 = aiStack_54[0], iVar4 = iStack_44, uVar3 != 0))
  goto LAB_001d0dc8;
  iStack_44 = iVar4;
  a0 = *(uint *)(iStack_44 + 4);
  iStack_40 = 0;
  uVar6 = sub_main_001C4F78(a0,*param_2,param_3,(uint)&iStack_40);
  uVar3 = uVar5;
  if (uVar6 == 0) {
    aiStack_54[0] = 0;
    iVar4 = sub_main_001CFC08(a0,0x30,1,&iStack_3c,&iStack_48);
    iVar1 = aiStack_54[0];
    if (((iVar4 != 0) || (*(int *)(iStack_48 + 0x10) != 9)) ||
       (iVar4 = _Z12sub_00100218PKvS0_j(*(undefined4 *)(iStack_48 + 0xc), 0xE92D47F0),
       iVar1 = aiStack_54[0], iVar4 != 0)) goto LAB_001d0dc8;
    aiStack_54[0] = 0;
    uVar3 = sub_main_001CFC08(a0,0x30,3,&iStack_3c,&iStack_48);
    iVar1 = aiStack_54[0];
    if ((uVar3 != 0) ||
       (uVar3 = sub_main_001C4FD8(a0,*(int *)(iStack_48 + 0xc) + 1,*(int *)(iStack_48 + 0x10) - 1,
                                  (uint)aiStack_38), iVar1 = aiStack_54[0], uVar3 != 0))
    goto LAB_001d0dc8;
    iVar4 = sub_main_001CF858(a0,0);
    iVar1 = aiStack_54[0];
    aiStack_54[0] = iStack_44;
  }
  else {
    uVar3 = sub_main_001C4FD8(a0,*param_2,param_3,(uint)aiStack_38);
    iVar1 = aiStack_54[0];
    if (uVar3 != 0) goto LAB_001d0dc8;
    aiStack_54[0] = 4;
    iVar4 = sub_main_001CFC08(a0,0x10,0x10,&iStack_3c,&iStack_48);
    uVar3 = uVar5;
    iVar1 = aiStack_54[0];
    if (iVar4 != 0) goto LAB_001d0dc8;
    aiStack_54[0] = 4;
    iVar4 = sub_main_001CFC08(a0,0x10,0x11,&iStack_3c,&iStack_48);
    iVar1 = aiStack_54[0];
    if (iVar4 != 0) goto LAB_001d0dc8;
    iVar4 = sub_main_001CF858(a0,0);
    iVar1 = aiStack_54[0];
    aiStack_54[0] = iStack_44;
  }
  uVar3 = uVar5;
  iStack_44 = aiStack_54[0];
  if (iVar4 == 0) {
    *param_2 = *param_2 + iStack_40;
LAB_001d0bfc:
    *param_1 = aiStack_54[0];
    return 0;
  }
LAB_001d0dc8:
  aiStack_54[0] = iVar1;
  if (iStack_44 == 0) {
    return uVar3;
  }
  sub_main_001D07E0();
  return uVar3;
}

