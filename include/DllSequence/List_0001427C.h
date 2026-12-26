#ifndef INCLUDE_DLLSEQUENCE_LIST_0001427C_H
#define INCLUDE_DLLSEQUENCE_LIST_0001427C_H

#include "types.h"
#include "DllSequence/Obj_0001427C.h"
#include "DllSequence/Node_0001427C.h"
#include "DllSequence/Ent_0001427C.h"
#include "DllSequence/Iter_0001427C.h"

struct List_0001427C { Node_0001427C m_head; Iter_0001427C begin() { return Iter_0001427C(m_head.m_next); } Iter_0001427C end() { return Iter_0001427C(&m_head); } };

#endif
