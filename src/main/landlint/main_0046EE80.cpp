//! 0x0046EE80 sub_main_0046EE80
#include "types.h"
#include "Unk_ActorState.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "main/Unk_main_CueReader.h"
#include "main/sub_main_001532D8.h"
#include "proto/sub_main_003B4458.h"
#include "main/Unk_main_PlayData.h"
#include "proto/_Z12sub_004D3024P24Unk_main_vtable_005DE8D4j.h"
extern "C" void sub_main_0046EE80(Unk_ActorHandle *arg0) {
    Unk_main_vtable_005DE8D4 *temp_r0_2;
    s32 var_r4;
    u8 temp_r0;

    temp_r0 = arg0->GetMemberCount();
    for (var_r4 = 0; var_r4 < (s32) temp_r0; var_r4 = var_r4 + 1) {
            temp_r0_2 = sub_main_003B63DC(reinterpret_cast<Unk_003B62C8 *>(arg0), var_r4);
            if ((_Z12sub_004D3024P24Unk_main_vtable_005DE8D4j(temp_r0_2, 2) == 0) && (sub_main_00153310(temp_r0_2) == 0x1EC) && (sub_main_001532D8(temp_r0_2) == 1)) {
                sub_main_003B4458(reinterpret_cast<Unk_main_CueReader *>(temp_r0_2), 0);
            }
    }
}
