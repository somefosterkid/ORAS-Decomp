#ifndef INCLUDE_UNK_MAIN_00404FE4_OBJECT_H
#define INCLUDE_UNK_MAIN_00404FE4_OBJECT_H
#include "types.h"
// Object allocated by sub_main_00404FE4 (0x54 bytes) and the owner that keeps it at +0x48.
struct Unk_main_00404FE4_Object {
    u8 unk_00[0x54];
};
struct Unk_main_00404FE4_Owner {
    u8 unk_00[0x48];
    Unk_main_00404FE4_Object *m_48;
};
#endif
