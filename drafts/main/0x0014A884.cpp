//! 0x0014A884 sub_main_0014A884
#include "types.h"
#include "Unk_TagOffsetPair.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00167370(...);
extern "C" int sub_main_0016AEAC(...);
extern "C" undefined4 sub_main_0016B1A8(...);
extern "C" int sub_main_0016B200(...);
extern "C" void sub_main_00175270(...);
extern "C" int * sub_main_001752C0(...);
extern "C" uint sub_main_0017CE74(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern u32 * data_0014A980;
extern "C" void sub_main_0014A884(int *param_1,undefined4 param_2,int *param_3,byte param_4)
{
  char cVar1;
  int iVar2;
  Unk_TagOffsetPair *p;
  uint uVar3;
  Unk_main_vtable_005DAE24 *pUVar4;
  undefined4 uVar5;
  undefined4 uStack_48;
  uint uStack_44;
  char cStack_40;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [20];
  
  cStack_40 = '\0';
  uStack_48 = 0xffffffff;
  iVar2 = sub_main_0016AEAC(param_1[1],param_2,&uStack_48);
  cVar1 = '\0';
  if (iVar2 != 0) {
    cVar1 = cStack_40;
  }
  if (iVar2 != 0 && cVar1 != '\0') {
    p = (Unk_TagOffsetPair *)(**(code **)(*param_1 + 0x10))(param_1,uStack_48);
    sub_main_001752C0(auStack_38,p,0);
    iVar2 = sub_main_0016B200(auStack_38);
    if (iVar2 == 0) {
      uVar3 = sub_main_0017CE74(p);
      pUVar4 = (Unk_main_vtable_005DAE24 *)
               (**(code **)(*param_3 + 8))(param_3,uVar3 + uStack_44 * 4 + 4);
      if (pUVar4 != (Unk_main_vtable_005DAE24 *)0x0) {
        sub_main_00300CDC(pUVar4,(uint *)p,uVar3,param_4);
        *(undefined4 *)(pUVar4->unk_4 + (uVar3 - 4)) = *data_0014A980;
        sub_main_001752C0(auStack_28,pUVar4,1);
        sub_main_00175270(auStack_28);
        uVar3 = 0;
        if (uStack_44 != 0) {
          do {
            uVar5 = sub_main_0016B1A8(auStack_38,uVar3);
            sub_main_00167370(auStack_28,uVar3,uVar5);
            uVar3 = uVar3 + 1;
          } while (uVar3 < uStack_44);
        }
        (**(code **)(*param_1 + 8))(param_1,uStack_48,pUVar4);
      }
    }
  }
  return;
}

