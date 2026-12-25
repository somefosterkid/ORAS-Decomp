//! DllPssConfig:0x00000DA0 sub_DllPssConfig_00000DA0
#include "types.h"
#include "DllPssConfig/Unk_DllPssConfig_vtable_0000236C.h"

extern "C" void sub_DllPssConfig_00000FF0(Unk_DllPssConfig_vtable_0000236C *);
extern "C" void sub_DllPssConfig_00001110(Unk_DllPssConfig_vtable_0000236C *, s32);

static __forceinline void Update(Unk_DllPssConfig_vtable_0000236C *self)
{
    if (self->m_79 != 0) {
        switch (self->m_7a) {
        case 0:
        case 4:
        case 5:
        case 6:
            sub_DllPssConfig_00000FF0(self);
            return;
        case 1:
        case 2:
        case 3:
            sub_DllPssConfig_00001110(self, 0);
            return;
        }
    } else if (self->m_7c != 0) {
        self->m_7c->vf1();
    }
}

extern "C" void sub_DllPssConfig_00000DA0(Unk_DllPssConfig_vtable_0000236C *self, s32 busy)
{
    if (self->m_7c != 0) {
        if (self->m_7a == 4) {
            self->m_7c->vf3(busy);
        } else if (self->m_7a == 5) {
            self->m_7c->vf4(busy);
        } else if (busy != 0) {
            switch (self->m_7a) {
            case 6:
                self->m_7c->vf2();
                return;
            case 1:
                self->m_7c->vf5();
                break;
            case 2:
                self->m_7c->vf6();
                break;
            case 3:
                self->m_7c->vf7();
                break;
            }
        }
    }
    Update(self);
}
