//! DllField:0x000C0FFC _ZN28Unk_DllField_vtable_0010AEB8D1Ev
//@flags: fpreg
//! DllField:0x000EA08C _ZThn56_N28Unk_DllField_vtable_0010AEB8D0Ev
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AEB8.h"
#include "DllField/Unk_DllField_Misc3.h"
#include "main/Unk_0041B738.h"

inline void Unk_DllField_vtable_0010AEB8::Terminate() {
    if (m_6c != 0) {
        static_cast<Unk_0041B738 *>(sub_0012BA8C())->sub_0041B738();
        if (m_6c != 0) {
            delete m_6c;
            m_6c = 0;
        }
    }
}

Unk_DllField_vtable_0010AEB8::~Unk_DllField_vtable_0010AEB8() {
    Terminate();
}
