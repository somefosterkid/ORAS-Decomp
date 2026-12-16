#ifndef UNK_DLLBAG_UI1324C_H
#define UNK_DLLBAG_UI1324C_H

#include "types.h"

// A bag UI object. Names are guesses.
struct Unk_DllBag_Ui1324C {
    u8 pad_00[8];
    void* m_08;
    u8 pad_0c[0x60];
    u32 m_6c;

    void SetRow(u32 a, u32 b, u32 c, int flag);
};

#endif
