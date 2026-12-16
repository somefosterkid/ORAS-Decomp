//@flags: fpreg
#include "types.h"
#include "Unk_EventLaunch.h"
#include "HeapNew.h"
#include "proto/sub_0012BC9C.h"
#include "proto/sub_0036F518.h"
#include "proto/sub_0019C4E0.h"
#include "proto/sub_00108D40.h"

extern u8 data_005F46C4[];

//! 0x003EFD18 sub_003EFD18
bool sub_003EFD18(EventLaunchOwner* self, EventLaunchCtx* ctx)
{
    EventLaunchOwner* tmp;
    void* owner = ctx->m_18;
    u32 id = sub_0036F518(*(void**)(data_005F46C4 + 8), 0);
    EventLaunchEvent* ev = new (sub_0012BC9C(owner)) EventLaunchEvent(sub_0012BC9C(owner));
    ev->m_14 = id;
    sub_00108D40(owner, ev);

    EventLaunchParams p;
    p.m_00 = ctx->m_48;
    tmp = self;
    p.m_04 = tmp->m_18->m_3c;
    p.m_05 = tmp->m_18->m_3d;
    p.m_06 = tmp->m_18->m_3e;
    EventLaunchEvent* a_94 = ev;
    if (tmp->m_18->m_45 == 0) {
        p.m_25 = 0;
    } else {
        p.m_25 = 1;
        p.m_28 = tmp->m_18->m_4c;
    }
    p.m_34 = tmp->m_18->m_48;
    p.m_24 = 0;
    sub_0019C4E0(a_94, &p);
    return true;
}
