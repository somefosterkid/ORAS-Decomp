//@flags: fpreg
//~ 0x00311510 sub_main_00311510
#include "types.h"
#include "main/nw_gfx_ResTables_g6t8199.h"
using namespace nw::gfx;
extern "C" void sub_main_0030F924(ResTableItem **);
extern "C" void sub_main_0030EF88(ResTableGroup **);
extern "C" void sub_main_00311510(ResTables *self) {
    u8 *none = 0;
    u8 *none_s = none;  // needed for the match
    { s32 count = self->m_BuffersCount; for (s32 i = 0; i < count; i++) { ResTableItem *item = ResOffsetShared<ResTableItem>(&ResOffsetShared<ResPtr<ResTableItem> >(&self->m_BuffersOffset, none)[i].m_Offset, none); sub_main_0030F924(&item); } }
    { s32 count = self->m_GroupsCount; for (s32 i = 0; i < count; i++) { ResTableGroup *item = ResOffsetShared<ResTableGroup>(&ResOffsetShared<ResPtr<ResTableGroup> >(&self->m_GroupsOffset, none_s)[i].m_Offset, none_s); sub_main_0030EF88(&item); } }
}
