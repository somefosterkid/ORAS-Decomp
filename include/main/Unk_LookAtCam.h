#ifndef MAIN_UNK_LOOKATCAM_H
#define MAIN_UNK_LOOKATCAM_H
// g6t975: a look-at camera block (sub_main_00483224 rebuilds m_view94 from position, target and up;
// sub_main_00484114 writes the inputs). Fields before 0x6c are not known yet.
#include "MathTypes.h"

struct Unk_LookAtCam {
    u8 m_unk0[0x6C];
    Vec3 m_pos6C;
    Vec3 m_target78;
    Vec3 m_up84;
    u32 m_unk90;        // copied to m_unkC4 with the view matrix
    Mtx34 m_view94;     // rotation rows from sub_main_003F0A18, translation column = m_pos6C
    u32 m_unkC4;
};

#endif
