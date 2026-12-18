#ifndef DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_VTABLE_0001ED88_H
#define DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_VTABLE_0001ED88_H

#include "types.h"
#include "Unk_main_RootObject.h"

#include "proto/sub_00160F18.h"

// Unknown class: a virtual destructor and a released pointer at +8.
class Unk_DllBattleMatch_vtable_0001ED88 : public Unk_main_RootObject {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001ED88();
    static void operator delete(void* p); // code.bin:001609E0

    void* m_unk_04;
    void* m_08;
};

#endif
