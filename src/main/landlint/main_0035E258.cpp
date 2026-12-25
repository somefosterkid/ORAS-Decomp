//! 0x0035E258 _ZN24Unk_main_vtable_005DD450D1Ev
#include "Unk_main_vtable_005DD450.h"
#include "Unk_main_0039DE78.h"
extern "C" void *sub_main_003A2E10(void *);
extern "C" void sub_main_003A3834(void *);
static __forceinline void FreeItems(Unk_main_vtable_005DD450 *self)
{
    if (self->m_25c != 0) {
        for (u32 i = 0; i < self->m_260; i++) {
            if (self->m_25c[i] != 0) {
                delete self->m_25c[i];
                self->m_25c[i] = 0;
            }
        }
        sub_main_00139DA4(self->m_25c);
    }
}
Unk_main_vtable_005DD450::~Unk_main_vtable_005DD450()
{
    FreeItems(this);
    if (m_264 != 0) {
        for (u32 i = 0; i < m_268; i++) {
            if (m_264[i] != 0) {
                ::operator delete(sub_main_003A2E10(m_264[i]));
                m_264[i] = 0;
            }
        }
        sub_main_00139DA4(m_264);
    }
    for (u32 i = 0; i < 6; i++) {
        sub_main_003A3834(m_4c[i]);
    }
    for (u32 i = 0; i < 4; i++) {
        if (m_2c[i] != 0) {
            ::operator delete(sub_main_003A2E10(m_2c[i]));
        }
    }
}
