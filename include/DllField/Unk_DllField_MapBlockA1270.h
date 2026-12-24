#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_MAPBLOCKA1270_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_MAPBLOCKA1270_H
#include "types.h"

struct Unk_DllField_MapBlockA1270_Record {
    u8 unk_0[0x34];
    void *m_34;
};
struct Unk_DllField_MapBlockA1270_Holder {
    u8 unk_0[0x100];
    Unk_DllField_MapBlockA1270_Record *m_100;
};
struct Unk_DllField_MapBlockA1270_Env {
    Unk_DllField_MapBlockA1270_Holder *m_0;
};

// base of field::MapBlock (gfl::grp::map::System)
class Unk_DllField_MapBlockA1270_System {
public:
    virtual ~Unk_DllField_MapBlockA1270_System();
    u8 unk_4[0xa8];
    Unk_DllField_MapBlockA1270_Env *m_ac;
    u8 unk_b0[0x116];
    u16 m_1c6;
};

class Unk_DllField_MapBlockA1270_Elem {
public:
    ~Unk_DllField_MapBlockA1270_Elem();
    u8 unk_0[0x4c];
};

class Unk_DllField_MapBlockA1270_LoaderBase {
public:
    virtual ~Unk_DllField_MapBlockA1270_LoaderBase();
    u8 unk_4[0x250];
};

extern "C" void sub_DllField_00089650(void *p);

class Unk_DllField_MapBlockA1270_Loader : public Unk_DllField_MapBlockA1270_LoaderBase {
public:
    virtual ~Unk_DllField_MapBlockA1270_Loader() { sub_DllField_00089650(this); }
    void *m_254;
};

class Unk_DllField_MapBlockA1270_Part {
public:
    ~Unk_DllField_MapBlockA1270_Part();
    u32 m_0;
};

extern "C" void sub_DllField_00000530(void *p);

struct Unk_DllField_MapBlockA1270_Slot {
    u32 m_0;
    u32 m_4;
    void *m_8;
    ~Unk_DllField_MapBlockA1270_Slot() {
        if (m_8 != 0) {
            sub_DllField_00000530(m_8);
            m_8 = 0;
        }
        m_4 = 0;
        m_0 = 0;
    }
};

class Unk_DllField_MapBlockA1270 : public Unk_DllField_MapBlockA1270_System {
public:
    virtual ~Unk_DllField_MapBlockA1270();
    Unk_DllField_MapBlockA1270_Elem m_1c8;
    Unk_DllField_MapBlockA1270_Loader m_214;
    u32 m_46c;
    Unk_DllField_MapBlockA1270_Part m_470;
    Unk_DllField_MapBlockA1270_Slot m_474;
};
#endif
