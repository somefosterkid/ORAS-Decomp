//! 0x0031126C sub_main_0031126C
#include "types.h"
#include "main/nw_gfx_ResTables_g6t8199.h"
using namespace nw::gfx;
extern "C" void sub_main_0030DF2C(ResTableItem **, void *);
extern "C" void sub_main_0030F884(ResTableItem **);
extern "C" void sub_main_0031126C(void *context, ResTables *self) {
    u8 *none = 0;
    s32 groups = self->m_GroupsCount;
    for (s32 i = 0; i < groups; i++) {
        ResTableGroup *group = ResOffsetShared<ResTableGroup>(&ResOffsetShared<ResPtr<ResTableGroup> >(&self->m_GroupsOffset, none)[i].m_Offset, none);
        ResPtr<ResTableItem> *p = ResOffsetShared<ResPtr<ResTableItem> >(&group->m_ItemsOffset, none);
        ResPtr<ResTableItem> *end = p + group->m_ItemsCount;
        for (; p != end; ++p) { ResTableItem *item = ResOffsetShared<ResTableItem>(&p->m_Offset, none); sub_main_0030DF2C(&item, context); }
    }
    { s32 count = self->m_BuffersCount; for (s32 i = 0; i < count; i++) { ResTableItem *item = ResOffsetShared<ResTableItem>(&ResOffsetShared<ResPtr<ResTableItem> >(&self->m_BuffersOffset, none)[i].m_Offset, none); sub_main_0030F884(&item); } }
}
