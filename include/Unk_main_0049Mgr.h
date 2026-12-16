#ifndef INCLUDE_UNK_MAIN_0049MGR_H
#define INCLUDE_UNK_MAIN_0049MGR_H

#include "types.h"

class Unk_main_0049Heap {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual s32 GetId();
};

struct Unk_main_0049Parent {
    u32 m_00;
    Unk_main_0049Heap* m_04;
};

struct Unk_main_0049Mgr {
    u32 m_00;
    Unk_main_0049Parent* m_04;
    u32 m_08[3];
    void* m_14[9];
    u8 m_38;
    u8 m_state[8];

    void* Step(u32 idx);
};

#endif
