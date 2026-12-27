//@flags: fpreg
//! 0x0039B798 sub_main_0039B798
#include "types.h"
#include "DllField/Unk_DllField_vtable_001074DC.h"
#include "main/Unk_ShaderBoolTable.h"
#include "main/PicaCommandReader.h"

extern "C" void sub_main_0039B798(Unk_DllField_vtable_001074DC *self, u32 param_2, u32 param_3, s32 param_4) {
    Unk_DllField_vtable_001074DC * const &self_ref = self;
    u32 param_2_c = param_2;
    Unk_ShaderBoolGroups &table = reinterpret_cast<Unk_ShaderBoolModel *>(self_ref->m_28)->m_40;
    for (u32 i = 0; table.m_groupCount > i; i++) {
        Unk_ShaderBoolGroup *groups = table.m_groups;
        Unk_ShaderBoolGroup &group = groups[i];
        if (group.m_id == param_2_c) {
            u32 count = group.m_meshCount;
            Unk_ShaderBoolMesh *meshes = group.m_meshes;
            for (u32 j = 0; count > j; j++) {
                PicaCommandIterator it(meshes[j].m_commands);
                for (; it.IsValid(); it.Advance()) {
                    if (it.m_command.m_register == 0x2b0) {
                        if (param_4) {
                            it.m_command.m_param->m_U32 |= 1 << param_3;
                        } else {
                            it.m_command.m_param->m_U32 &= ~(1 << param_3);
                        }
                    }
                }
            }
        }
    }
}
