//@flags: fpregNoai
//! 0x005421A4 sub_main_005421A4
#define LATERES
#define KEY64
#define MF
#define FU8
#define CAST Cast1
#define HAND
#define EACH EachB
#define GETP Ptr
#define PUSHV 5
#define FORCE1 const u8 &f = m_10.m_Force; u8 force = f | static_cast<u8>(model->m_1f4);
#define FORCE2 u8 particle = Unk_IsExactly_005418D4<Unk_main_vtable_005DB604>(model) ? m_10.m_ParticleForce : m_10.m_Force; u8 force = static_cast<u8>(model->m_1f4) | particle;
#include "Unk_ModelDrawShown_005421A4.h"
#include "types.h"
#include "Unk_RelPtrCalls.h"

using namespace nw::gfx;
using namespace Unk_ModelDrawNs_005418D4;

extern "C" void sub_main_005421A4(Unk_DrawOwner_005418D4 *owner, Unk_DrawUpdate_005418D4 *update, Unk_DrawQueue_005418D4 *queue,
                                  Unk_DrawModelList_005418D4 *list, const Unk_DrawView_005418D4 *view, u8 force, u8 particleForce,
                                  int mode, int sortMode, Unk_DrawFilter_005418D4 *filter) {
    int mode_l = mode;
    Unk_DrawUpdate_005418D4 * const &update_ref = update;
    const Unk_DrawView_005418D4 * view_in = view;
    switch (sortMode) {
    case 1:
        if (mode_l == 1) {
            sub_main_00578EDC(list->m_2c.m_0, list->m_2c.m_4, Unk_DrawModels_005418D4(owner, update_ref, queue, view_in, Unk_MakeDrawOpts_005418D4(force, particleForce), filter));
        } else {
            sub_main_00578430(list->m_2c.m_0, list->m_2c.m_4, Unk_DrawModels_005418D4(owner, update_ref, queue, view_in, Unk_MakeDrawOpts_005418D4(force, particleForce), filter));
        }
        break;
    default:
        if (mode_l == 1) {
            sub_main_00578EDC(list->m_2c.m_0, list->m_2c.m_4, Unk_DrawModels_005418D4(owner, update_ref, queue, view_in, Unk_MakeDrawOpts_005418D4(force, particleForce), filter));
            break;
        }
        Unk_DrawUpdate_005418D4 * update_in = update_ref;
        Unk_DrawModelRange_005418D4 &range = list->m_2c;
        const Unk_DrawView_005418D4 * view_in_2 = view_in;
        ForEach_005421A4(range.m_0, range.m_4, Unk_ShownModels_005421A4(owner, update_in, queue, view_in_2, Unk_MakeDrawOpts_005418D4(particleForce, particleForce), filter));
    }
}
