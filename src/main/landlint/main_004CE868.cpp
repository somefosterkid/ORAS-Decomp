//! 0x004CE868 sub_main_004CE868
#include "types.h"
#include "main/nw_gfx_ResLookups_g6t3696.h"

using namespace nw::gfx;

extern "C" s32 sub_main_004CE868(AnimHolder *self, s32 index) {
    if (self->m_Anim != 0) {
        ResMemberAnim *const &member = ResDicValue<ResMemberAnim>((*self->m_Anim)->m_MembersDic.Ref().m_Data, index);
        if (member != 0) {
            return member->m_18;
        }
    }
    return 0;
}
