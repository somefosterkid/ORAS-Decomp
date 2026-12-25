#include "DllField/Unk_DllField_vtable_0010AEB8.h"

// import stubs of code.bin 0x0012BA8C (the network singleton) and its method 0x0041B738
extern "C" void *sub_DllField_000005F8(void);
extern "C" void sub_DllField_00003D38(void *net);

static __forceinline void Release6C(Unk_DllField_vtable_0010AEB8 *p) {
    if (p->m_6c) {
        sub_DllField_00003D38(sub_DllField_000005F8());
        if (p->m_6c) {
            delete p->m_6c;
            p->m_6c = 0;
        }
    }
}
//! DllField:0x000EA124 _ZThn56_N28Unk_DllField_vtable_0010AEB8D1Ev
//! DllField:0x000EA08C _ZThn56_N28Unk_DllField_vtable_0010AEB8D0Ev
Unk_DllField_vtable_0010AEB8::~Unk_DllField_vtable_0010AEB8() {
    Release6C(this);
}
