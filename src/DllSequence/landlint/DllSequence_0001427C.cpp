//! DllSequence:0x0001427C sub_DllSequence_0001427C
#include "types.h"
#include "DllSequence/Obj_0001427C.h"
#include "DllSequence/Node_0001427C.h"
#include "DllSequence/Ent_0001427C.h"
#include "DllSequence/Iter_0001427C.h"
#include "DllSequence/List_0001427C.h"
#include "DllSequence/Mgr_0001427C.h"
extern "C" void sub_DllSequence_0001427C(Mgr_0001427C *mgr) {
    Iter_0001427C it = mgr->m_list.begin();
    if (it != mgr->m_list.end()) {
        do { Ent_0001427C *e = it.Get(); if (e->m_2a == 0) { e->v6(); e->m_2a = 1; } ++it; } while (it != mgr->m_list.end());
    }
}
