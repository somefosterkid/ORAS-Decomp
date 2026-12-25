#ifndef DLLEGGDEMO_UNK_DLLEGGDEMO_DEMO_H
#define DLLEGGDEMO_UNK_DLLEGGDEMO_DEMO_H

#include "types.h"

struct Unk_sub_004C8860_Arg0;
struct Unk_DllDendouDemo_Model;
struct Unk_DllSangoIntro_Node;
struct Unk_main_vtable_005DCC80_Target;
struct Unk_Rec64Table;
struct Unk_Rec64;

struct Unk_DllEggDemo_Models {
    u8 unk_0[8];
    Unk_DllDendouDemo_Model *m_8;
    u8 unk_C[0x2c];
    Unk_DllSangoIntro_Node *m_38;
};

struct Unk_DllEggDemo_Anim;
struct Unk_DllEggDemo_Source;

// the object of sub_DllEggDemo_00000E74
struct Unk_DllEggDemo_Demo {
    u8 unk_0[8];
    Unk_sub_004C8860_Arg0 *m_8;
    Unk_main_vtable_005DCC80_Target *m_c;
    Unk_DllEggDemo_Models *m_10;
    Unk_DllEggDemo_Anim *m_14;
    Unk_DllEggDemo_Source *m_18;
    u8 unk_1C[0x14];
    s32 m_30;
};

#endif
