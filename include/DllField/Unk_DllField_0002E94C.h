#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_0002E94C_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_0002E94C_H
#include "types.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/Unk_DllField_this_00033430.h"

struct Unk_DllField_Owner_0002E94C {
    u8 unk_0[0xc];
    u32 m_c;
};
struct Unk_DllField_Self_0002E94C {
    u8 unk_0[0x18];
    u32 m_18;
    u8 m_1c;
    u8 unk_1d[3];
    Unk_DllField_Owner_0002E94C *m_20;
    u32 m_24;
    u8 m_28;
    u8 unk_29[3];
    s32 m_2c;
    Unk_DllField_Cell_00033430 m_30;
    Unk_DllField_Cell_00033430 m_34[3];
};
struct Unk_DllField_Task_0002E94C;
struct Unk_DllField_List_0002E94C;
struct Unk_DllField_World_0002E94C {
    u8 unk_0[0x15400];
    u8 m_15400;
};
struct Unk_DllField_Sub_0002E94C {
    u8 unk_0[0x36c0];
    Unk_DllField_Task_0002E94C *m_36c0;
};
struct Unk_DllField_Src_0002E94C {
    Unk_DllField_World_0002E94C *m_0;
    u8 unk_4[0x1c];
    Unk_DllField_Sub_0002E94C *m_20;
};
struct Unk_DllField_Sys_0002E94C {
    u8 unk_0[0x10c];
    FieldMoveMapData *m_10c;
};
struct Unk_DllField_Arg_0002E94C {
    u8 unk_0[0x1c];
    Unk_DllField_Src_0002E94C *m_1c;
    u8 unk_20[0x28];
    Unk_DllField_Sys_0002E94C *m_48;
};
#endif
