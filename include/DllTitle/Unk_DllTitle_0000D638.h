#ifndef DLLTITLE_UNK_DLLTITLE_0000D638_H
#define DLLTITLE_UNK_DLLTITLE_0000D638_H

#include "types.h"
#include "nn/os/CriticalSection.h"

// A point in time in ticks, passed by value and assigned as one object.
struct Unk_DllTitle_0000D638_Time {
    s64 value;
};

// The object at +0x38 of the class below; only slot 3 is called (with the time and 0).
class Unk_DllTitle_0000D638_Listener {
public:
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void vf2() = 0;
    virtual void vf3(s64 time, s32 arg) = 0;
};

class Unk_DllTitle_0000D638 {
public:
    Unk_DllTitle_0000D638_Time m_00;
    Unk_DllTitle_0000D638_Time m_08;
    s64 m_10;  // earliest time accepted
    Unk_DllTitle_0000D638_Time m_18;
    u8 unk_20[0x18];
    Unk_DllTitle_0000D638_Listener *m_38;
    u8 unk_3C[4];
    nn::os::CriticalSection m_40;
    s32 m_4C;
};

#endif
