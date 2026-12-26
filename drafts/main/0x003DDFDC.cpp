//! 0x003DDFDC sub_main_003DDFDC
#include "types.h"
#include "HeapNew.h"
#include "CroSceneTypes.h"
#include "main/Unk_main_EventRequest.h"
#include "main/Unk_sub_main_003DDFDC.h"
#include "main/Unk_sub_main_001DBCD8_Arg1.h"
#include "main/Unk_sub_main_0044F0EC_Arg0.h"
#include "main/sub_main_0052B1FC.h"
#include "main/sub_main_0052B114.h"
#include "Unk_main_vtable_005DF0A4.h"
#include "Unk_main_vtable_005DF124.h"
#include "Unk_main_vtable_005DEFAC.h"
#include "Unk_main_vtable_005DEEC4.h"

extern "C" void sub_main_0044D560(void *obj, s32 a, s32 b);
extern "C" void sub_main_0044E358(void *obj, s32 n);
extern "C" void sub_main_00369AB8(CroSceneOwner *owner);
extern "C" Unk_main_Event0019C498 *sub_main_0019C498(void *mem, Unk_main_Heap *heap);
extern "C" void sub_main_001DBCD8(s32 arg0, Unk_sub_main_001DBCD8_Arg1 *arg1);

static __forceinline Unk_sub_main_0044F0EC_Arg0 *WorldObj(Unk_main_EventContext *ctx) {
    return ctx->m_1c->m_24;
}

static __forceinline Unk_main_Event0019C498 *NewEvent0019C498(Unk_main_EventManager *mgr) {
    void *mem = operator new(sizeof(Unk_main_Event0019C498), sub_main_0012BC9C(mgr));
    Unk_main_Event0019C498 *event = static_cast<Unk_main_Event0019C498 *>(mem);
    if (mem != 0) {
        event = sub_main_0019C498(mem, sub_main_0012BC9C(mgr));
    }
    return event;
}
extern "C" s32 sub_main_003DDFDC(Unk_main_vtable_005DF0A4 *self, Unk_main_EventContext *ctx) {
    CroSceneOwner *owner;
    Unk_main_EventManager *mgr;
    Unk_main_vtable_005DEFAC *target;
    Unk_main_vtable_005DF0A4 *self_s;
    self_s = self;
    owner = ctx->m_14;
    switch (self->m_18) {
    case 0:
        {
            Unk_main_CaptureArea area = Unk_main_CaptureArea();
            sub_main_0044D560(WorldObj(ctx), 0x100C5, 0xA);
            mgr = ctx->m_18;
            Unk_main_Event0019C498 *event = NewEvent0019C498(mgr);
            sub_main_00108D40(mgr, event);
            sub_main_001DBCD8(1, reinterpret_cast<Unk_sub_main_001DBCD8_Arg1 *>(&area));
            event->m_18 = area;
            event->m_30 = 0;
            event->m_31 = 0;
            event->m_40 = 0;
            self_s->m_18++;
            break;
        }
    case 1:
        {
            target = sub_main_0052B1FC(ctx->m_18);
            target->vf8(1);
            target->vf6(0, 0, 0);
            self->m_18++;
            break;
        }
    case 2:
        sub_main_00369AB8(owner);
        self->m_18++;
        break;
    case 3:
        {
            mgr = ctx->m_18;
            Unk_main_vtable_005DF124 *event = new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DF124(sub_main_0012BC9C(mgr));
            sub_main_00108D40(mgr, event);
            self->m_18++;
            break;
        }
    case 4:
        sub_main_0052B114(ctx->m_18)->vf6(0, 0, 0);
        sub_main_0044E358(WorldObj(ctx), -1);
        self->m_18++;
        break;
    case 5:
        return 1;
    default:
        break;
    }
    return 0;
}
