#ifndef FIELDEVENTFLASH_H
#define FIELDEVENTFLASH_H

#include "types.h"

// The field event that plays the Flash light-up effect. Layout is partial; offsets are the
// game's. Names guessed.
struct FieldEventFlashWork {
    u8 m_000[0xef0];
    u8 m_ef0[0x10];
};

struct FieldEventFlashOwner {
    u8 m_00[0x18];
    void *m_18;
    FieldEventFlashWork **m_1c;
};

class FieldEventFlash {
public:
    u8 m_00[0x18];
    void *m_18;
    s32 m_1c;
    void *m_20;
    f32 m_24;
    s32 m_28;

    void f_DllFieldEventFlash_00000208(FieldEventFlashOwner *owner);
};

#endif
