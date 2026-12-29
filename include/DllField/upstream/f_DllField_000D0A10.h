#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000D0A10_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000D0A10_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/field/subscreen/FieldMenu/f_DllField_000D0A10.cpp: the declarations of that file; names are guesses
#include "types.h"

// Tells the parts of an owner which field they are in. All names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_Place;
struct Unk_DllField_Owner_f_DllField_000D0A10;

struct Unk_DllField_Field_f_DllField_000D0A10 {
    u8 pad_0[0x174];
    Unk_DllField_Owner_f_DllField_000D0A10* m_owner;
};

struct Unk_DllField_Listener_f_DllField_000D0A10 {
    u8 pad_0[0xC];
    Unk_DllField_Field_f_DllField_000D0A10* m_field;
};

bool f_DllField_000016F0(u32 a0, u32 a1);
void f_DllField_00003990(u32 a0, u32 a1);

class Unk_DllField_Part_f_DllField_000D0A10 {
public:
    void SetPlace(Unk_Place* place);
    void SetField(Unk_DllField_Field_f_DllField_000D0A10* field);
    void Stop(u32 index);

    u8 pad_0[0x98];
    u32 unk_98;
    u8 pad_9C[0x40];
    Unk_Place* m_place;
    u32 unk_E0;
    u8 pad_E4[4];
    Unk_DllField_Field_f_DllField_000D0A10* m_field;
    u8 pad_EC[0x14];
    u8 unk_100;
    u8 pad_101[0x33];
    Unk_DllField_Listener_f_DllField_000D0A10* unk_134;
    Unk_DllField_Listener_f_DllField_000D0A10* unk_138;
};

struct Unk_DllField_Owner_f_DllField_000D0A10 {
    u8 pad_0[0x4C];
    Unk_DllField_Part_f_DllField_000D0A10* unk_4C;
    u32 unk_50;
    Unk_DllField_Part_f_DllField_000D0A10* unk_54;
};

#endif
