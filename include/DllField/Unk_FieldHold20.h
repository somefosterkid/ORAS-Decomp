#ifndef DLLFIELD_UNK_FIELDHOLD20_H
#define DLLFIELD_UNK_FIELDHOLD20_H

#include "types.h"

// Sub-object at +8 with an out-of-line destructor (code.bin:003A5E9C); layout unknown.
struct Unk_FieldOwned8 {
    ~Unk_FieldOwned8();
};

void f_DllField_000708C4(void* owner, void* slot);

// The game has many classes of this shape (told apart by N): a virtual destructor that
// releases the handle at +0x20 and then destroys the sub-object at +8.
template <int N>
class Unk_FieldHold20 {
public:
    virtual ~Unk_FieldHold20();
    u32 m_04;
    Unk_FieldOwned8 m_08;
    u8 m_09[0x17];
    void* m_20;
};

#endif
