#ifndef INCLUDE_UNK_0043A5B4_H
#define INCLUDE_UNK_0043A5B4_H
#include "types.h"
#include "Unk_Deletable.h"
// Types reached from sub_main_0043A5B4. Names are guesses; offsets and slots are the game's.
struct Unk_0043A5B4_Session {
    u8 pad_0[0x80];
    signed char m_80 : 8;
    signed char m_81 : 8;
};
struct Unk_0043A5B4_Holder : public Unk_Deletable {
    Unk_0043A5B4_Session *m_4;
};
struct Unk_0043A5B4_Listener {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void *a1, u16 a2, u32 a3);
    virtual void vf4(u32 a1);
};
#endif
