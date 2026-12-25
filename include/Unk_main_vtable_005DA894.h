#ifndef UNK_MAIN_VTABLE_005DA894_H
#define UNK_MAIN_VTABLE_005DA894_H

#include "types.h"
#include "Unk_main_RootObject.h"

// the block field_4 points into
struct Unk_main_StringBlock_005DA894 {
    s32 m_size;
    s16 m_text[1];
};

class Unk_main_vtable_005DA894 : public Unk_main_RootObject {
public:
    Unk_main_vtable_005DA894();  // a constructor, code.bin:0017F3C8: it reads nothing but this (ctors.csv)
    Unk_main_vtable_005DA894(const Unk_main_vtable_005DA894& other);  // code.bin:0017F3C8+: 0018BEE4
    virtual ~Unk_main_vtable_005DA894();

    // data members, from how the class's functions use this (tools/fields.py)
    s16 *field_4;  // +0x4, the string copy: a block with the length before the characters
};

#endif
