//@flags: fpreg
#include "DllBackGround/BackGround.h"

//! DllBackGround:0x00001BAC _ZN10BackGround10f_00001BACEa
void BackGround::f_00001BAC(s8 v) {
    m_d8 = v;
    switch (m_140) {
    case 3:
        if (m_158 != 0) {
            for (s32 i = 0; i < 8; i++) {
                if (m_158[m_15c].m_kind == 1) m_158[i].m_a->v18(m_d8);
            }
        }
        break;
    case 1: case 2: case 4: case 5: case 6: case 7:
        for (s32 i = 0; i < 3; i++) {
            if (m_170[i] != 0) m_170[i]->v07(m_d8);
        }
        break;
    }
}
