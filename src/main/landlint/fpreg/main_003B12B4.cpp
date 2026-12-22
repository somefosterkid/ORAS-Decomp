//@flags: fpreg
//! 0x003B12B4 _ZN24Unk_main_vtable_005DE87CD0Ev
#include "types.h"
#include "Unk_main_vtable_005DE87C.h"
#include "main/Unk_main_vtable_005DE87C_Item.h"

extern "C" void _ZdaPv(void *);

Unk_main_vtable_005DE87C::~Unk_main_vtable_005DE87C() {
    for (u32 i = 0; i < m_8; i++) {
        if (((Unk_main_vtable_005DE87C_Item **)m_4)[i] != 0) delete ((Unk_main_vtable_005DE87C_Item **)m_4)[i];
    }
    _ZdaPv(m_4);
}
