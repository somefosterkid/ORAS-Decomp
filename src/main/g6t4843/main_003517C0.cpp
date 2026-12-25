//! 0x003517C0 sub_main_003517C0
#include "types.h"
#include "main/Unk_AnimView_g6t4843.h"
#include "proto/sub_main_00371E90.h"
#include "main/sub_main_003517C0.h"
static __forceinline void Send(gfl::grp::RenderTargetController *p, s32 id) { if (p != 0) sub_main_00371E90(p, id); }
extern "C" void sub_main_003517C0(Unk_AnimViewOwner34 *self, s32 id) {
    Unk_AnimView34 *view = self->m_18;
    gfl::grp::RenderTargetController *controller = view->GetController();
    if (controller != 0) {
        sub_main_00371E90(controller, id);
    }
    Unk_AnimViewSub34 *sub = view->m_1a0;
    if (sub != 0) {
        Send(sub->m_10, id);
    }
}
