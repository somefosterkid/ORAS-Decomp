//! 0x0033E088 _ZN24Unk_main_vtable_005DCCE88ReleaseAEv
#include "Unk_main_vtable_005DCCE8.h"
#include "proto/sub_main_00361E68.h"

extern "C" s32 sub_main_00361E20(Unk_main_vtable_005DCC80_Target*);
extern "C" s32 sub_main_003622A0(Unk_main_vtable_005DCC80_Target*);
extern "C" s32 sub_main_0036251C(Unk_main_vtable_005DCC80_Target*);
extern "C" s32 sub_main_003625E0(Unk_main_vtable_005DCC80_Target*);
extern "C" s32 sub_main_003627CC(Unk_main_vtable_005DCC80_Target*);

void Unk_main_vtable_005DCCE8::ReleaseA() {
    if (m_5c != 0) {
        sub_main_00361E68(m_5c);
        sub_main_003627CC(m_5c);
        if (m_67 != 0) {
            sub_main_0036251C(m_5c);
            m_67 = 0;
        }
        if (m_66 != 0) {
            sub_main_003622A0(m_5c);
            sub_main_00361E20(m_5c);
            m_66 = 0;
        }
        if (m_65 != 0) {
            sub_main_003625E0(m_5c);
            m_65 = 0;
        }
        if (m_5c != 0) {
            m_5c->Release();
            m_5c = 0;
        }
    }
}
