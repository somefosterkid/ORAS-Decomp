#ifndef INCLUDE_DLLFIELD_UNK_PSSWAIT_000BF180_H
#define INCLUDE_DLLFIELD_UNK_PSSWAIT_000BF180_H
#include "types.h"

struct Unk_FieldUnit_0016BD7C;
struct Unk_PssWait_Mgr;
struct Unk_PssWait_Src;
struct Unk_PssWait_Game;
struct Unk_PssWait_Entry;

struct Unk_PssWait_Key {
    u32 m_0;
    u64 m_8;
};

struct Unk_PssWait_Part {
    u32 m_0;
    u32 m_4;
    u64 m_8;
};

struct Unk_PssWait_Param {
    union {
        u32 m_words[14];
        struct {
            u32 m_0;
            u32 m_4;
            u32 m_8;
            u32 m_c;
            u8 m_10;
            u8 pad_11[0x17];
            u32 m_28;
            u8 m_2c;
            u8 m_2d;
            u8 pad_2e[10];
        } v;
    };
};

class Unk_PssWait_Window {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8(Unk_PssWait_Src *src);
    virtual bool vfC(Unk_PssWait_Src *src);
};

class Unk_PssWait_KeySource {
public:
    virtual Unk_PssWait_Key vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual bool vf20(const Unk_PssWait_Key &key, u32 id);
};

struct Unk_PssWait_Owner {
    u8 pad_0[0x24];
    Unk_PssWait_Entry *m_24;
};

struct Unk_PssWait_Self {
    u8 pad_0[0x18];
    Unk_PssWait_Owner *m_18;
    Unk_PssWait_Src *m_1c;
    Unk_PssWait_Window *m_20;
    u8 pad_24[4];
    Unk_PssWait_Param *m_28;
    u32 m_2c;
    u8 m_30;
    u8 pad_31[0x13];
    Unk_PssWait_KeySource *m_44;
    u8 pad_48[0xc];
    u32 m_54;
    u32 m_58;
    u32 m_5c;
    Unk_PssWait_Mgr *m_60;
    Unk_FieldUnit_0016BD7C *m_64;
};

#endif
