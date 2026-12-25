//! 0x00320DA8 sub_main_00320DA8
#include "types.h"
#include "Unk_main_vtable_005DBDAC.h"
#include "Unk_main_vtable_005DCAFC.h"
#include "Unk_main_vtable_005DBEA4.h"
#include "main/sub_main_0014A050.h"
#include "main/sub_main_0011C428.h"
#include "main/sub_main_00110814.h"
#include "main/sub_main_0011C390.h"
#include "main/sub_main_0014B8C8.h"
extern "C" Unk_main_vtable_005DCAFC *sub_main_00320DA8(Unk_main_vtable_005DBDAC *param_1, const char *param_2)
{
  void *iVar1;
  s32 iVar2;
  void *mem;
  Unk_main_vtable_005DCAFC *puVar3;
  u32 uVar4;
  s32 iStack_10;
  
  iStack_10 = 0;
  iVar1 = param_1->vf2(0x666F6E74,param_2,&iStack_10);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iStack_10;
  }
  if (((iVar1 != 0 && iVar2 != 0) && (mem = sub_main_0014A050(sizeof(Unk_main_vtable_005DCAFC),4), mem != 0)) &&
     (puVar3 = sub_main_0011C428(mem), puVar3 != 0)) {
    iVar2 = sub_main_00110814(puVar3,iVar1);
    if (iVar2 != 0) {
      uVar4 = sub_main_0011C390(iVar1);
      sub_main_0014B8C8(puVar3,sub_main_0014A050(uVar4,4));
      return puVar3;
    }
    puVar3->~Unk_main_vtable_005DCAFC();
    sub_00166864(puVar3);
  }
  return 0;
}
