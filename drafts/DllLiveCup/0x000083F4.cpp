//@flags: fpreg
//! DllLiveCup:0x000083F4 sub_DllLiveCup_000083F4
#include "types.h"
#include "DllLiveCup/Unk_DllLiveCup_vtable_0000BFFC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllLiveCup_0000B238[];
extern "C" int sub_DllLiveCup_000001A8(...);
extern "C" undefined4 sub_DllLiveCup_00000258(...);
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" uint sub_DllLiveCup_000003A8(...);
extern "C" int sub_DllLiveCup_000003B0(...);
extern "C" int sub_DllLiveCup_000003B8(...);
extern "C" int sub_DllLiveCup_000003C0(...);
extern "C" undefined4 sub_DllLiveCup_000005C8(...);
extern "C" int sub_DllLiveCup_00000730(...);
extern "C" void sub_DllLiveCup_00001EE4(...);
extern "C" void sub_DllLiveCup_000020FC(...);
extern int data_0000B238;
extern "C" void sub_DllLiveCup_000083F4(Unk_DllLiveCup_vtable_0000BFFC *param_1)
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar3_c;
  int *piVar4;
  int *piVar4_c;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  
  iVar1 = sub_DllLiveCup_00000730(**(int **)(((u8 *)param_1) + 8) + 0x171bc);
  uVar2 = sub_DllLiveCup_000005C8(*(undefined4 *)(((u8 *)param_1) + 0x24),0x1f);
  sub_DllLiveCup_000020FC
            ((*(undefined4 *)&param_1->m_54),*(undefined2 *)(iVar1 + 4),*(undefined2 *)(iVar1 + 6),
             *(undefined2 *)(iVar1 + 2),uVar2);
  iVar7 = (*(int *)&param_1->m_54);
  iVar1 = **(int **)(((u8 *)param_1) + 8);
  uVar3 = sub_DllLiveCup_000003A8(&data_0000B238 + iVar1,*(undefined4 *)(*(int *)(iVar7 + 0x74) + 4))
  ;
  uVar3_c = uVar3;
  if (*(int *)(iVar7 + 0x7c) == 0) {
    sub_DllLiveCup_000001A8(0, 0, 0);
  }
  else {
    uVar6 = 0;
    if (uVar3_c != 0) {
      do {
        piVar4 = (int *)sub_DllLiveCup_000003B0
                                  (&data_0000B238 + iVar1,uVar6,
                                   *(undefined4 *)(*(int *)(iVar7 + 0x74) + 4));
        piVar4_c = piVar4;
        if ((iVar5 = sub_DllLiveCup_000003B8(0x10,*(undefined4 *)(*(int *)(iVar7 + 0x74) + 4),1)) == 0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = (int *)sub_DllLiveCup_000003C0
                                    (iVar5,*(undefined4 *)(*(int *)(iVar7 + 0x74) + 4),piVar4_c);
        }
        sub_DllLiveCup_00001EE4(iVar7,uVar6 & 0xff,uVar6 & 0xff,piVar8);
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 8))(piVar8);
        }
        if (piVar4_c != (int *)0x0) {
          (**(code **)(*piVar4_c + 8))(piVar4_c);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar3_c);
      if (6 < (int)uVar6) goto LAB_0000854c;
    }
    do {
      uVar2 = sub_DllLiveCup_00000258(iVar7);
      sub_DllLiveCup_00000328(uVar2,1,*(undefined4 *)(data_DllLiveCup_0000B238 + (uVar6 * 0x18)),0);
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < 6);
  }
LAB_0000854c:
  uVar2 = sub_DllLiveCup_00000258((*(undefined4 *)&param_1->m_54));
  sub_DllLiveCup_00000328(uVar2,1,0,1);
  return;
}

