#ifndef INCLUDE_MAIN_UNK_MAIN_OWNER004F0144_H
#define INCLUDE_MAIN_UNK_MAIN_OWNER004F0144_H

#include "types.h"

struct Unk_main_Head004F0144 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10(s32 a);
    u8 m_4[8];
};

struct Unk_main_Base004F0144 {
    virtual void b00();
};

struct Unk_main_Owner004F0144 : public Unk_main_Head004F0144, public Unk_main_Base004F0144 {
};

#endif
