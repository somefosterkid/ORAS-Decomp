#ifndef UNK_STATEENTRY_DLLBATTLE_00004FD8_H
#define UNK_STATEENTRY_DLLBATTLE_00004FD8_H

#include "types.h"
#include "m2c_pmf.h"

// The two words of a stored member function (ARM C++ ABI: function or vtable offset, this adjustment).
struct Unk_StateFunc_DllBattle_00004FD8 {
    M2cPmf m_func;
};

// A state function with its counter: sub_DllBattle_00004FD8 puts one at +0x1EC of its object.
struct Unk_StateEntry_DllBattle_00004FD8 {
    Unk_StateFunc_DllBattle_00004FD8 m_func;
    s32 m_8;

    Unk_StateEntry_DllBattle_00004FD8(const Unk_StateFunc_DllBattle_00004FD8 &func) : m_func(func), m_8(0) {}
};

#endif
