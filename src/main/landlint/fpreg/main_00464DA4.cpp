//@flags: fpreg
//! 0x00464DA4 sub_main_00464DA4
#include "types.h"
#include "main/Unk_00464DA4.h"
#include "main/sub_main_0010046E.h"
#include "main/sub_main_001001E0.h"
extern "C" bool sub_main_00464DA4(Unk_NameList *self, s32 index, const Unk_main_vtable_005DE3BC *src) {
    bool changed = sub_main_0010046E(self->m_84[index], src->GetPtr()) != 0;
    if (changed) {
        sub_main_001001E0(self->m_84[index], const_cast<u16 *>(src->GetPtr()), 16);
    }
    return changed;
}
