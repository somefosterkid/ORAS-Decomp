#ifndef INCLUDE_MAIN_UNK_OWNER_004F00B4_H
#define INCLUDE_MAIN_UNK_OWNER_004F00B4_H

#include "types.h"

class Unk_Sink_004F00B4 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual s32 vf2(s32 value);
};
class Unk_Primary_004F00B4 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual s32 vf4(s32 value);
    u32 m_4;
    u32 m_8;
};
// second base at +0xC
class Unk_Second_004F00B4 {
public:
    virtual void OnValue(s32 value);
};
class Unk_Owner_004F00B4 : public Unk_Primary_004F00B4, public Unk_Second_004F00B4 {
public:
    virtual void OnValue(s32 value);
    u8 m_10[0x20C];
    Unk_Sink_004F00B4 *m_sink;
};

#endif
