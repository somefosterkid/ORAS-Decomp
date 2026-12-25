//@flags: fpreg
//! 0x003505D8 sub_main_003505D8
#include "types.h"
#include "main/Unk_AnimView_g6t4843.h"
#include "main/sub_main_0011DA9C.h"
#include "main/sub_main_0011DA70.h"
#include "main/sub_main_00111B68.h"
#include "main/sub_main_00111AF4.h"
extern "C" void sub_main_003505D8(Unk_AnimView34 *self, s32 id) {
    gfl::grp::RenderTargetController *controller = self->GetController();
    sub_main_0011DA9C(controller, id, 1);
    sub_main_0011DA70(controller, id, 1);
    if (self->m_19c == 1) {
        sub_main_00111B68(controller, id, 1.0f);
    } else {
        sub_main_00111B68(controller, id, 0.5f);
    }
    sub_main_00111AF4(controller, id, 0.0f);
}
