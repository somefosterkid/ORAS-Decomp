//! 0x005418D4 sub_main_005418D4
#include "types.h"
#include "Unk_ModelDraw_005418D4.h"

using namespace nw::gfx;
using namespace Unk_ModelDrawNs_005418D4;

extern "C" void sub_main_005418D4(Unk_DrawOwner_005418D4 *owner, Unk_DrawUpdate_005418D4 *update, Unk_DrawQueue_005418D4 *queue,
                                  Unk_DrawModelList_005418D4 *list, const Unk_DrawView_005418D4 *view, u8 force, u8 particleForce,
                                  int mode, int sortMode, Unk_DrawFilter_005418D4 *filter) {
    if (sortMode == 1) {
        if (mode == 1) {
            sub_main_005789C8(list->m_2c.m_0, list->m_2c.m_4, Unk_DrawModels_005418D4(owner, update, queue, view, Unk_MakeDrawOpts_005418D4(force, particleForce), filter));
        } else {
            Unk_Models_005418D4<true> models(owner, update, queue, view, Unk_MakeDrawOpts_005418D4(force, particleForce), filter);
            Unk_ForEachModel_005418D4(list->m_2c.m_0, list->m_2c.m_4, models);
        }
    } else {
        if (mode != 1) {
            Unk_Models_005418D4<false> models(owner, update, queue, view, Unk_MakeDrawOpts_005418D4(force, particleForce), filter);
            Unk_ForEachModel_005418D4(list->m_2c.m_0, list->m_2c.m_4, models);
        } else {
            sub_main_005789C8(list->m_2c.m_0, list->m_2c.m_4, Unk_DrawModels_005418D4(owner, update, queue, view, Unk_MakeDrawOpts_005418D4(force, particleForce), filter));
        }
    }
}
