#ifndef INCLUDE_UNK_MAIN_BATCH3DC
#define INCLUDE_UNK_MAIN_BATCH3DC

#include "types.h"
#include "main/Unk_main_EventRequest.h"

struct Unk_sub_main_003FEE80_Arg0;

// code.bin 0x003DC1AC
struct Unk_main_003DC1AC_Obj {
    u8 unk_0[0x18];
    Unk_main_EventManager *m_18;
    u8 unk_1c[0x38];
    Unk_sub_main_003FEE80_Arg0 *m_54;
};

// code.bin 0x003DC8FC
struct Unk_main_003DC8FC_Save {
    u8 unk_0[0x13140];
    u8 m_13140;
};
struct Unk_main_003DC8FC_Zone {
    u8 unk_0[0xc];
    u16 m_c;
};
struct Unk_main_003DC8FC_Obj {
    Unk_main_003DC8FC_Save *m_0;
    u8 unk_4[0x24];
    Unk_main_003DC8FC_Zone *m_28;
};
struct Unk_main_003DC8FC_Arg1 {
    u8 unk_0[0x170];
    u32 m_170;
};
struct Unk_main_Entry00586B72 {
    u16 m_0;
    u16 m_2;
    u16 m_4;
    u16 m_6;
};
extern const Unk_main_Entry00586B72 data_00586B72[3];

#endif
