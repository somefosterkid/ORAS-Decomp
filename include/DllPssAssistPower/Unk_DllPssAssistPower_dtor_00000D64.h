#ifndef INCLUDE_UNK_DLLPSSASSISTPOWER_DTOR_00000D64_H
#define INCLUDE_UNK_DLLPSSASSISTPOWER_DTOR_00000D64_H

#include "DllPssAssistPower/Unk_DllPssAssistPower_vtable_000046E8.h"

// The class behind the destructors at 00000D64 (deleting) and 00000D9C: they store the base's vptr and
// inline its body (the register use of an inlined base destructor), as title::TitleProc's do. No vtable is known.
class Unk_DllPssAssistPower_dtor_00000D64 : public Unk_DllPssAssistPower_vtable_000046E8 {
public:
    virtual ~Unk_DllPssAssistPower_dtor_00000D64();
};

#endif
