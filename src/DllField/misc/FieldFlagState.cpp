//@flags: fpreg
#include "DllField/FieldK.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

//! DllField:0x000D455C f_DllField_000D455C
bool f_DllField_000D455C(FieldFlagOwner* o)
{
    switch (o->m_12a)
    {
    case 0:
        f_DllField_000699C4(o, 0);
        f_DllField_00074630(o, 0, 4, 1);
        f_DllField_000697F0(o, f_DllField_000698DC(o));
        o->m_12c = 1;
        o->m_12a++;
        break;
    case 1:
        if (sub_0012FAD8(o->m_98, 4))
        {
            u32 id = 4;
            if (sub_0016B670(o->m_98, id))
                sub_0014D580(o->m_98, id);
            o->m_12a = 0;
            o->m_12c = 0;
            return false;
        }
        break;
    }
    return true;
}
