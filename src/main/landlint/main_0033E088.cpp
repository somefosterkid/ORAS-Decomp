//! 0x0033E088 _ZN24Unk_main_vtable_005DCC408ReleaseAEv
#include "types.h"
#include "main/Unk__ZN24Unk_main_vtable_005DCC408ReleaseAEv_temp_r0_0.h"
#include "main/Unk__ZN24Unk_main_vtable_005DCC408ReleaseAEv_temp_r0.h"
#include "main/Unk__ZN24Unk_main_vtable_005DCC408ReleaseAEv_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00361E20(...);
extern "C" s32 sub_main_00361E68(...);
extern "C" s32 sub_main_003622A0(...);
extern "C" s32 sub_main_0036251C(...);
extern "C" s32 sub_main_003625E0(...);
extern "C" s32 sub_main_003627CC(...);






extern "C" void _ZN24Unk_main_vtable_005DCC408ReleaseAEv(Unk__ZN24Unk_main_vtable_005DCC408ReleaseAEv_Arg0 *arg0) {
    Unk__ZN24Unk_main_vtable_005DCC408ReleaseAEv_temp_r0 *temp_r0;

    if (arg0->m_5C != 0) {
        sub_main_00361E68();
        sub_main_003627CC(arg0->m_5C);
        if (arg0->m_67 != 0) {
            sub_main_0036251C(arg0->m_5C);
            arg0->m_67 = 0U;
        }
        if (arg0->m_66 != 0) {
            sub_main_003622A0(arg0->m_5C);
            sub_main_00361E20(arg0->m_5C);
            arg0->m_66 = 0U;
        }
        if (arg0->m_65 != 0) {
            sub_main_003625E0(arg0->m_5C);
            arg0->m_65 = 0U;
        }
        temp_r0 = arg0->m_5C;
        if (temp_r0 != 0) {
            temp_r0->m_0->m_4(temp_r0);
            arg0->m_5C = 0;
        }
    }
}
