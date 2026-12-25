#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_MOTIONHOLDER_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_MOTIONHOLDER_H

#include "types.h"

class Unk_main_vtable_005DED60;

// the owner of the motion that DllField:0x0003B6A8 creates and 0x0003B74C restarts
struct Unk_DllField_MotionHolder {
    u8 unk_0[0x1B0];
    Unk_main_vtable_005DED60 *m_1b0;
    u8 m_1b4;
    s8 m_1b5;
    u8 unk_1b6[0x1A];
    u8 m_1d0[1];  // passed to the motion's setup (0x00001EA0)
};

#endif
