#ifndef INCLUDE_UNK_DLLHEADING_THIS_00001D2C_H
#define INCLUDE_UNK_DLLHEADING_THIS_00001D2C_H

#include "types.h"
#include "DllKawaigari/KgScene.h"
#include "Unk_main_vtable_005DDCC8.h"
#include "DllKawaigari/KgSceneHeap.h"

// The object at Unk_DllHeading_this_00001D2C + 4; names are guesses from the role.
struct Unk_DllHeading_Context {
    u8 m_0[0x8];
    KgApp *m_8;
    KgGfx *m_c;
    void *m_10;  // passed to sub_main_00117514
};

class Unk_DllHeading_this_00001D2C {
public:
    u8 unk_0[0x4];
    Unk_DllHeading_Context *m_4;  // 2 fn
    u8 unk_8[0xa4];
    Unk_main_vtable_005DDCC8 *m_AC;  // the 3D scene
    void *m_B0;  // 2 fn
};

#endif
