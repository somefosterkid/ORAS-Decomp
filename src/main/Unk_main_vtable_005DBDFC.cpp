//@flags: fpreg
#include "Unk_main_vtable_005DBDFC.h"

//! 0x00321CDC Unk_main_vtable_005DBDFC::~Unk_main_vtable_005DBDFC@D0
//! 0x00321D08 Unk_main_vtable_005DBDFC::~Unk_main_vtable_005DBDFC@D1
Unk_main_vtable_005DBDFC::~Unk_main_vtable_005DBDFC()
{
}

//! 0x00321C34 Unk_main_vtable_005DBDFC::SetName
void Unk_main_vtable_005DBDFC::SetName(u32 a1, const char* name, u32 a3)
{
    u16* dst = m_bc;
    u32 tmp = a3;
    u32 tmp2;
    int k45 = 0x3f;
    u32 max = k45;
    for (u32 n = 0; n < max; n++) {
        s32 c = *name;
        if (c == 0) {
            break;
        }
        *dst++ = c;
        name++;
    }
    *dst = 0;
    u32 tmp3 = a1;
    tmp2 = tmp3;
    sub_00323128(&m_4, m_3c, tmp2, m_bc, tmp);
}

// 0x00321BCC (Handle::Load) not matched: the game calls sub_00149EFC with bl, we tail-call; best 11w
