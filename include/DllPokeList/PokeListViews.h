#ifndef INCLUDE_DLLPOKELIST_POKELISTVIEWS_H
#define INCLUDE_DLLPOKELIST_POKELISTVIEWS_H
#include "types.h"
// the parts of the object at PokeListWork::m_3c that the cursor steps touch
struct PokeListViews {
    u8 pad_0[0x2c];
    void *m_2c[4];
    u8 pad_3c[0xe4 - 0x3c];
    void *m_e4;
};
#endif
