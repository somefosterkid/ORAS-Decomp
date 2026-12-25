#ifndef INCLUDE_MAIN_UNK_LISTENEROWNER_004EFEBC_H
#define INCLUDE_MAIN_UNK_LISTENEROWNER_004EFEBC_H

#include "types.h"

class Unk_Listener_004EFEBC {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(s32 value);
};

struct Unk_ListenerHolder_004EFEBC {
    u8 unk_0[0x9C];
    Unk_Listener_004EFEBC *m_listener;
};

struct Unk_ListenerOwner_004EFEBC {
    u8 unk_0[0xF88];
    Unk_ListenerHolder_004EFEBC m_f88;
};

#endif
