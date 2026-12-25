//! 0x004EDE50 sub_main_004EDE50
#include "DllField/Unk_DllField_CamLook.h"
#include "main/sub_main_003F0734.h"
#include "main/sub_main_00196048.h"
#include "main/sub_main_003F0690.h"

extern "C" void sub_main_004EDE50(Unk_CamController *ctl, Unk_CamKey *key) {
    float value;
    Mtx34 view;
    Mtx33f rot;
    key->m_kind0 = 0;
    key->m_pos4 = ctl->m_eye6C;
    key->m_target10 = ctl->m_at78;
    key->m_fov1C = ctl->m_fov90 * 57.295776;
    sub_main_003F0734(&view, &ctl->m_eye6C, &ctl->m_at78, &ctl->m_up84);
    Mtx33f *rot_at = &rot;  // needed for the match
    sub_main_00196048(rot_at, &view);
    value = sub_main_003F0690(rot_at);
    key->m_unk20 = value * 57.295776;
    key->m_flag25 = 2;
}
