//@flags: fpreg
//! 0x003DDFDC sub_main_003DDFDC
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_main_EventRequest.h"
#include "Unk_main_vtable_005DF0A4.h"
#include "Unk_main_vtable_005DF124.h"
#include "main/Unk_sub_main_003DDFDC.h"

extern "C" void sub_main_0044D560(void *obj, u32 a, u32 b);
extern "C" Unk_main_Event0019C498 *sub_main_0019C498(void *mem, Unk_main_Heap *heap);
extern "C" void sub_main_001DBCD8(s32 kind, Unk_main_CaptureArea *area);
extern "C" Unk_main_CaptureTarget *sub_main_0052B1FC(Unk_main_EventManager *mgr);
extern "C" Unk_main_CaptureTarget *sub_main_0052B114(Unk_main_EventManager *mgr);
extern "C" void sub_main_00369AB8(void *owner);
extern "C" void sub_main_0044E358(void *obj, s32 a);

static __forceinline void *WorldObj(Unk_main_EventContext *ctx) {
    return reinterpret_cast<Unk_main_CaptureWorld *>(ctx->m_1c)->m_24;
}

extern "C" s32 sub_main_003DDFDC(Unk_main_vtable_005DF0A4 *self, Unk_main_EventContext *ctx) {
    Unk_main_vtable_005DF0A4 *self_s = self;
    void *owner = ctx->m_14;
    s32 kept = 0;
switch (self_s->m_18) {
    case 0: {
        Unk_main_CaptureArea area;
        sub_main_0044D560(WorldObj(ctx), 0x100C5, 0xA);
        Unk_main_EventManager *mgr = ctx->m_18;
        void *mem = operator new(sizeof(Unk_main_Event0019C498), sub_main_0012BC9C(mgr));
        Unk_main_Event0019C498 *event = static_cast<Unk_main_Event0019C498 *>(mem);
        if (mem != 0) {
            event = sub_main_0019C498(mem, sub_main_0012BC9C(mgr));
        }
        sub_main_00108D40(mgr, event);
        sub_main_001DBCD8(1, &area);
        event->m_18 = area;
        event->m_30 = 0;
        event->m_31 = 0;
        event->m_40 = 0;
        self_s->m_18++;
        break;
    }
    case 1: {
        Unk_main_CaptureTarget *target = sub_main_0052B1FC(ctx->m_18);
        target->vf8(1);
        target->vf6(0, 0, 0);
        self->m_18++;
        break;
    }
    case 2:
        sub_main_00369AB8(owner);
        self->m_18++;
        break;
    case 3: {
        Unk_main_EventManager *mgr = ctx->m_18;
        Unk_main_vtable_005DF124 *event =
            new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DF124(sub_main_0012BC9C(mgr));
        sub_main_00108D40(mgr, event);
        self->m_18++;
        break;
    }
    case 4:
        sub_main_0052B114(ctx->m_18)->vf6(0, 0, kept);
        sub_main_0044E358(WorldObj(ctx), -1);
        self->m_18++;
        break;
    case 5:
        return 1;
    }
    return  kept;
}
