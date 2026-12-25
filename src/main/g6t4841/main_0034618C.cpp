//! 0x0034618C sub_main_0034618C
#include "types.h"
#include "main/sub_main_00346310.h"

extern "C" void sub_main_0034618C(Unk_main_00345B98 *self) {
    switch (self->m_4->m_0) {
    case 0: {
        sub_main_00346310(self, 6, 0x52);
        u8 sub = self->m_4->m_1;
        if ((sub == 0) || (sub != 1)) {
            sub_main_00346310(self, 7, 0x84);
            return;
        }
        sub_main_00346310(self, 7, 0x88);
        return;
    }
    case 1: {
        sub_main_00346310(self, 6, 0x53);
        u8 sub = self->m_4->m_1;
        if ((sub == 0) || (sub != 1)) {
            sub_main_00346310(self, 7, 0x85);
            return;
        }
        sub_main_00346310(self, 7, 0x89);
        return;
    }
    case 2: {
        sub_main_00346310(self, 6, 0x54);
        u8 sub = self->m_4->m_1;
        if ((sub != 0) && (sub == 1)) {
            sub_main_00346310(self, 7, 0x8A);
            return;
        }
        sub_main_00346310(self, 7, 0x86);
        return;
    }
    case 3: {
        sub_main_00346310(self, 6, 0x55);
        u8 sub = self->m_4->m_1;
        if ((sub == 0) || (sub != 1)) {
            sub_main_00346310(self, 7, 0x86);
            return;
        }
        sub_main_00346310(self, 7, 0x89);
        return;
    }
    case 4: {
        sub_main_00346310(self, 6, 0x56);
        u8 sub = self->m_4->m_1;
        if ((sub == 0) || (sub != 1)) {
            sub_main_00346310(self, 7, 0x8B);
            return;
        }
        sub_main_00346310(self, 7, 0x88);
        return;
    }
    }
}
