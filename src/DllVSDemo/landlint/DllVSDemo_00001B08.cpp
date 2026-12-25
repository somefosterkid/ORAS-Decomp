//! DllVSDemo:0x00001B08 sub_DllVSDemo_00001B08
#include "types.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_0000343C.h"
#include "DllVSDemo/sub_DllVSDemo_00000230.h"
#include "DllVSDemo/sub_DllVSDemo_000002A0.h"
extern "C" void sub_DllVSDemo_00001B08(Unk_DllVSDemo_vtable_0000343C *self)
{
    if (self->m_10 != 0 && sub_DllVSDemo_000002A0(sub_DllVSDemo_00000230(self->m_4), 0, 0)) {
        if (self->m_8 != 0) {
            self->m_8->vf0();
        }
        self->m_10 = 0;
    }
}
