//@flags: fpreg
//! 0x003B1230 _ZN24Unk_main_vtable_005DE86CD1Ev
//! 0x003B11CC _ZN24Unk_main_vtable_005DE86CD0Ev
#include "types.h"
#include "main/_ZdaPv.h"
#include "main/_ZdaPv.h"
#include "Unk_main_vtable_005DE86C.h"
#include "main/Unk_main_vtable_005DE86C_Item.h"


Unk_main_vtable_005DE86C::~Unk_main_vtable_005DE86C() {
    for (u32 i = 0; i < m_8; i++) {
        if (((Unk_main_vtable_005DE86C_Item **)m_4)[i] != 0) delete ((Unk_main_vtable_005DE86C_Item **)m_4)[i];
    }
    _ZdaPv(m_4);
}
