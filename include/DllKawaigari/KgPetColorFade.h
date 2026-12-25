#ifndef INCLUDE_DLLKAWAIGARI_KGPETCOLORFADE_H
#define INCLUDE_DLLKAWAIGARI_KGPETCOLORFADE_H

#include "types.h"

class Unk_KawaigariMain;
typedef Unk_KawaigariMain KgPetModel;

// the object DllKawaigari 0x0001EE04 updates; only the offsets are the game's
struct KgPetColorFade {
    u8 unk_0[4];
    KgPetModel *m_4;
    void *m_8;
    u8 unk_c[2];
    u8 m_e;
};
#endif
