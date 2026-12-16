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
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u32 m_04;
    Unk_FieldOwned8 m_08;
    u8 m_09[0x17];
    void* m_20;
    u8 m_24[0x14];
};

// Secondary bases of the derived classes (their own vtables sit at +0x38 and +0x50).
struct Unk_FieldBase38 {
    virtual void vf0();
    virtual void vf1();
    u8 m_04[0x14];
};

struct Unk_FieldBase50 {
    virtual void vf0();
    u8 m_04[8];
};

extern "C" void sub_0048AE58(void* a, void* b);

class Unk_FieldDerivedA : public Unk_FieldHold20<101>, public Unk_FieldBase38, public Unk_FieldBase50 {
public:
    virtual ~Unk_FieldDerivedA();
    void* m_5c;
};

template <int N>
Unk_FieldHold20<N>::~Unk_FieldHold20()
{
    Unk_FieldHold20<N>* t = this;
    if (t->m_20)
        f_DllField_000708C4(t, &t->m_20);
}

#endif
