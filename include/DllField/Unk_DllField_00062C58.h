#ifndef DLLFIELD_UNK_DLLFIELD_00062C58_H
#define DLLFIELD_UNK_DLLFIELD_00062C58_H
#include "types.h"

// first argument of DllField:0x00062C58 (the step test of a walking model) and of its helpers 0x00076004, 0x00076A4C, 0x00076F44
struct Unk_DllField_00062C58_Owner {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual s32 vf6();  // slot +0x18
    u8 m_pad4[0x24 - 0x04];
    u8 m_24;  // +0x24, 0x10 to 0x13 are tested together
};
#endif
