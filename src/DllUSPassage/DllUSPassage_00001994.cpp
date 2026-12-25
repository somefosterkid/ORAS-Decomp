//@flags: fpreg
#include "types.h"
#include <new>
#include "DllUSPassage/Unk_DllUSPassage_vtable_000034E0.h"
#include "DllUSPassage/sub_DllUSPassage_000001A4.h"
#include "DllUSPassage/sub_DllUSPassage_000001EC.h"
#include "DllUSPassage/sub_DllUSPassage_00001878.h"

//! DllUSPassage:0x00001994 sub_DllUSPassage_00001994
extern "C" void sub_DllUSPassage_00001994(Unk_DllUSPassage_vtable_000034E0 *self) {
    sub_DllUSPassage_000001A4(self->m_8);
    sub_DllUSPassage_00001878(self);
    if (self->m_24 != 0) {
        delete self->m_24;
        self->m_24 = 0;
    }
    for (s32 i = 0; i < 2; i++) {
        if (self->m_a4[i] != 0) {
            delete self->m_a4[i];
            self->m_a4[i] = 0;
        }
    }
    if (self->m_20 != 0) {
        operator delete(sub_DllUSPassage_000001EC(self->m_20));
        self->m_20 = 0;
    }
}
