//! 0x0046EE80 sub_main_0046EE80
#include "types.h"
#include "Unk_ActorState.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "main/Unk_main_CueReader.h"
#include "main/sub_main_001532D8.h"
#include "proto/sub_main_003B4458.h"
#include "main/Unk_main_PlayData.h"
#include "proto/_Z12sub_004D3024P24Unk_main_vtable_005DE8D4j.h"
extern "C" void sub_main_0046EE80(Unk_ActorHandle *actorHandle) {
    Unk_main_vtable_005DE8D4 *mon;
    s32 index;
    u8 value;

    value = actorHandle->GetMemberCount();
    for (index = 0; index < (s32) value; index = index + 1) {
            mon = sub_main_003B63DC(reinterpret_cast<Unk_003B62C8 *>(actorHandle), index);
            if ((_Z12sub_004D3024P24Unk_main_vtable_005DE8D4j(mon, 2) == 0) && (sub_main_00153310(mon) == 0x1EC) && (sub_main_001532D8(mon) == 1)) {
                sub_main_003B4458(reinterpret_cast<Unk_main_CueReader *>(mon), 0);
            }
    }
}
