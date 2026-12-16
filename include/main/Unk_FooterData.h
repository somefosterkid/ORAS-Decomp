#ifndef HOIST_UNK_FOOTERDATA_H
#define HOIST_UNK_FOOTERDATA_H

#include "types.h"

struct Unk_FooterData {
    unsigned long long a;
    unsigned long long b;
    u8 rest[0x1D8];
};

#endif
