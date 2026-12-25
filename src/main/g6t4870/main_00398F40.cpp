//! 0x00398F40 sub_main_00398F40
//@flags: fpreg
#include "types.h"
#include "Unk_main_vtable_005DDFFC.h"
extern "C" bool sub_main_00398F40(Unk_main_vtable_005DDFFC *self, s32 index, const Mtx34 *mtx) {
    s32 count = self->GetCount();
    if (index < 0 || count <= index) {
        return false;
    }
    self->m_entriesB[index].m_mtx = *mtx;
    return true;
}
