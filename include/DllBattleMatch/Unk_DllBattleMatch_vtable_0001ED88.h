#ifndef DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_VTABLE_0001ED88_H
#define DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_VTABLE_0001ED88_H

#include "types.h"

void sub_00160F18(void* p); // code.bin:00160F18, releases the object

// Unknown class: a virtual destructor and a released pointer at +8.
class Unk_DllBattleMatch_vtable_0001ED88 {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001ED88();
    static void operator delete(void* p); // code.bin:001609E0

    void* m_unk_04;
    void* m_08;
};

#endif
