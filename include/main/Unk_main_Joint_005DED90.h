#ifndef G6_UNK_MAIN_JOINT_005DED90_H
#define G6_UNK_MAIN_JOINT_005DED90_H
#include "main/Unk_main_JointSet_003ADA70.h"

class Unk_main_vtable_005DED34;

// one joint of a proj::motion::Motion: the base joint plus the replace motion that drives it
struct Unk_main_Joint_005DED90 : public Unk_main_Joint_003ADA70 {
    u8 m_padc8[0x4c];
    Unk_main_vtable_005DED34 *m_114;
    u8 unk_118[4];
    u8 m_11c;  // MotionModel joints: indices into the model and the output
    u8 m_11d;
};

#endif
