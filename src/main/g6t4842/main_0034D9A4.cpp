//! 0x0034D9A4 sub_main_0034D9A4
#include "types.h"
#include "main/Unk_main_struct_0034D768.h"
#include "main/UnkSmallHelpers2.h"
#include "Unk_PaneBounds.h"
#include "proto/sub_main_004C9138.h"
#include "main/sub_main_0014EA9C.h"

extern "C" void sub_main_0034D9A4(Unk_main_struct_0034D768 *self, Unk_PaneBounds *out) {
    s32 id = data_005F3DC0[self->m_1c].m_0->m_8;
    if (id != 0x8B) {
        Unk_PaneBounds bounds;
        sub_004BCD80(&bounds, (const Unk_PaneSize *)sub_main_004C9138(self->m_8, id));
        *out = bounds;
        return;
    }
    sub_main_0014EA9C(0, 0, 0);
}
