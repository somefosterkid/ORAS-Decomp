//! DllVSDemo:0x00001EAC _ZN29Unk_DllVSDemo_vtable_0000343CD0Ev //@flags: fpreg
#include "types.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_0000343C.h"
static __forceinline void Release(Unk_Deletable *&p)
{
    if (p != 0) {
        delete p;
        p = 0;
    }
}
Unk_DllVSDemo_vtable_0000343C::~Unk_DllVSDemo_vtable_0000343C()
{
    Release(m_1c);
}
