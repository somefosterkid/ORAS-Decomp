//! DllTownmap:0x0000A594 sub_DllTownmap_0000A594
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_MapView_0000A594.h"
// the game ends in a tail call to 0x00009960 (the kept draft had inlined it)
//! DllTownmap:0x0000A594 sub_DllTownmap_0000A594
static __forceinline f32 Step1(Unk_DllTownmap_MapView *self_c, f32 step) { switch ( self_c -> m_zoomSpeedF2 ) { case 0 : break ; case 1 : step = 0.2f ; break ; default : sub_DllTownmap_00000210 ( 0 , 0 , 0 ) ; break ; } return step; }
extern "C" void sub_DllTownmap_0000A594(Unk_DllTownmap_MapView *self)
{
    Unk_DllTownmap_MapView*self_c = self;
    f32 zoom = self_c->m_zoomB4;
    f32* p_zoomTargetB854 = &self_c->m_zoomTargetB8;
    f32 target = (*p_zoomTargetB854);
    f32 step = 0.1f;
    step = Step1(self_c, step);
    f32 cur = self_c->m_zoomB4;
    if (!sub_DllTownmap_00004ED4(cur, target)) {
        if (cur > target) {
            cur -= step;
            if (cur < target) {
                cur = target;
            }
        } else if (cur < target) {
            cur += step;
            if (cur > target) {
                cur = target;
            }
        }
    }
    self_c->m_zoomB4 = cur;
    sub_DllTownmap_000004C0(self_c);
    if (self_c->m_zoomingFC == 1) {
        sub_DllTownmap_0000A3A8(self_c, self_c->m_zoomB4);
        if (!(self_c->m_waitC0 != 0)) {
            self_c->m_zoomingFC = 0;
            if (self_c->m_listenerE8 != 0) {
                self_c->m_listenerE8->OnZoomDone(self_c->m_zoomB4);
            }
        } else {
            self_c->m_waitC0--;
        }
    }
    if (self_c->m_cursorOnBD != 0) {
        Vec3 pos = self_c->m_cursor9c;
        Vec3 out;
        s32 index = sub_DllTownmap_0000A260(self_c, &pos, &out);
        s32 id = -1;
        if (index != -1) {
            Unk_DllTownmap_PlaceRecord *rec = sub_DllTownmap_000002D0(self_c->m_places7c, index, 0);
            if (rec == 0) {
                s32 kept = 0;
                sub_DllTownmap_00000210(kept, kept, kept);
            }
            id = rec->m_id4;
        }
        if (self_c->m_zoomingFC == 0 && self_c->m_placeEC != id) {
            Unk_DllTownmap_MapListener *listener = self_c->m_listenerE8;
            bool valid = (id != -1);
            if (listener != 0) {
                bool a_36 = valid;
                listener->OnCursorPlace(a_36, id);
            }
            self_c->m_placeEC = id;
        }
    }
    sub_DllTownmap_000098D8(self_c, 0, 0.0f, 0.0f);
    sub_DllTownmap_00009960(self_c);
}
