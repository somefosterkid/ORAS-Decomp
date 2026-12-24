#ifndef UNK_DLLSANGOINTRO_OBJ_0000AF0C_H
#define UNK_DLLSANGOINTRO_OBJ_0000AF0C_H

#include "types.h"
#include "Vec3.h"
#include "DllSangoIntro/Unk_DllSangoIntro_this_0000382C.h"

// The object at data_DllSangoIntro_0000AF00 + 0xC: its first word is the flag tested at entry (tst #1),
// the object passed to sub_618 / sub_620, and the Xform sits at +0x28 (AF34). Names are guesses, offsets are the game's.
struct Unk_SI382C_Obj {
    s32 m_0;
    u8 unk_4[0x24];
    Unk_SI382C_Xform m_28;
};

struct Unk_SI382C_Data {
    u8 unk_0[0xC];
    Unk_SI382C_Obj m_C;
};

#endif
