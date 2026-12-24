//@flags: fpreg
//! 0x003EFE60 sub_003EFE60
#include "types.h"
#include "Unk_EventLaunch.h"
#include "HeapNew.h"
#include "proto/sub_0012BC9C.h"
#include "proto/sub_00108D40.h"
#include "proto/sub_0044F2B4.h"
#include "proto/sub_004D8F1C.h"
#include "proto/sub_003CE064.h"
#include "proto/sub_0019C430.h"
#include "proto/sub_0019C4F8.h"

void sub_0019C2D8(void* a0, void* a1);

bool sub_003EFE60(EventLaunchOwner* self, EventLaunchCtx* ctx)
{
    void* owner = ctx->m_18;
    EventLaunchEvent50* ev = new (sub_0012BC9C(owner)) EventLaunchEvent50(sub_0012BC9C(owner));
    EventLaunchEvent50 *ev_s = ev;
    sub_00108D40(owner, ev_s);
    EventLaunchWorld* world = ctx->m_1c;
    void* tbl = world->m_1c;
    EventLaunchParams p;
    p.m_00 = ctx->m_48;
    p.m_05 = self->m_18->m_3d;
    p.m_06 = self->m_18->m_3e;
    EventLaunchSrc* src = self->m_18;
    bool plain = true;
    if (src->m_45 != 0) {
        EventLaunchEntry* entry = sub_004D8F1C(tbl, src->m_08);
        if (entry != 0) {
            EventLaunchPosBlock pos;
            EventLaunchMtxBlock mtx;
            {
                u8 kind = entry->m_05;
                p.m_04 = kind;
            }
            p.m_25 = 1;
            sub_003CE064(entry, &pos);
            sub_0019C430(&mtx, p.m_00->m_10c->m_7c, p.m_00->m_10c, &pos);
            sub_0019C2D8(&mtx, &p.m_28);
            plain = false;
        } else {
            src = self->m_18;
        }
    }
    if (plain) {
        p.m_04 = src->m_3c;
        p.m_25 = 0;
    }
    p.m_24 = 0;
    sub_0019C4F8(ev, &p);
    if (self->m_18->m_42 == 0) {
        sub_0044F2B4(ctx->m_1c->m_24);
    }
    return true;
}
