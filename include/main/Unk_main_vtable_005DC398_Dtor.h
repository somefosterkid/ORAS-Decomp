#ifndef UNK_MAIN_VTABLE_005DC398_DTOR_H
#define UNK_MAIN_VTABLE_005DC398_DTOR_H
#include "main/Unk_main_vtable_005DC398.h"
// The game inlines BasicSound's destructor into the destructors of the derived sounds; the out-of-line copy is
// src/main/unsorted/Unk_main_vtable_005DC398.cpp. Include this only in a derived class's destructor file.
inline Unk_main_vtable_005DC398::~Unk_main_vtable_005DC398() { m_state9B = 3; }
#endif
