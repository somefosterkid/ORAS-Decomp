#ifndef UNK_MAIN_VTABLE_005DE1A0_H
#define UNK_MAIN_VTABLE_005DE1A0_H

#include "types.h"

// Typed by g6w179 from the methods of vtable slots; only the offsets are the game's, names are guesses.
// Slot N sits at vtable +4*N.

// a runtime type node: the chain of parents is walked to test a class
struct Unk_main_Rtti {
    const Unk_main_Rtti *m_parent;
};

class Unk_main_Owner {
public:
    virtual void vf0();
    virtual void vf1();
    virtual const Unk_main_Rtti *GetRtti();  // slot 2
};

class Unk_main_vtable_005DE1A0 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual float vf6();
    virtual void vf7(float v);
    virtual float vf8();
    virtual void vf9();
    virtual float vf10();
    virtual void vf11();
    virtual float vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual bool vf16();
};

#endif
