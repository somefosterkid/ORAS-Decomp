#ifndef INCLUDE_UNK_DLLEGGDEMOSCENE_H
#define INCLUDE_UNK_DLLEGGDEMOSCENE_H

#include "types.h"

// module DllEggDemo: polymorphic helper objects of the egg demo scene
class Unk_DllEggDemoObj {
public:
    virtual void v00();
    virtual void v04();
};

// the scene owns two prebuilt nodes
class Unk_DllEggDemoScene {
public:
    u8 unk_00[0x38];
    Unk_DllEggDemoObj *m_38[2];
};

// the argument block passed beside the scene: its +4 member is the heap handle
class Unk_DllEggDemoInit {
public:
    u8 unk_00[4];
    void *m_04;
};

#endif
