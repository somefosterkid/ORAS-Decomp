//@flags: fpreg
//! 0x003C789C sub_003C789C
#include "main/Unk_sub_003C789C_Arg0.h"

void sub_003CBD8C(u32, u32, u32);

bool sub_003C789C(Unk_sub_003C789C_Arg0* p, u32 t) {
    switch (p->m_04) {
    case 0:
        if (t == 0) return true;
        if (p->m_02 == 1) break;
        if (t == 4 || t == 5) return true;
        break;
    case 1:
        if (t == 3) return true;
        if (p->m_02 == 1) break;
        if (t == 5 || t == 7) return true;
        break;
    case 2:
        if (t == 2) return true;
        if (p->m_02 == 1) break;
        if (t == 4 || t == 6) return true;
        break;
    case 3:
        if (t == 1) return true;
        if (p->m_02 == 1) break;
        if (t == 7 || t == 6) return true;
        break;
    case 4:
        return true;
    case 5:
        if (t == 2 || t == 3) return true;
        if (p->m_02 == 1) break;
        if (t == 7 || t == 6 || t == 4 || t == 5) return true;
        break;
    case 6:
        if (t == 0 || t == 1) return true;
        if (p->m_02 == 1) break;
        if (t == 7 || t == 6 || t == 4 || t == 5) return true;
        break;
    default:
        sub_003CBD8C(0, 0, 0);
        break;
    }
    return false;
}
