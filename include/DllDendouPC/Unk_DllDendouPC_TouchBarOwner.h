#ifndef INCLUDE_UNK_DLLDENDOUPC_TOUCHBAROWNER_H
#define INCLUDE_UNK_DLLDENDOUPC_TOUCHBAROWNER_H

#include <stddef.h>
#include "types.h"

struct Unk_DllDendouPC_Arg247C {
    u32 m_0;
    void *m_4;
    void *m_8;
};

struct Unk_DllDendouPC_Obj40 {
    u8 unk_0[0x40];
};

struct Unk_DllDendouPC_Obj24 {
    u8 unk_0[0x24];
};

class Unk_DllDendouPC_ViewPrimary {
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    u8 unk_4[0x70];
};

class Unk_DllDendouPC_ViewSecondary {
public:
    virtual void vg0();
    virtual void vg1();
    virtual void vg2();
    virtual void vg3();
    virtual void vg4();
    virtual void vg5();
    virtual void vg6();
    u8 unk_4[0xc];
};

class Unk_DllDendouPC_View : public Unk_DllDendouPC_ViewPrimary, public Unk_DllDendouPC_ViewSecondary {
};

class Unk_DllDendouPC_TouchBarListener {
public:
    Unk_DllDendouPC_TouchBarListener() : m_4(0) {}
    virtual void vh0();
    virtual void vh1();
    virtual void vh2();
    s32 m_4;
};

class Unk_DllDendouPC_TouchBar;

extern "C" void sub_DllDendouPC_00000470(Unk_DllDendouPC_TouchBar *bar, Unk_DllDendouPC_TouchBarListener *listener);

class Unk_DllDendouPC_TouchBar : public Unk_DllDendouPC_View, public Unk_DllDendouPC_TouchBarListener {
public:
    Unk_DllDendouPC_TouchBar()
    {
        sub_DllDendouPC_00000470(this, this);
    }
    // builds the final class over the view that sub_DllDendouPC_00000468 has set up
    static void *operator new(size_t, Unk_DllDendouPC_View *view)
    {
        return view;
    }
    virtual void vf0();
};

struct Unk_DllDendouPC_TouchBarOwner {
    u32 m_0;
    Unk_DllDendouPC_Obj40 *m_4;
    u8 unk_8[0x8];
    Unk_DllDendouPC_Obj24 *m_10;
    u8 m_14[0x7c];
    Unk_DllDendouPC_TouchBar *m_90;
};

#endif
