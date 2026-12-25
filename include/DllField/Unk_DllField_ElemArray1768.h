#pragma once
#include "types.h"
#include "Unk_main_vtable_005DD974.h"

// element of the arrays DllField 0x0002B830/0x000A1694 tear down: stride 0x4C; sub_DllField_00001768
// reads +4 (state), +8 and +0x40 (a resource object) of it
class Unk_DllField_Elem1768 {
public:
    u8 unk_00[0x4c];
};

// element type of the first array of Unk_DllField_ElemArrays2B830 (only its destructor address is seen)
class Unk_DllField_Elem39E1B8;

struct Unk_DllField_ElemArrays2B830 {
    Unk_DllField_Elem39E1B8 *m_00;
    Unk_main_vtable_005DDA20 *m_elems;
    u32 m_count;
};

struct Unk_DllField_ElemArrayA1694 {
    Unk_main_vtable_005DDA20 *m_elems;
    u32 m_count;
};

extern "C" void sub_DllField_00001768(Unk_main_vtable_005DDA20 *elem, int release);
extern "C" void sub_DllField_00001760(void *array, void (*dtor)(void *));
extern "C" void sub_00374EE0(void *);
extern "C" void sub_0039E1B8(void *);
