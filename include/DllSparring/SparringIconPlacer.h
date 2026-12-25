#ifndef INCLUDE_DLLSPARRING_SPARRINGICONPLACER_H
#define INCLUDE_DLLSPARRING_SPARRINGICONPLACER_H

#include "types.h"

struct SparringPlaneHost {
    u8 unk_0[0x8];
    void *m_8;  // +8
};

// places screen icons (320x240 touch coordinates) through the layout target
class SparringIconPlacer {
public:
    void *m_handle;              // +0
    void *m_target;             // +4
    SparringPlaneHost *m_host;  // +8
};

#endif
