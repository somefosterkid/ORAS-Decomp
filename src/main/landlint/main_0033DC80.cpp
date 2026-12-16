//! 0x0033DC80 _ZN24Unk_main_vtable_005DCC408ReleaseBEv
#include "types.h"
#include "main/Unk__ZN24Unk_main_vtable_005DCC408ReleaseBEv_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00371864(...);
extern "C" s32 sub_main_003A3334(...);


extern "C" void _ZN24Unk_main_vtable_005DCC408ReleaseBEv(Unk__ZN24Unk_main_vtable_005DCC408ReleaseBEv_Arg0 *arg0) {
    if (arg0->m_6c != 0) {
        sub_main_003A3334();
        sub_main_00371864(arg0->m_58);
        arg0->m_6c = 0U;
    }
}
