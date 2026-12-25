//! DllVSDemo:0x000023F8 sub_DllVSDemo_000023F8
#include "types.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_00003484.h"
#include "DllVSDemo/sub_DllVSDemo_000023F8_calls.h"

extern "C" s32 sub_DllVSDemo_000023F8(Unk_DllVSDemo_vtable_00003484 *object) {
    if (object->m_38 != 0) {
        sub_DllVSDemo_000002A8(object->m_38);
        for (u32 i = 0; i < 4; i++) {
            void *e = object->m_3c[i];
            if (e != 0 && sub_DllVSDemo_000002B0(object->m_38, static_cast<Unk_sub_0041DCCC_Arg1 *>(e)) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
