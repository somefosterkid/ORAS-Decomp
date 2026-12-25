#ifndef INCLUDE_DLLBOX_UNK_DLLBOX_G6T4598_H
#define INCLUDE_DLLBOX_UNK_DLLBOX_G6T4598_H
#include "types.h"
struct Unk_ActorHandle;
// what sub_DllBox_0001E118 takes first: where a Pokemon of the party or of a box lives
struct Unk_DllBoxPokeRefs {
    Unk_ActorHandle *m_0;
    void *m_4;
    u8 *m_8;
};
extern u32 data_DllBox_00020000[];
extern u32 data_DllBox_00020EEC[];      // 12 pane ids
#endif
