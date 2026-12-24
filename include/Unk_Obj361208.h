#ifndef UNK_OBJ361208_H
#define UNK_OBJ361208_H

#include "types.h"
#include "HeapNew.h"
#include "Unk_StructorLayouts.h"

// Names and fields are guesses; offsets are from the binary.
struct Unk_Obj361208 {
    u32 m_w00;
    Unk_main_Heap* m_p04;
    Unk_main_Heap* m_p08;
    Unk_main_vtable_005DE60C* m_p0C;
    Unk_main_vtable_005DE60C* m_p10;
    u8 m_flag14;
    void sub_00361208();
};

#endif
