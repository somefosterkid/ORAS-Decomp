//! 0x00337CA0 sub_main_00337CA0
#include "types.h"
#include "main/nw_gfx_ResLookups_g6t3696.h"
#include "Unk_ResUserData_00337CA0.h"
#include "Unk_RelPtrCalls.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" void sub_main_00337CA0(nw::gfx::ResRef<nw::gfx::ResDicOwner> *self) {
    u8 **self_t = (u8 **)self;
    s32 j;
    s32 i;
    Unk_ResUserData_00337CA0 *data;
    if (self->m_Data->m_Count <= 0) {
        return;
    }
    for (i = 0; i < M2C_FIELD(*self_t, s32 *, 0x18); i++) {
        s32 h0 = i;
        data = nw::gfx::ResDicValue<Unk_ResUserData_00337CA0>( nw::gfx::ResOffsetRef<nw::gfx::ResDicData>(&self->m_Data->m_Dic.m_Offset).m_Data, h0);
        if (data->m_Kind == 7) {
            for (j = 0; j < data->m_ItemsCount; j++) {
                nw::gfx::ResOffsetRef<nw::gfx::ResPtr<Unk_ResUserItem_00337CA0> >(&data->m_ItemsOffset).m_Data[j].Ref().m_Data->m_1C = 0;
            }
        }
    }
}
