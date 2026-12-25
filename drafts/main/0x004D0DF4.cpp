//@flags: fpreg
//! 0x004D0DF4 sub_main_004D0DF4
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_Rec4_004D0ED0.h"
typedef unsigned int uint; typedef unsigned int undefined4; typedef void (*code)();
extern "C" s32 sub_main_00153310(void *); extern "C" s32 sub_main_004D3094(const void *);
extern "C" void sub_main_003B1108(s32); extern "C" uint sub_main_003B1290(); extern "C" u8 sub_main_003B1378(u8); extern "C" u16 sub_main_003B0EBC(u8); extern "C" u16 sub_main_003B0EA8(u8);
extern "C" int sub_main_004D0ED0(int *, void *, void *, void *, u8 *);
extern "C" uint sub_main_004D0DF4(int *param_1,Unk_main_vtable_005DE89C *param_2,Unk_main_vtable_005DE89C *param_3, Unk_main_vtable_005DE89C *param_4,uint *param_5)
{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  Unk_Rec4_004D0ED0 rec_30;
  
  uVar1 = sub_main_00153310(param_2);
  uVar2 = sub_main_004D3094(param_2);
  iVar3 = (**(int (**)(int *, s32))(*param_1 + 8))(param_1,uVar2);
  if (iVar3 == 0) {
    sub_main_003B1108(uVar1);
    uVar4 = sub_main_003B1290();
    for (uVar5 = 0; uVar5 < uVar4; uVar5 = uVar5 + 1) {
        rec_30.m_0[0] = sub_main_003B1378(uVar5 & 0xff);
        rec_30.m_2 = sub_main_003B0EBC(uVar5 & 0xff);
        rec_30.m_4 = sub_main_003B0EA8(uVar5 & 0xff);
        iVar3 = sub_main_004D0ED0(param_1,param_2,param_3,param_4,rec_30.m_0);
        if (iVar3 != 0) {
          if (param_5 != (uint *)0x0) {
            *param_5 = uVar5;
          }
          return (uint)rec_30.m_4;
        }
    }
  }
  return uVar1;
}
