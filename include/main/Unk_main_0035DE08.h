#ifndef INCLUDE_MAIN_UNK_MAIN_0035DE08_H
#define INCLUDE_MAIN_UNK_MAIN_0035DE08_H
#include "types.h"
// the float range 0x0035DE44 places a position in
struct Unk_main_FadeRange_0035DE44 {
    u8 m_0[0x94];
    f32 m_94;  // start
    f32 m_98;  // end
    u8 m_9c[0x28];
    f32 m_c4;  // current
};
struct Unk_main_Item_0035DE08 {
    u8 m_0[4];
    f32 m_4;
    u8 m_8[0x15];
    u8 m_1d;  // changed
};
struct Unk_main_Items_0035DE08 {
    u8 m_0[0x25c];
    Unk_main_Item_0035DE08 **m_25c;
    u32 m_260;  // count
};
#endif
