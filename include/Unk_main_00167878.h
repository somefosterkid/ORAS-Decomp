#ifndef UNK_MAIN_00167878_H
#define UNK_MAIN_00167878_H

#include "types.h"
#include "Unk_Vec4f.h"

struct Unk_main_00167878Target;   // the object sub_00167878 writes (its +0x178 holds the slot tables)
struct Unk_main_00167878Res;      // optional fourth argument; name unknown

// sets one of three colour slots (idx < 3) of the target (code.bin v1.4 0x00167878)
extern "C" void sub_main_00167878(Unk_main_00167878Target *target, int idx, const Unk_Vec4f *colour,
                                  Unk_main_00167878Res *res);

// the owner of the colour the 0x0014BC80 / 0x0014BCD8 pair applies
struct Unk_main_0014BC80Obj {
    u8 m_unk0[0x34];
    Unk_Vec4f m_34;
    u8 m_unk44[0x10];
    Unk_main_00167878Res *m_54;
    Unk_main_00167878Res *m_58;
    u8 m_unk5c[0xa];
    u8 m_66;
};

#endif
