#ifndef UNK_REC80_DLLFIELD_00016BA0_H
#define UNK_REC80_DLLFIELD_00016BA0_H

#include "types.h"
#include "Vec3.h"
#include "Vec2f.h"

// g6t916 (tools/g6/stackagg.py): the 80-byte record handed to sub_DllField_00016BA0 by address.
// g6t991: typed from DllField 0x0007FC1C, which copies it field by field from its argument (two Vec3 by ldm/stm,
// the 8-byte member at +0x3C through 0x000915B4) and negates both y components. Names are guesses.
struct Unk_DllField_Rec80Sub {
    u32 m_0;
    u32 m_4;
};
struct FieldEvActor;
class Unk_main_vtable_005DE3BC;

struct Unk_Rec80_DllField_00016BA0 {
    u8 m_0;
    u8 unk_1[3];
    Vec3 m_4;
    Vec3 m_10;
    u16 m_1C;
    u8 m_1E;
    u8 m_1F;
    u32 m_20;
    u32 m_24;
    u8 m_28;
    u8 m_29;
    u8 m_2A;
    u8 m_2B;
    u8 m_2C;
    u8 m_2D;
    u8 unk_2E[2];
    union {  // two floats (0x00054308 stores them from float registers); 0x0007FC1C copies them as words
        struct {
            u32 m_30;
            u32 m_34;
        };
        Vec2f m_30f;
    };
    u32 m_38;
    Unk_DllField_Rec80Sub m_3C;
    Unk_main_vtable_005DE3BC *m_44;  // a string (0x00054308 stores its StrBuf here)
    u16 m_48;
    u16 m_4A;
    FieldEvActor* m_4C;  // the actor of sub_DllField_00000BD0, or 0
};
// copies the +0x3C member (DllField 0x000915B4)
extern "C" void sub_DllField_000915B4(Unk_DllField_Rec80Sub *dst, const Unk_DllField_Rec80Sub *src);

#endif
