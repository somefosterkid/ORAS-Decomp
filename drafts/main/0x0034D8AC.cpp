//! 0x0034D8AC sub_main_0034D8AC
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_struct_0034D768.h"
#include "main/UnkSmallHelpers2.h"
#include "nw/lyt/Pane.h"
#include "proto/sub_main_004C9138.h"

extern "C" void sub_main_00322628(nw::lyt::Pane *pane, const Vec3 *v);

static __forceinline void GetPaneId(const Unk_main_struct_0034D768 *self, s32 *id)
{
    *id = data_005F3DC0[self->m_1c].m_0->m_8;
}

extern "C" void sub_main_0034D8AC(Unk_main_struct_0034D768 *self, const Vec3 *v)
{
    s32 id;
    GetPaneId(self, &id);
    if (id != 0x8B) {
        sub_main_00322628((nw::lyt::Pane *)sub_main_004C9138(self->m_8, id), v);
    }
}
