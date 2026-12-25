#ifndef UNK_MAIN_004C4664_OBJ_H
#define UNK_MAIN_004C4664_OBJ_H

#include "types.h"

// what code.bin 0x004C4664 reads; the class is unknown
struct Unk_main_004C4664_Obj {
    s32 m_0;    // the program (0x00320AFC binds it before the upload)
    u8 m_4[0x54];
    s32 m_58;   // the uniform location the matrix goes to
};

#endif
