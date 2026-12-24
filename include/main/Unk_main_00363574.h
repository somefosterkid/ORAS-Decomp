#ifndef UNK_MAIN_00363574_H
#define UNK_MAIN_00363574_H

#include "types.h"
#include "main/Unk_main_0049A658.h"
struct Unk_main_Heap;

struct Unk_main_00363574_State {
    u8 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    Unk_main_00363574_State(u8 kind) : m_4(0), m_8(0), m_c(0), m_10(0) { m_0 = kind; }
};

class Unk_main_00363574_Obj {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10(Unk_main_0049A658_Owner *owner, Unk_main_0049A658_Sys *sys, Unk_main_0049A658_Model *model, s32 a, s32 b);
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8(Unk_main_0049A658_Owner *owner, s32 which, Unk_main_00363574_State *state);

    u8 m_4[0x15c];
};

class Unk_main_00363574_Anim {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c(Unk_main_0049A658_Owner *owner, Unk_main_0049A658_Sys *sys, Unk_main_0049A658_Model *model, s32 a);
};

class Unk_main_00363574_AnimA : public Unk_main_00363574_Anim {
public:
    u8 m_4[0x18];
};

class Unk_main_00363574_AnimB : public Unk_main_00363574_Anim {
public:
    u8 m_4[0xc];
};

struct Unk_main_00363574_Track {
    Unk_main_00363574_Anim *m_0;
    Unk_main_0049A658_Model *m_4;
};

union Unk_main_00363574_Value {
    s32 m_id;
    f32 m_value;
};

struct Unk_main_00363574_Entry {
    Unk_main_00363574_Value m_0;
    Unk_main_00363574_Value m_4;
};

struct Unk_main_00363574_Slot {
    Unk_main_00363574_Obj *m_0;
    Unk_main_0049A658_Model *m_4;
    Unk_main_00363574_Track *m_8;
    Unk_main_00363574_Track *m_c;
    u32 m_10;
    u32 m_14;
    u8 m_18;
};

struct Unk_main_00363574_Self {
    u8 m_0[0x38];
    void *m_38;
    u8 m_3c[8];
    u32 m_44;
    Unk_main_00363574_Slot *m_48;
};

struct Unk_main_00363574_Ctx {
    u32 m_0;
    Unk_main_Heap *m_4;
    void *m_8;
    Unk_main_0049A658_Owner *m_c;
    Unk_main_0049A658_Sys *m_10;
};

#endif
