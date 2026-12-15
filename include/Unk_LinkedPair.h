#ifndef UNK_LINKEDPAIR_H
#define UNK_LINKEDPAIR_H

#include "types.h"

// The class and its fields are guesses.
struct Unk_LinkTarget {
    u8 unk_00[8];
    void *m_08;
    void *m_0c;
};

struct Unk_LinkedPair {
    Unk_LinkTarget *m_target;

    void SetTarget08(Unk_LinkTarget *t);
    void SetTarget0C(Unk_LinkTarget *t);
};

void sub_0032A8FC(u8 *p);
void sub_0032EE50(u8 *p);
u32 sub_0032EE58(u8 *p);
u32 sub_0032EE98(u8 *p);

#endif
