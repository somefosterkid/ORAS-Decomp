//@flags: fpreg
//! 0x00536058 _ZN24Unk_main_vtable_005D80DCD0Ev
#include "types.h"
#include "Unk_main_vtable_005D80DC.h"
// ctorgen: the vptr store is the compiler's, from the class declaration
extern "C" s32 sub_00126174(...);
extern "C" s32 sub_main_00160F18(...);
extern "C" s32 sub_main_0028D284(...);

extern s32 data_006126A8;

Unk_main_vtable_005D80DC::~Unk_main_vtable_005D80DC() {
    sub_main_0028D284(&data_006126A8, this);
    if (m_8 != 0) {
        sub_main_00160F18();
        m_8 = 0;
    }
    sub_00126174(this);
}
