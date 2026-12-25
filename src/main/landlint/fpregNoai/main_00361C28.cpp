//@flags: fpregNoai
//! 0x00361C28 sub_00361C28
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_00362F5C.h"

extern Unk_data_005F40D8 data_005F40D8;

static inline void SetLyt(Unk_main_CursorSetUp& setUp, const Unk_data_005F40D8& data, u32 screen)
{
    if (screen == 1) {
        setUp.m_lyt = data.m_14[1];
        return;
    }
    setUp.m_lyt = data.m_14[0];
}

static inline void LytPanePos(Vec3* out, const Unk_00362F5C* o, u32 lyt, u32 id)
{
    nw::lyt::Pane* pane = sub_004C9138(o->m_1c[lyt].m_0, id);
    nw::lyt::Pane* root = sub_004C8C24(o->m_1c[lyt].m_0)->m_rootPane;
    Vec3 pos = pane->m_translate;
    for (;;) {
        pane = pane->m_parent;
        if (pane == 0 || pane == root) {
            *out = pos;
            return;
        }
        pos.x += pane->m_translate.x;
        pos.y += pane->m_translate.y;
        pos.z += pane->m_translate.z;
    }
}

void Unk_00362F5C::sub_00361C28(void* a1, u32 screen, u32 lyt, const Unk_00362F5C_PaneRef* ref,
                                const Unk_main_LytUtil_Res* res, bool a6)
{
    Unk_main_CursorSetUp setUp;
    void* a12 = a1;  // needed for the match
    setUp.m_0 = a12;
    setUp.m_lytSys = m_08;
    setUp.m_heap = res->m_4;
    setUp.m_3c = res->m_8;
    setUp.m_40 = res->m_10;
    setUp.m_48 = false;
    setUp.m_50 = a6;
    setUp.m_51 = false;
    SetLyt(setUp, data_005F40D8, screen);
    Vec3 pos;
    LytPanePos(&pos, this, lyt, ref->m_4);
    pos.x += (sub_004C9138(m_1c[lyt].m_0, ref->m_4)->m_width + 10.0f) / 2.0f;
    setUp.m_pos = pos;
    Vec3 pos2;
    LytPanePos(&pos2, this, lyt, ref->m_4);
    f32 k = 10.0f;
    setUp.m_pos.y = pos2.y - (sub_004C9138(m_1c[lyt].m_0, ref->m_4)->m_height - k) / 2.0f;
    m_38 = new (res->m_4) Unk_main_vtable_005DD42C(&setUp);
}
