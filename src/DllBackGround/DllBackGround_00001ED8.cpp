//@flags: fpreg
//! DllBackGround:0x00001ED8 sub_DllBackGround_00001ED8
#include "types.h"
#include "main/Unk_g6t8143.h"
#include "DllBackGround/sub_DllBackGround_000002C0.h"
#include "DllBackGround/sub_DllBackGround_000002C8.h"

extern "C" void sub_DllBackGround_00001ED8(Unk_DllBackGround_1ED8_Arg0 *value, Unk_DllBackGround_1ED8_Arg1 *value2)
{
    Unk_main_0012F9EC *sys;
    Unk_DllBackGround_1ED8_Node *node;
    Unk_DllBackGround_1ED8_Link *link;
    link = value2->m_0;
    value->m_8 = link;
    value->m_C = value2->m_4;
    value->m_4 = value2->m_8;
    value->m_10 = value2->m_C;
    value->m_14 = value2->m_10;
    value->m_18 = value2->m_14;
    value->m_1C = value2->m_18;
    sys = value2->m_1C;
    value->m_20 = sys;
    value->m_C8 = value2->m_20;
    value->m_CC = value2->m_24;
    value->m_D0 = value2->m_28;
    value->m_D4 = value2->m_34;
    value->m_D5 = 0;
    sub_DllBackGround_000002C0(sys, link->m_4, 0x88, value2->m_5F);
    sub_DllBackGround_000002C8(value->m_20, 0x88, value->m_8->m_4);
    value->m_DC = value2->m_3C;
    value->m_E0 = value2->m_40;
    value->m_E4 = value2->m_44;
    node = value2->m_48;
    value->m_E8 = node;
    if (node != 0) {
        value->m_EC = node->m_10;
    } else {
        value->m_EC = 0;
    }
    value->m_F0 = value2->m_4C;
    value->m_F4 = value2->m_50;
    value->m_F8 = value2->m_54;
    value->m_FC = value2->m_58;
    value->m_100 = value2->m_2C;
    value->m_104 = value2->m_30;
    value->m_118 = value2->m_5C;
    value->m_119 = value2->m_5D;
    value->m_218 = value2->m_5E;
    value->m_268 = value2->m_60;
    value->m_B0 = 0.0f;
    value->m_B4 = 0.0f;
    value->m_B8 = 0.0f;
    value->m_24 = 0;
    value->m_2C = 0;
    value->m_30 = 0;
    value->m_54 = 0;
    value->m_58 = 0;
    value->m_5C = 0;
    value->m_60 = 0;
    value->m_68 = 0;
    value->m_6C = 0;
    value->m_90 = 0;
    if (value->m_D4 == 0) {
        if (value2->m_38 != 0) {
            value->m_90 = value2->m_38;
            value->m_D5 = 1;
        }
    }
    {  // needed for the match
        s32 *at = &value->m_34;
        *at = 0;
    }
    value->m_44 = 0;
    value->m_70 = 0;
    value->m_80 = 0;
    value->m_38 = 0;
    value->m_48 = 0;
    value->m_74 = 0;
    value->m_84 = 0;
    value->m_3C = 0;
    value->m_4C = 0;
    value->m_78 = 0;
    value->m_88 = 0;
    value->m_40 = 0;
    value->m_50 = 0;
    value->m_7C = 0;
    value->m_8C = 0;
    value->m_238 = 0;
    value->m_23C = 0;
    value->m_240 = 0;
    value->m_244 = 0;
    value->m_248 = 0;
    value->m_24C = 0;
    value->m_250 = 0;
    value->m_251 = 0;
    value->m_258 = 0;
    value->m_AC = 0;
    value->m_AD = 0;
    value->m_D6 = 0;
    value->m_D7 = 0;
    value->m_D8 = 0;
    value->m_D9 = 0;
    value->m_94 = 0;
    value->m_9C = 0;
    value->m_98 = 0;
    value->m_A0 = 0;
    u8 t141 = value->m_141;
    value->m_A4 = 0;
    value->m_260 = 0.0f;
    value->m_25C = 0;
    value->m_13C = 0;
    value->m_264 = 8;
    value->m_11A = 0;
    value->m_140 = t141;
}
