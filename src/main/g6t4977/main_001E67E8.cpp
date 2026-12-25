//@flags: fpreg
//! 0x001E67E8 sub_main_001E67E8
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_main_EventRequest.h"
#include "Unk_main_vtable_005DF124.h"
#include "Unk_main_vtable_005DEFAC.h"
#include "Unk_main_vtable_005DEEC4.h"
#include "main/sub_main_0052B1FC.h"
#include "main/sub_main_0052B114.h"
#include "proto/sub_main_0012BCA4.h"
#include "Unk_main_0039DE78.h"
#include "Unk_main_vtable_005D4704.h"
#include "Unk_main_vtable_005DCBF0.h"
#include "Unk_main_vtable_005DEE24.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/Objects_g6t4977.h"
#include "main/sub_main_0036A8F8.h"
#include "CroScene.h"
extern "C" s32 sub_main_001E67E8(Unk_main_vtable_005D4704 *self, Unk_main_EventContext *context) {
    s32 done = 0;
    switch (self->m_1c) {
    default:
        break;
    case 0:
        sub_main_0052B1FC(context->m_18)->vf6(0, 0, 0);
        self->m_1c = self->m_1c + 1;
        break;
    case 1: {
        sub_main_0012BCA4(0x16);
        CroSceneOwner *owner = static_cast<CroSceneOwner *>(context->m_14);
        Unk_main_VideoRequest *request = static_cast<Unk_main_VideoRequest *>(sub_main_003AA200(8, sizeof(Unk_main_VideoRequest)));
        self->m_18 = request;
        if (self->m_24 != 0) {
            request->m_0 = 1;
        } else if (self->m_25 != 0x65) {
            request->m_0 = 2;
        } else {
            request->m_0 = 0;
        }
        request->m_1 = 0;
        request->m_3 = 0;
        request->m_2 = 1;
        u32 value = self->m_20;
        request->m_8 = value;
        if (value == 0) {
            sub_00126174(0, 0, 0);
        }
        sub_main_0036A8F8(owner, self->m_18);
        self->m_1c = self->m_1c + 1;
        break;
    }
    case 2: {
        Unk_main_EventManager *mgr = context->m_18;
        sub_main_00108D40(mgr, new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DF124(sub_main_0012BC9C(mgr)));
        self->m_1c = self->m_1c + 1;
        break;
    }
    case 3: {
        if (self->m_18->m_c != 2) {
            sub_main_00139DA4(self->m_18);
            self->m_1c = self->m_1c + 1;
        } else {
            sub_main_00139DA4(self->m_18);
            Unk_main_EventManager *mgr = context->m_18;
            sub_main_001E7214(mgr, new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DCBF0(sub_main_0012BC9C(mgr)));
            done = 1;
        }
        break;
    }
    case 4:
        sub_main_0052B114(context->m_18)->vf7();
        self->m_1c = self->m_1c + 1;
        break;
    case 5:
        done = 1;
        break;
    }
    return done;
}
