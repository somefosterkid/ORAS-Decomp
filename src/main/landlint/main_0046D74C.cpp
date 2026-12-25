//! 0x0046D74C sub_main_0046D74C
#include "types.h"
#include "Unk_ActorState.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "main/Unk_main_00113720.h"
#include "main/Unk_main_PlayData.h"
#include "main/sub_main_004D3078.h"
#include "main/sub_main_004D34C0.h"
#include "main/sub_main_004D3464.h"
extern "C" int sub_main_0046D74C(Unk_ActorHandle *actorHandle)
{
  u8 count;
  Unk_main_vtable_005DE8D4 *mon;
  int value;
  int value2;
  u32 index;
  int result;
  
  count = actorHandle->GetMemberCount();
  result = 0;
  for (index = 0; index < count; index = index + 1) {
      mon = sub_main_004D38E0(reinterpret_cast<Unk_003B62C8 *>(actorHandle),index);
      if ((((mon != 0) && (value2 = sub_main_004D3078(mon), value2 == 0)) &&
          (value2 = sub_main_004D3024(mon,2), value2 == 0)) &&
         ((value2 = sub_main_004D34C0(mon), value2 == 0 &&
          (value = sub_main_004D3464(mon), value == 0)))) {
        result = result + 1;
      }
  }
  return result;
}

