//@flags: fpreg
//! DllPorocCase:0x000045F8 _ZN32Unk_DllPorocCase_vtable_000109FCD1Ev
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_000109FC.h"

extern "C" void sub_DllPorocCase_00002E78(Unk_DllPorocCase_vtable_000109FC *self);
extern "C" void sub_DllPorocCase_00000724();
extern "C" void sub_DllPorocCase_0000072C();

template <class T>
static __forceinline void Delete(T *&p) {
    if (p) {
        delete p;
        p = 0;
    }
}

Unk_DllPorocCase_vtable_000109FC::~Unk_DllPorocCase_vtable_000109FC() {
    Delete(m_d0);
    Delete(m_d8);
    Delete(m_d4);
    sub_DllPorocCase_00002E78(this);
    m_8c->Finalize();
    Delete(m_8c);
    Delete(m_90);
    sub_DllPorocCase_00000724();
    sub_DllPorocCase_0000072C();
    ReleaseA();
    ReleaseB();
}
