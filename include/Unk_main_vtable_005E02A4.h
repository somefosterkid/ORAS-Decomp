#ifndef UNK_MAIN_VTABLE_005E02A4_H
#define UNK_MAIN_VTABLE_005E02A4_H

#include "types.h"

// Names are guesses; the offsets are the game's.
class Unk_main_vtable_005E02A4_Pri {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

class Unk_main_vtable_005E02A4_Sec {
public:
    virtual void vf1();
};

class Unk_main_vtable_005E02A4 : public Unk_main_vtable_005E02A4_Pri, public Unk_main_vtable_005E02A4_Sec {
public:
    virtual ~Unk_main_vtable_005E02A4();
    virtual void vf6();
    u8 unk_8[0x384];  // typeinfer: highest offset the code touches
};

#endif
