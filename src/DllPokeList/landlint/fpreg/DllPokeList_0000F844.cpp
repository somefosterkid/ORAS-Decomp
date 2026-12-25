//@flags: fpreg
#include "DllPokeList/Unk_DllPokeListVtable_00012B54.h"
#include "proto/sub_DllPokeList_0000051C.h"
#include "proto/sub_DllPokeList_00000624.h"
#include "proto/sub_DllPokeList_0000062C.h"
#include "proto/sub_DllPokeList_00000634.h"

extern "C" void sub_DllPokeList_0000063C(Unk_sub_main_003612E8 *self);

static __forceinline void Del(Unk_DllPokeListVtable_00012B54_Poly *&p) {
    if (p) {
        delete p;
        p = 0;
    }
}

static __forceinline void Finalize(Unk_DllPokeListVtable_00012B54 *self) {
    if (self->m_28) {
        delete self->m_28;
        self->m_28 = 0;
        Del(self->m_20);
        sub_DllPokeList_0000051C();
        Unk_QuadScene *x = sub_DllPokeList_00000624();
        sub_DllPokeList_0000062C(x);
        sub_DllPokeList_00000634(x);
        sub_DllPokeList_0000063C(&self->m_8);
    }
}

//! DllPokeList:0x0000F844 _ZN30Unk_DllPokeListVtable_00012B54D0Ev
//! DllPokeList:0x0000F8FC _ZN30Unk_DllPokeListVtable_00012B54D1Ev
Unk_DllPokeListVtable_00012B54::~Unk_DllPokeListVtable_00012B54() {
    Finalize(this);
    Del(m_24);
}
