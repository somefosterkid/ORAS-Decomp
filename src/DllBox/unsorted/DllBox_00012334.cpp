//@flags: fpreg
#include "types.h"
#include "DllBox/Unk_DllBoxIdTable.h"

extern "C" void sub_0014EA9C(int a, int b, int c);

//! DllBox:0x00012334 f_DllBox_00012334
u32 f_DllBox_00012334(Unk_DllBoxIdHolder* self, u32 id)
{
    if (id == 0x81) {
        return 0x26B;
    }
    
    
    for (u32 i = 0; i < (self->m_24)->m_04; ++i) {
        if ((self->m_24)->m_00[i].m_04 == id) {
            return (self->m_24)->m_00[i].m_00;
        }
    }
    sub_0014EA9C(0, 0, 0);
    return self->m_24->m_00[0].m_00;
}
