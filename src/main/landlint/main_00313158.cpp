//! 0x00313158 sub_main_00313158
#include "types.h"
#include "main/nw_gfx_ResLookups_g6t3696.h"

using namespace nw::gfx;

extern "C" bool sub_main_00313158(ModelVisibilities *self, ResVisibleMesh *mesh) {
    s32 index = mesh->m_NodeIndex;
    if (index < 0) {
        return mesh->m_IsVisible ? true : false;
    }
    MeshNodeVisibility *node;
    if (self->m_Begin != self->m_End) {
        node = self->m_Begin + index;
    } else {
        node = ResDicValue<MeshNodeVisibility>(ResOffsetRef<ResDicData>(&self->m_Resource->m_MeshNodeVisibilitiesDicOffset).m_Data, index);
    }
    return node->m_Visible != 0 && mesh->m_IsVisible != 0;
}
