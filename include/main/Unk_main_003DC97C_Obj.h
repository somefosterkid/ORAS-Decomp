#ifndef INCLUDE_MAIN_UNK_MAIN_003DC97C_OBJ_H
#define INCLUDE_MAIN_UNK_MAIN_003DC97C_OBJ_H

#include "types.h"

struct Unk_main_EventContext;

// the object at +0x1C of the 0x003DC97C table: only +0x14 is read there
struct Unk_main_003DC97C_Obj1C {
    u8 unk_00[0x14];
    Unk_main_EventContext *m_14;  // +0x14: handed to sub_main_0010E080
};

#endif
