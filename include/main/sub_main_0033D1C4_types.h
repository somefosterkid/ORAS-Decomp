#ifndef INCLUDE_MAIN_SUB_MAIN_0033D1C4_TYPES_H
#define INCLUDE_MAIN_SUB_MAIN_0033D1C4_TYPES_H

#include "types.h"
#include "main/Unk_main_vtable_005DCC80.h"
#include "main/Unk_sub_main_0012BAFC_Arg0.h"

// the second argument of sub_main_0033D1C4: heap holder at +0x4
struct Unk_sub_main_0033D1C4_Arg1 {
    u32 m_0;
    Unk_sub_main_0012BAFC_Arg0 *m_4;
};

// one requested item: index into data_0057C21C
struct Unk_sub_main_0033D1C4_Request {
    u8 m_0;
    u32 m_4;
};

struct Unk_sub_main_0033D1C4_Row16 {
    u8 m_0;  // index into data_00580400
    u8 unk_1[0xf];
};

extern "C" Unk_sub_main_0033D1C4_Row16 data_0057C21C[];
extern "C" Unk_main_Entry5 data_005803D0[2];
extern "C" u32 data_005803F8;
extern "C" const u32 data_0057D264[];

#endif
