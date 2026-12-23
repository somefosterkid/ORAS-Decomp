#ifndef UNK_SUB_MAIN_00405370_H
#define UNK_SUB_MAIN_00405370_H

#include "types.h"
#include "MathTypes.h"
#include "Unk_Rec8_003821DC.h"

struct Unk_sub_main_00405370_Desc {
    u8 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    s32 m_28;
    s32 m_2c;
    s32 m_30;
    s32 m_34;
    s32 m_38;
    f32 m_3c;
    f32 m_40;
    s32 m_44;
    s32 m_48;

    Unk_sub_main_00405370_Desc() {
        m_0 = 2;
        m_4 = 0x200;
        m_8 = 0x100;
        m_c = 0x8058;
        m_10 = 0;
        m_14 = 0x20000;
        m_18 = 0;
        m_1c = 0;
        m_20 = 0;
        m_24 = 0;
        m_28 = 1;
        m_2c = 0x02000000;
        m_30 = 0;
        m_34 = 0;
        m_38 = 1;
        m_3c = 0.0f;
        m_40 = 1.0f;
        m_44 = 4;
        m_48 = 0;
    }
};

struct Unk_sub_main_00405370_Surface {
    s32 m_0[6];
    Vec4 m_18;
    s32 m_28[9];

    Unk_sub_main_00405370_Surface() {
        m_18.x = 0.0f;
        m_18.y = 0.0f;
        m_18.z = 0.0f;
        m_18.w = 1.0f;
    }
};

struct Unk_sub_main_00405370_Bind {
    Unk_Rec8_003821DC m_0;
    u8 m_8;
    s32 m_c;
    Unk_sub_main_00405370_Surface *m_10;
};

struct Unk_sub_main_00405370_Arg0 {
    u8 m_pad00[8];
    void *m_8;
    u8 m_pad0c[0x3c];
    void *m_48;
};

#endif
