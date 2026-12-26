//@flags: fpreg
//! 0x003E0AB8 sub_main_003E0AB8
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_main_EventRequest.h"
#include "Unk_main_vtable_005DEE84.h"
#include "Unk_main_vtable_005DF124.h"
#include "Unk_Rec8_003821DC.h"
#include "Unk_GroupLists_004416FC.h"
#include "proto/sub_main_00371950.h"
#include "main/sub_main_0044C71C.h"

extern "C" void sub_main_003689B4(Unk_main_EventContext *ctx, Unk_Rec8_003821DC rec);

extern "C" s32 sub_main_003E0AB8(Unk_main_vtable_005DEE84 *self, Unk_main_EventContext *ctx)
{
    switch (self->m_18) {
    case 0:
        sub_main_0044C71C(0xA);
        sub_main_00371950(2, 0, 2, 0);
        self->m_18++;
        break;
    case 1:
        if (++self->m_24 == 0xA) {
            Unk_main_EventContext *c = ctx;  // needed for the match
            sub_main_003689B4(c, self->m_1c);
            self->m_18++;
        }
        break;
    case 2: {
        Unk_main_EventManager *mgr = ctx->m_18;
        sub_main_00108D40(mgr, new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DF124(sub_main_0012BC9C(mgr)));
        self->m_18++;
        break;
    }
    case 3:
        return 1;
    default:
        sub_00126174(0, 0, 0);
        break;
    }
    return 0;
}
