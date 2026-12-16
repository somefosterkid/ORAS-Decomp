#include "DllBox/Unk_DllBox_vtable_0002637C.h"

u32 f_DllBox_00017644(Unk_DllBox_Owner* owner);
void sub_00367CE4(void* arg, void* value);
void sub_0036A418(void* arg, void* value);
void sub_00368DFC(void* arg, void* value);
void sub_00368E60(void* arg, void* value);
void sub_0014EA9C(s32 a, s32 b, s32 c);
void sub_003AA244(void* value);
void sub_003630E8(u32 a, u32 b, u32 c);
void sub_00364FF4(u32 a, u32 b);
void sub_0035E380(void* value);
void* sub_0010E080();
void* sub_0010E060(Unk_DllBox_Info* info);


// DllBox:0x0001DD9C vf3: still differs (jump table layout and arg load order)
u32 Unk_DllBox_vtable_0002637C::vf3(void* arg) {
    switch (f_DllBox_00017644(m_owner24)) {
    case 0:
        break;
    case 1:
        sub_00367CE4(arg, m_owner24->m_4c);
        break;
    case 2:
        sub_0036A418(arg, m_owner24->m_4c);
        break;
    case 3:
        sub_00368DFC(arg, m_owner24->m_4c);
        break;
    case 4:
        sub_00368E60(arg, m_owner24->m_4c);
        break;
    case 5:
        return 1;
    default:
        sub_0014EA9C(0, 0, 0);
        return 1;
    }
    return 0;
}

//! DllBox:0x0001DEE8 Unk_DllBox_vtable_0002637C::vf2
u32 Unk_DllBox_vtable_0002637C::vf2(Unk_DllBox_Source* source) {
    Unk_DllBox_Section* section = &m_owner24->m_section4;
    section->m_infoC = source->m_14;
    section->m_value10 = sub_0010E080();
    section->m_value14 = sub_0010E060(section->m_infoC);
    section->m_ptr18 = *section->m_infoC->m_pool1C + 0x13648;
    return 1;
}

//! DllBox:0x0001DE60 Unk_DllBox_vtable_0002637C::vf4
void Unk_DllBox_vtable_0002637C::vf4() {
    Unk_DllBox_Panel* panel = m_owner24->m_panel50;
    if (panel) {
        Unk_DllBox_Inner* inner = panel->m_inner;
        if (inner->m_c != 1) {
            inner->m_device_E40->vf9();
            sub_003630E8(inner->m_4, inner->m_0, 0);
            sub_00364FF4(inner->m_8, inner->m_0);
            sub_003630E8(inner->m_4, inner->m_0, 1);
            sub_003630E8(inner->m_4, inner->m_0, 2);
        }
        if (panel->m_51c) sub_0035E380(panel->m_51c);
    }
}

// DllBox:0x0001E03C and 0x0001E0AC (D0 and D2): the game inlines the base destructor; not matched
Unk_DllBox_vtable_0002637C::~Unk_DllBox_vtable_0002637C() {
    if (m_owner24) delete m_owner24;
    sub_003AA244(m_20);
}
