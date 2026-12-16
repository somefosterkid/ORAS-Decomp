//! 0x0034AAE0 _ZN24Unk_main_vtable_005DD0C0D1Ev
#include "types.h"
#include "Unk_main_vtable_005DD0C0.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_main_0046BF20(...);
extern "C" s32 sub_main_0046CE44(...);

Unk_main_vtable_005DD0C0::~Unk_main_vtable_005DD0C0() {
    if (m_3c == 0) {
        sub_main_0046BF20(m_10);
        if (m_10 != 0) {
            sub_main_0046CE44();
            _ZdlPv();
        }
    }
}
