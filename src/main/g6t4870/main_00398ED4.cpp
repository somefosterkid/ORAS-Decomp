//! 0x00398ED4 sub_main_00398ED4
//@flags: fpreg
#include "types.h"
#include "Unk_main_vtable_005DDFFC.h"
extern "C" bool sub_main_00398ED4(Unk_main_vtable_005DDFFC *self, s32 index, const Mtx34 *mtx) {
    s32 count = self->GetCount();
    if (index < 0 || count <= index) {
        return false;
    }
    Unk_main_vtable_005DDFFC::EntryA *table = self->m_entriesA;
    table[index].m_mtx = *mtx;
    self->m_entriesA[index].m_flags |= 2;
    return true;
}
