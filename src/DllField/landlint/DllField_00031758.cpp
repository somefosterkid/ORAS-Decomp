//! DllField:0x00031758 sub_DllField_00031758
#include "types.h"
#include "DllField/Unk_DllField_this_00033430.h"
extern "C" u8 sub_DllField_00001C40(u32 a);
#include "proto/sub_DllField_000019E0.h"
// build the 41-cell route: the first cell from the argument, each next cell from the previous cell's code
extern "C" void sub_DllField_00031758(Unk_DllField_this_00033430* self, u32 arg)
{
    self->m_34[0].m_0 = 1;
    self->m_34[0].m_2 = sub_DllField_00001C40(arg);
    self->m_34[0].m_3 = 1;
    for (u8 i = 1; i < 0x29; i++) {
        self->m_34[i].m_0 = 1;
        self->m_34[i].m_3 = 1;
        switch (self->m_34[i - 1].m_2) {
        case 0:
            self->m_34[i].m_2 = 4;
            break;
        case 4:
            self->m_34[i].m_2 = 2;
            break;
        case 2:
            self->m_34[i].m_2 = 6;
            break;
        case 6:
            self->m_34[i].m_2 = 1;
            break;
        case 1:
            self->m_34[i].m_2 = 7;
            break;
        case 7:
            self->m_34[i].m_2 = 3;
            break;
        case 3:
            self->m_34[i].m_2 = 5;
            break;
        case 5:
            self->m_34[i].m_2 = 0;
            break;
        }
    }
    sub_DllField_000019E0(self->m_1C->m_c, self->m_34, 0x29);
}
