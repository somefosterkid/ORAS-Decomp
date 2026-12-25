//@flags: O2
//! 0x003298F8 _ZN24Unk_main_vtable_005DC170D1Ev
#include "types.h"
#include "Unk_main_vtable_005DC170.h"
#include "main/sub_main_00166864.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration


extern s32 data_005DC170;

static __forceinline void Release(Unk_main_vtable_005DC170 *p) {
    p->vf3(0);
}
//! 0x003298F8 _ZN24Unk_main_vtable_005DC170D1Ev
Unk_main_vtable_005DC170::~Unk_main_vtable_005DC170() {
    s32 temp_r0;
    
    Release(this);
    temp_r0 = this->m_34;
    if (temp_r0 != 0) {
        sub_main_00166864(temp_r0);
        m_34 = 0;
    }
}
