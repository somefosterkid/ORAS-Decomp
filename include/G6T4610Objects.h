// Objects seen only through the offsets the code touches (g6t4610); names are guesses.
#ifndef INCLUDE_G6T4610OBJECTS_H
#define INCLUDE_G6T4610OBJECTS_H

#include "types.h"
#include "Vec2f.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DCCE8.h"

// DllSangoIntro:00003794
struct Unk_SI3794_Anim;
struct Unk_SI3794_Inner {
    u8 unk_0[0x14];
    s32 m_14;
};
struct Unk_SI3794_Outer {
    u8 unk_0[0x18];
    Unk_SI3794_Inner *m_18;
};
struct Unk_SI3794_Obj {
    u8 unk_0[0x18];
    Unk_SI3794_Outer *m_18;
    u8 unk_1C[0x14];
    s32 m_30;
    u8 unk_34[0x4];
    s32 m_38;
    Unk_SI3794_Anim *m_3c;
};

// DllSparringMenu:00005B98 (argument is a listener base inside the screen)
struct Unk_SM5B98_Listener {
    u32 m_0;
};
struct Unk_SM5B98_Base {
    u8 unk_0[0x84];
};
struct Unk_SM5B98_Screen : public Unk_SM5B98_Base, public Unk_SM5B98_Listener {
    u32 m_88;
    u32 m_8c;
};

// DllTrainerCase:0000134C
struct Unk_TC134C_Layout;
struct Unk_TC134C_Pane;
// DllNumberInput:00000B48
struct Unk_NI_Loader;
struct Unk_NI_Sub {
    u8 unk_0[0x14];
    Unk_main_vtable_005DCC80_Target *m_14;
    Unk_NI_Loader *m_18;
};

#endif
