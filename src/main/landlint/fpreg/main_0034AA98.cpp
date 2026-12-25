//@flags: fpreg
//! 0x0034AA98 _ZN24Unk_main_vtable_005DD0C0D0Ev
#include "types.h"
#include "proto/sub_main_0046BF20.h"
#include "Unk_main_vtable_005DD0C0.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration

extern "C" void * sub_main_0046CE44(void);

Unk_main_vtable_005DD0C0::~Unk_main_vtable_005DD0C0() {
    if (m_3c == 0) {
        sub_main_0046BF20((u8 *)m_10);
        if (m_10 != 0) {
            operator delete(sub_main_0046CE44());
        }
    }
}
