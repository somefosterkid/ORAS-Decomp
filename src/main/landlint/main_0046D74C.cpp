//! 0x0046D74C sub_main_0046D74C
#include "types.h"
#include "Unk_ActorState.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "main/Unk_main_00113720.h"
#include "main/Unk_main_PlayData.h"
#include "main/sub_main_004D3078.h"
#include "main/sub_main_004D34C0.h"
#include "main/sub_main_004D3464.h"
extern "C" int sub_main_0046D74C(Unk_ActorHandle *param_1)
{
  Unk_ActorHandle *param_1_c = param_1;
  u8 bVar1;
  Unk_main_vtable_005DE8D4 *mon;
  int iVar2;
  int iVar3;
  u32 uVar4;
  int iVar5;
  
  bVar1 = param_1_c->GetMemberCount();
  iVar5 = 0;
  for (uVar4 = 0; uVar4 < bVar1; uVar4 = uVar4 + 1) {
      mon = sub_main_004D38E0(reinterpret_cast<Unk_003B62C8 *>(param_1_c),uVar4);
      if ((((mon != 0) && (iVar3 = sub_main_004D3078(mon), iVar3 == 0)) &&
          (iVar3 = sub_main_004D3024(mon,2), iVar3 == 0)) &&
         ((iVar3 = sub_main_004D34C0(mon), iVar3 == 0 &&
          (iVar2 = sub_main_004D3464(mon), iVar2 == 0)))) {
        iVar5 = iVar5 + 1;
      }
  }
  return iVar5;
}

