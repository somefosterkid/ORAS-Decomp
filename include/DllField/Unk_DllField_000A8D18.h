#ifndef DLLFIELD_UNK_DLLFIELD_000A8D18_H
#define DLLFIELD_UNK_DLLFIELD_000A8D18_H
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DE400.h"

// Names are guesses from the offsets this row touches.
class Unk_DllField_000A8D18_Source {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual Unk_main_Heap *vf13();
};

struct Unk_DllField_000A8D18_Mgr {
    u8 unk_0[4];
    Unk_DllField_000A8D18_Source *m_4;
};

struct Unk_DllField_000A8D18_Owner {
    u8 unk_0[4];
    Unk_DllField_000A8D18_Mgr *m_4;
    u8 unk_8[0x98];
    void *m_a0;
};

struct Unk_DllField_000A8D18_Arg {
    u8 unk_0[0x2a];
    u8 m_2a;
};

class Unk_DllField_000A8D18 {
public:
    u8 unk_0[0x10];
    Unk_DllField_000A8D18_Owner *m_10;
    u8 unk_14[0x34];
    Unk_main_vtable_005DE400 *m_48;
    u8 unk_4c[0x18];
    Unk_DllField_000A8D18_Arg *m_64;
    u8 unk_68[4];
    s32 m_6c[32];
    u16 m_ec;
};

struct Unk_DllField_000A8D18_Entry {
    u32 m_first : 4;
    u32 m_second : 4;
    u32 m_third : 4;
    u32 m_number : 20;
    void (Unk_DllField_000A8D18::*m_func)(Unk_DllField_000A8D18_Arg *);
};
#endif
