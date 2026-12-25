#ifndef DLLTRADEDEMO_UNK_DLLTRADEDEMO_DEMO_H
#define DLLTRADEDEMO_UNK_DLLTRADEDEMO_DEMO_H

#include "types.h"

struct Unk_sub_004C8860_Arg0;
struct Unk_DllDendouDemo_Model;
struct Unk_DllSangoIntro_Node;
struct Unk_main_vtable_005DCC80_Target;
struct Unk_Rec64Table;
struct Unk_Rec64;

struct Unk_DllTradeDemo_Models {
    u8 unk_0[8];
    Unk_DllDendouDemo_Model *m_8;
    u8 unk_C[0x2c];
    Unk_DllSangoIntro_Node *m_38;
};

struct Unk_DllTradeDemo_Anim;
struct Unk_DllTradeDemo_Party {
    u8 unk_0[0x2d8];
    s32 m_2d8;
};
struct Unk_DllTradeDemo_Source {
    u8 unk_0[0xc];
    Unk_DllTradeDemo_Party *m_c;
};

// the object of sub_DllTradeDemo_0000119C
struct Unk_DllTradeDemo_Demo {
    u8 unk_0[8];
    Unk_sub_004C8860_Arg0 *m_8;
    Unk_main_vtable_005DCC80_Target *m_c;
    Unk_DllTradeDemo_Models *m_10;
    Unk_DllTradeDemo_Anim *m_14;
    Unk_DllTradeDemo_Source *m_18;
    u8 unk_1C[0x2c];
    s32 m_48;
};

#endif
