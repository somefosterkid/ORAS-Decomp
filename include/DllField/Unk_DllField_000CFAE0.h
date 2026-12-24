#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000CFAE0_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000CFAE0_H
#include "types.h"
class Unk_main_EventPlayer;

// State machine stepped through a member function table. Names unknown.
class Unk_DllField_CFAE0_State {
public:
    virtual ~Unk_DllField_CFAE0_State();
    u8 unk_04[0x44];
    s8 m_48;
    s32 m_4C;
};
typedef s32 (Unk_DllField_CFAE0_State::*Unk_DllField_CFAE0_Func)();

struct Unk_DllField_CFAE0_Mgr {
    u8 unk_000[0x1B8];
    Unk_DllField_CFAE0_State *m_1B8;
};

struct Unk_DllField_CFAE0_Data {
    u32 m_00;
    u8 unk_04[0x10];
    Unk_main_EventPlayer *m_14;
};

struct Unk_DllField_CFAE0_Owner {
    u8 unk_00[0x1C];
    Unk_DllField_CFAE0_Data *m_1C;
};

struct Unk_DllField_CFAE0_Parent {
    u8 unk_00[0x60];
    Unk_DllField_CFAE0_Owner *m_60;
};

struct Unk_DllField_CFAE0_Self {
    u8 unk_00[0x1C];
    Unk_DllField_CFAE0_Parent *m_1C;
    u8 unk_20[0x2C];
    Unk_DllField_CFAE0_Mgr *m_4C;
    u8 unk_50[0x24];
    void *m_74;
    u8 unk_78[0x24];
    u8 m_9C;
    u8 unk_9D[0x17];
    u32 m_B4;
};
#endif
