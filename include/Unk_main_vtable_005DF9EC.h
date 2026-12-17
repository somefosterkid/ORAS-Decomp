#ifndef UNK_MAIN_VTABLE_005DF9EC_H
#define UNK_MAIN_VTABLE_005DF9EC_H

#include "types.h"
#include "Unk_Deletable.h"

// Names are guesses; offsets are the game's.
class Unk_main_vtable_005DF9EC {
public:
    virtual ~Unk_main_vtable_005DF9EC();

    void* m_4;
    u8 m_8;
    Unk_Deletable* m_c;
    u8 unk_10[0x4];  // typeinfer: highest offset the code touches
};

#endif
