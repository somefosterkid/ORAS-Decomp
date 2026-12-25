//@flags: fpreg
//! 0x0034BFB4 sub_main_0034BFB4
#include "types.h"
#include <math.h>
#include "Unk_WidgetList.h"
#include "main/Layout.h"
#include "proto/sub_main_004C9138.h"
#include "main/sub_main_004C8C24.h"

static inline float Sqrt(float x) { return sqrtf(x); }

extern "C" bool sub_main_0034BFB4(Unk_Widget *self) {
    nw::lyt::Pane *pane = (nw::lyt::Pane *)sub_main_004C9138(self->m_pane, self->m_paneC);
    nw::lyt::Layout *layout = (nw::lyt::Layout *)sub_main_004C8C24(self->m_pane);
    Vec3 pos = pane->m_translate;
    f32 x = pos.x;
    f32 y = pos.y;
    f32 z = pos.z;
    nw::lyt::Pane *root = layout->m_rootPane;
    for (;;) {
        if (!(pane = pane->m_parent, pane != 0 && pane != root)) break;
        f32 px = pane->m_translate.x;
        f32 py = pane->m_translate.y;
        f32 pz = pane->m_translate.z;
        x = x + px;
        y = y + py;
        z = z + pz;
    }
    f32 oz = self->m_50.z;
    x = x - self->m_50.x;
    y = y - self->m_50.y;
    z = z - oz;
    return Sqrt(x * x + y * y + z * z) >= 7.0f;
}
