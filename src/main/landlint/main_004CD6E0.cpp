//! 0x004CD6E0 sub_main_004CD6E0
#include "types.h"
#include "Unk_main_vtable_005E118C.h"
#include "main/ModelInstanceData.h"
#include "Unk_ResNameSet_g6t1366.h"

extern "C" u32 sub_main_004CD6E0(Unk_main_vtable_005E118C *model, s32 index) {
    Unk_ResNameSet *set = model->m_28->m_materials[index].m_shader->m_userData;
    return set != 0 ? set->m_num : 0;
}
