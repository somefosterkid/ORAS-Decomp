//! 0x005360A8 _ZN24Unk_main_vtable_005D80DCD1Ev
#include "types.h"
#include "Unk_main_vtable_005D80DC.h"
// ctorgen: the vptr store is the compiler's, from the class declaration
extern "C" s32 sub_main_00160F18(void);
extern "C" s32 sub_main_0028D1B4(...);
extern "C" s32 sub_main_0028D284(...);


Unk_main_vtable_005D80DC::~Unk_main_vtable_005D80DC() {
    sub_main_0028D284( 0xE5902008, this);
    if (m_8 != 0) {
        sub_main_00160F18();
        m_8 = 0;
    }
    sub_main_0028D1B4(this);
}
