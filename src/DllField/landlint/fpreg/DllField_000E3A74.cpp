//@flags: fpreg
#include "iface/Unk_iface_field_mmodel_FieldMoveModelEffectMoveEffectBase.h"
#include "DllField/Unk_DllField_vtable_00109E18.h"

//! DllField:0x000E3A74 Unk_iface_field_mmodel_FieldMoveModelEffectMoveEffectBase::vf6
u32 Unk_iface_field_mmodel_FieldMoveModelEffectMoveEffectBase::vf6(Unk_DllField_vtable_00109E18_State* a1, Unk_DllField_vtable_00109E18_Ctx* a2)
{
    u32 step = a1->m_c;
    void** penv = &a2->m_14->m_34;
    void* env = *penv;
    switch (step) {
    case 0:
        if (a1->m_8 != 0) {
            sub_DllField_003917D0(env, a1->m_8);
        }
        a1->m_c = a1->m_c + 1;
        break;
    case 1:
        if (a1->m_8 != 0) {
            delete a1->m_8;
            a1->m_8 = 0;
        }
        if (a1->m_4 != 0) {
            for (u32 i = 0; i < vf10(); i++) {
                if (a1->m_4[i] != 0) {
                    delete a1->m_4[i];
                    a1->m_4[i] = 0;
                }
            }
            if (a1->m_4 != 0) {
                delete[] a1->m_4;
                a1->m_4 = 0;
            }
        }
        return 1;
    }
    return 0;
}
