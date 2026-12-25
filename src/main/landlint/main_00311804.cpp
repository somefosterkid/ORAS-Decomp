//! 0x00311804 sub_main_00311804
#include "types.h"
#include "main/nw_gfx_ResLookups_g6t3696.h"

using namespace nw::gfx;

extern "C" void sub_main_00149BE0(ResRef<ResSceneObjectData> *target);

extern "C" void sub_main_00311804(ResTargetHolder *self) {
    self->m_2C = 0;
    ResRef<ResSceneObjectData> target = self->m_Target.Ref();
    if (target.IsValid()) {
        sub_main_00149BE0(&target);
    }
}
