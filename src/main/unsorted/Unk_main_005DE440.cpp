#include "Unk_main_vtable_005DE440.h"

//! 0x001FC140 Unk_main_vtable_005DE440::vf4
void Unk_main_vtable_005DE440::vf4(const Unk_main_vtable_005DE440_Arg* a1)
{
    const Unk_main_vtable_005DE440_Arg* req = a1;
    u32 id = req->m_18;
    Unk_main_vtable_005DE440_Buf buf;
    sub_main_001FBCE8(&buf);
    sub_main_001FBC60(&buf);
    m_8->vf1(id, 0);
}
