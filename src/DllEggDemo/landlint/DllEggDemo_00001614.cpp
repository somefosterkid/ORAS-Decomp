#include "types.h"
#include "DllEggDemo/Unk_DllEggDemo_vtable_00002108.h"
extern "C" void* sub_DllEggDemo_00000298();
extern "C" void sub_DllEggDemo_00000550(void*, u32);
extern "C" void sub_DllEggDemo_00000558(u32);
//! DllEggDemo:0x00001614 _ZN30Unk_DllEggDemo_vtable_00002108D0Ev
Unk_DllEggDemo_vtable_00002108::~Unk_DllEggDemo_vtable_00002108() {
    delete m_work;
    sub_DllEggDemo_00000550(sub_DllEggDemo_00000298(), 0);
    sub_DllEggDemo_00000558(m_20);
}
