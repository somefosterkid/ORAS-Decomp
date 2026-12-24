#ifndef DLLSTATUS_UNK_DLLSTATUS_MODEL_MEMBERS_H
#define DLLSTATUS_UNK_DLLSTATUS_MODEL_MEMBERS_H
#include "types.h"
// the BoxPokeModelListener base of app::status::Model (vtable DllStatus:00011344, 5 slots)
class Unk_DllStatus_vtable_00011344 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
// member of app::status::Model; its destructor is DllStatus 0x00008DCC, m_40 is the block its heap lives in
class Unk_sub_DllStatus_00008DCC {
public:
    ~Unk_sub_DllStatus_00008DCC();
    u8 unk_0[0x40];
    void *m_40;  // +0x40
};
#endif
