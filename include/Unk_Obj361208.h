#ifndef UNK_OBJ361208_H
#define UNK_OBJ361208_H

#include "types.h"

// Names and fields are guesses; offsets are from the binary.
struct Unk_Alloc361208 {
    virtual ~Unk_Alloc361208();
};

struct Unk_Obj361208 {
    u32 m_w00;
    void* m_p04;
    void* m_p08;
    Unk_Alloc361208* m_p0C;
    Unk_Alloc361208* m_p10;
    u8 m_flag14;
    void sub_00361208();
};

#endif
