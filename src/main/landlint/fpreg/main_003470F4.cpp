//@flags: fpreg
//! 0x003470F4 _ZN24Unk_main_vtable_005DD044D0Ev
#include "Unk_main_vtable_005DD044.h"
static __forceinline void Free(void *&p) { if (p) { sub_00139DA4(p); p = 0; } }
static __forceinline void Stop(Unk_main_vtable_005DD044 *p) { if (p->m_1c == 1) { sub_main_00174A14(&p->m_8); p->m_1c = 0; } }
Unk_main_vtable_005DD044::~Unk_main_vtable_005DD044() {
    Free(m_20);
    m_30 = 0;
    m_4 = 0;
    Stop(this);
}
