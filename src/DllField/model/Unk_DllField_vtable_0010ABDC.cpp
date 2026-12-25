//! DllField:0x000B8AF4 _ZN28Unk_DllField_vtable_0010ABDCD0Ev
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010ABDC.h"
#include "DllField/Unk_DllField_Misc3.h"
#include "main/Unk_0041B738.h"
extern "C" void *sub_0012BAEC();
extern "C" void sub_00129108(void *a, void *b);

inline void Unk_DllField_vtable_0010ABDC::Terminate() {
    static_cast<Unk_0041B738 *>(sub_0012BA8C())->sub_0041B738();
    if (m_54 != 0) {
        delete m_54;
        m_54 = 0;
    }
    if (m_5c != 0) {
        m_5c->vf5(m_1c);
        Unk_DllField_vtable_0010ABDC_Poly *menu = m_5c;
        void *owner = menu->m_10;
        if (menu != 0) {
            delete menu;
            m_5c = 0;
        }
        if (owner != 0) {
            sub_00129108(sub_0012BAEC(), owner);
        }
    }
}

Unk_DllField_vtable_0010ABDC::~Unk_DllField_vtable_0010ABDC() {
    Terminate();
}
