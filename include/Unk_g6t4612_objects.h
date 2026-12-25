// objects of the functions typed by g6t4612; no class of theirs is known, offsets are the game's
#ifndef INCLUDE_UNK_G6T4612_OBJECTS_H
#define INCLUDE_UNK_G6T4612_OBJECTS_H

#include "types.h"

struct Unk_Record;
struct Unk_main_EventManager;

// DllUSR113: what sub_DllUSR113_00000198 returns
struct Unk_DllUSR113_CamActor {
    u8 unk_0[0xc];
    Unk_Record *m_c;
};

// DllFieldEventTakinobori:0x000014E8 and what it reads
struct Unk_DllFieldEventTakinobori_Work;
struct Unk_DllFieldEventTakinobori_CamActor {
    u8 unk_0[0xc];
    Unk_Record *m_c;
};
struct Unk_DllFieldEventTakinobori_Pos {
    s32 m_0;
    f32 m_4;
};
struct Unk_DllFieldEventTakinobori_Obj {
    u8 unk_0[0x18];
    Unk_DllFieldEventTakinobori_Work *m_18;
    u8 unk_1c[0x3c];
    f32 m_58;
    u8 unk_5c[0x18];
    void *m_74;
};

// DllFieldEventFlash: the event's second argument
struct Unk_DllFieldEventFlash_Arg {
    u8 unk_0[0x18];
    Unk_main_EventManager *m_18;
};

// DllTradeDemo:0x00001030: an object with a vtable whose slot 1 deletes it
struct Unk_DllTradeDemo_Deletable {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_DllTradeDemo_Panel : Unk_DllTradeDemo_Deletable {};
struct Unk_DllTradeDemo_Model : Unk_DllTradeDemo_Deletable {};
struct Unk_DllTradeDemo_Buffer;
struct Unk_DllTradeDemo_Obj {
    u8 unk_0[0x4];
    Unk_DllTradeDemo_Deletable *m_4;
    s32 m_8;
    Unk_DllTradeDemo_Panel *m_c;
    Unk_DllTradeDemo_Model *m_10;
    Unk_DllTradeDemo_Buffer *m_14;
    Unk_DllTradeDemo_Deletable *m_18;
    u8 unk_1c[0x30];
    s32 m_4c;
    Unk_DllTradeDemo_Deletable *m_50[3];
};

// DllUSGymWater:0x00001904
class Unk_main_vtable_005E118C;
struct Unk_DllUSGymWater_Obj {
    u8 unk_0[0x10];
    Unk_main_vtable_005E118C *m_10;
    void **m_14;  // m_80 resources
    u8 unk_18[0x68];
    u32 m_80;
};

#endif
