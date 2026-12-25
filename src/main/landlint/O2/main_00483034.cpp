//@flags: O2
//! 0x00483034 sub_main_00483034
#include "types.h"
#include "main/Unk_Cam_00484114.h"
#include "DllField/FieldSysChain.h"

extern "C" void sub_main_00483034(Unk_Cam_00484114 *cam, FieldMgrAA0 *mgr, Unk_Scene_00484114 *scene)
{
    cam->m_124 = 1.0f;
    cam->m_12c = -1.0f;
    cam->m_128 = -1.0f;
    u8 *at_3 = &cam->m_63;
    *at_3 = 1;
    cam->m_62 = 0;
    cam->m_60 = 0;
    cam->m_68 = 0;
    cam->m_c8 = 0;
    mgr->m_f4 = mgr->m_138;
    mgr->m_f8 = mgr->m_13c;
    mgr->m_e8 = 0;
    Unk_Scene_00484114 *s = scene;  // needed for the match
    s->m_bc8 = 2;
    s8 *p = &s->m_e54;  // needed for the match
    if (*p != -1) { s->m_e54 = 0; s->m_e55 = 0; }
    if (s->m_1250 != -1) s->m_1250 = 0;
}
