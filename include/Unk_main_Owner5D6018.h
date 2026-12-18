#ifndef UNK_MAIN_OWNER5D6018_H
#define UNK_MAIN_OWNER5D6018_H

#include "types.h"
#include "Unk_main_vtable_005D6208.h"

// Guessed: a small holder whose +4 member is an object of the 005D6018 family (deleted with its own virtual destructor).
class Unk_main_Owner5D6018 {
public:
    u8 unk_00[4];
    Unk_main_vtable_005D6018* m_4;
};

extern "C" void sub_main_0052EAE0(Unk_main_Owner5D6018* self);

#endif
