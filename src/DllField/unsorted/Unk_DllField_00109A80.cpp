//@flags: fpreg
#include "DllField/Unk_DllField_vtable_00109A80.h"

//! DllField:0x000E148C Unk_DllField_vtable_00109A80::vf6
u32 Unk_DllField_vtable_00109A80::vf6(Unk_DllField_vtable_00109A80_State* a1, Unk_DllField_vtable_00109A80_Ctx* a2)
{
    u32 step = a1->m_16;
    void** penv = &a2->m_14->m_34;
    void* env = *penv;
    switch (step) {
    case 0:
        for (int i = 0; i < 2; i++) {
            sub_DllField_003917D0(env, a1->m_c[i]);
        }
        a1->m_16 = a1->m_16 + 1;
        break;
    case 1:
        for (int i = 0; i < 2; i++) {
            if (&a1->m_c[0] != 0) {
                if (a1->m_c[i] != 0) {
                    delete a1->m_c[i];
                    a1->m_c[i] = 0;
                }
            }
        }
        if (a1->m_0 != 0) {
            delete a1->m_0;
            a1->m_0 = 0;
        }
        for (int i = 0; i < 2; i++) {
            if (a1->m_4[i] != 0) {
                delete a1->m_4[i];
                a1->m_4[i] = 0;
            }
        }
        return 1;
    }
    return 0;
}
