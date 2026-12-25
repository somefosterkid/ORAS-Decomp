#ifndef UNK_DLLFIELD_SHRINK_H
#define UNK_DLLFIELD_SHRINK_H

#include "types.h"
#include "Vec3.h"

// The work of DllField 0x000A33E4: scales an actor (+0xC) by m_scale, in full, halved or not at all by the frame.
struct Unk_DllField_Shrink {
    u8 m_unk00[0xc];
    void *m_actor;
    u8 m_unk10[0x30];
    Vec3 m_scale;       // +0x40
    u32 m_frame;        // +0x4C
};

#endif
