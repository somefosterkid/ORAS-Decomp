#include "types.h"
#include "DllSkyTrip/Unk_f_DllSkyTrip_00008334.h"

SkyTripObj* f_DllSkyTrip_000016FC(SkyTripMgr* mgr, s32 idx, u32 a2, u32 a3, u32 a4, u32 a5);
void f_DllSkyTrip_00000A9C(SkyTripObj* obj, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8);
void f_DllSkyTrip_000001F8(u32 a0, u32 a1, u32 a2);

//! DllSkyTrip:0x00008334 f_DllSkyTrip_00008334
SkyTripObj* f_DllSkyTrip_00008334(SkyTripMgr* mgr, s32 idx, u32 a2, u32 a3, u32 a4, u32 a5)
{
    SkyTripObj* obj = f_DllSkyTrip_000016FC(mgr, idx, a2, a3, a4, a5);
    if (obj == 0) {
        return 0;
    }
    f_DllSkyTrip_00000A9C(obj, mgr->m_98, mgr->m_8C, mgr->m_90, mgr->m_94, mgr->m_4[idx], mgr->m_2C[idx], mgr->m_54[idx], mgr->m_60[idx]);
    SkyTripSlots* slots = mgr->m_88;
    void* child = obj->v2();
    if (child != 0) {
        if (slots->m_slot[0] == 0) {
            slots->m_slot[0] = child;
        } else if (slots->m_slot[1] == 0) {
            slots->m_slot[1] = child;
        } else if (slots->m_slot[2] == 0) {
            slots->m_slot[2] = child;
        } else if (slots->m_slot[3] == 0) {
            slots->m_slot[3] = child;
        } else if (slots->m_slot[4] == 0) {
            slots->m_slot[4] = child;
        } else {
            f_DllSkyTrip_000001F8(0, 0, 0);
        }
    }
    SkyTripObj* head = mgr->m_A0;
    if (head == 0) {
        mgr->m_A0 = obj;
    } else {
        obj->m_prev = head;
        obj->m_next = head->m_next;
        if (head->m_next != 0) {
            head->m_next->m_prev = obj;
        }
        head->m_next = obj;
    }
    return obj;
}
