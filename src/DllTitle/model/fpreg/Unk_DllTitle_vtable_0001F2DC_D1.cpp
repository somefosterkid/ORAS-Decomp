//@flags: fpreg
//! DllTitle:0x0001738C _ZN28Unk_DllTitle_vtable_0001F2DCD1Ev
#include "types.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F2DC.h"

static __forceinline void Release(Unk_DllTitle_vtable_0001F258_Poly *&p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

__forceinline Unk_DllTitle_vtable_0001F258::~Unk_DllTitle_vtable_0001F258() {
    if (m_10 != 0) {
        delete m_10;
        m_10 = 0;
    }
    Release(m_c);
}

inline Unk_DllTitle_vtable_0001F2A8::~Unk_DllTitle_vtable_0001F2A8()
{
}

Unk_DllTitle_vtable_0001F2DC::~Unk_DllTitle_vtable_0001F2DC()
{
}
