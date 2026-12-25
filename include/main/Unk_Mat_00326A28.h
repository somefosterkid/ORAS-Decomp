#ifndef UNK_MAT_00326A28_H
#define UNK_MAT_00326A28_H
#include "types.h"
#include "Unk_Rec32_003269A4.h"
// Object behind the picture's +0x13c pointer, as sub_main_00326A28 uses it. Names unknown.
struct Unk_Mat_00326A28 {
    u8 unk_0[0x2c];
    u32 m_2c;
    u32 m_30;
    Unk_Rec32_003269A4 *m_34;
    Unk_Rec32_003269A4 *Get34() const;  // removed getter of m_34
    u8 unk_38[0x15];
    u8 m_4d;
};
struct Unk_Word_00326A28 {
    u32 m_0 : 8;
    u32 m_8 : 8;
    u32 m_10 : 16;
};
struct Unk_Size16_00326A28 {
    u16 width;
    u16 height;
};
#endif
