//@flags: fpreg
//! 0x00388824 sub_main_00388824
#include "types.h"
#include "main/Unk_main_g6t5097_model.h"
#include "main/sub_main_0030F0A8.h"
extern "C" void sub_main_00388824(Unk_main_ModelHolder_00388824 *self, int index, int unit, Unk_main_Param_00388824 *param)
{
    int unit2 = unit;  // needed for the match
    int unit3 = unit2;  // needed for the match
    Unk_main_Value_0030F0A8 *value = param->m_20;
    nw::gfx::Model *model = nw::ut::DynamicCastOrNull<nw::gfx::Model>(self->vf9());
    nw::gfx::ResMaterialData *res = model->m_Materials[index]->m_MapperRes;
    nw::gfx::ResRef<nw::gfx::ResTextureMapperData> mapper = (model->m_Materials[index]->m_MapperRes)->m_TextureMappers[unit3].Ref();
    if (mapper.m_Data != 0) {
        sub_main_0030F0A8(&mapper, value);
        res->m_2B0 = 0;
    }
}
