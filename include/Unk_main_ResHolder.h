#ifndef INCLUDE_UNK_MAIN_RESHOLDER_H
#define INCLUDE_UNK_MAIN_RESHOLDER_H

#include "types.h"

// Names are guesses (from the shape of the reset function 003791F0).
class Unk_main_ResHeap {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Free(void* obj);
};

class Unk_main_ResObj {
public:
    virtual void Destroy();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Stop();
    Unk_main_ResHeap* m_4;
};

class Unk_main_ResHolder {
public:
    u8 unk_0[6];
    u16 m_6;
    u8 m_8;
    u8 unk_9[7];
    u32 m_10;
    u32 m_14;
    void* m_18;
    Unk_main_ResObj* m_1C;
    u32 m_20;
    void Reset();
};
#endif
