#ifndef HOIST_UNK_FOOTER_H
#define HOIST_UNK_FOOTER_H

#include "types.h"
#include "main/Unk_FooterData.h"

struct Unk_Footer {
    void* vptr;
    u32 unk_04;
    Unk_FooterData body;
};

#endif
