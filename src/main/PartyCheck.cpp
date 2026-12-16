//@flags: fpreg
#include "Unk_ActorState.h"
#include "proto/sub_00153344.h"
#include "proto/sub_004D3094.h"


// unmatched (47w; game does mov r0,r1 before each count load): 0x001E9F00 sub_001E9F00
bool sub_001E9F00(void* unused, Unk_ActorHandle* list)
{
    if (list->GetCount() == 0) {
        return false;
    }
    for (s32 i = 0; i < 6; i++) {
        u32 idx = i & 0xff;
        if (idx < list->GetCount()) {
            void* a = sub_003B63DC(list, idx);
            if (sub_004D3094(a) >= 0x2cc || sub_004D3094(a) == 0x217 || sub_004D3094(a) == 0x216) {
                return false;
            }
            for (u32 k = 0; k < 4; k++) {
                if (sub_00153344(a, k & 0xff) > 0x269) {
                    return false;
                }
            }
        }
    }
    return true;
}
