#ifndef INCLUDE_MAIN_UNK_SETROTATET_H
#define INCLUDE_MAIN_UNK_SETROTATET_H
// g6t8231: Unk_Obj3035F4::SetRotate (code.bin 0x00302F48) as a header template (a weak copy): the callers end in bl; pop, never a tail call.
#include "main/Unk_Obj3035F4.h"

template <class T> void sub_00302F48(Unk_Obj3035F4 *self, T x, T y, T z)
{
    self->SetRotate(x, y, z);
}

#endif
