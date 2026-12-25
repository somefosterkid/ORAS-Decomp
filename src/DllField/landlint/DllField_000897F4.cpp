//! DllField:0x000897F4 sub_DllField_000897F4
#include "types.h"
#include "DllField/Unk_DllField_0009A330.h"
#include "DllField/Unk_DllField_CamLook.h"
#include "proto/sub_DllField_00000D98.h"

extern "C" void sub_DllField_000897F4(Unk_CamActor *actor, Vec3 *pos) {
    Unk_DllField_UnitState_8EF9C state;
    sub_DllField_0008EF9C(actor, &state);
    if (state.m_0 != 1) {
        *pos = state.m_4;
        return;
    }
    sub_DllField_00000D98(actor->m_c, &pos->x);
}
