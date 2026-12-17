//! DllField:0x000D4D34 f_DllField_000D4D34
// fuzzy twin of DllField:0x000D3F0C f_DllField_000D3F0C (tools/g6/fuzzytwin.py, similarity 1.000)
//@flags: fpreg
#include "DllField/FieldK.h"
#include "Unk_DllBattle_vtable_000E57E0.h"


bool f_DllField_000D4D34(FieldFlagOwner* o)
{
    if (o->m_12a == 0)
    {
        f_DllField_000699C4(o, 0);
        o->m_134 = 2.0f;
        o->m_12c = 1;
    }
    float z = 0.0f;
    if ((o->m_12a & 1) == 0)
    {
        o->m_134 = -o->m_134;
        f_DllField_000694E4(o, o->m_134, z);
        f_DllField_000693CC(o, o->m_134, z);
    }
    if (o->m_12a == 10)
    {
        f_DllField_000694E4(o, z, z);
        f_DllField_000693CC(o, z, z);
        o->m_12a = 0;
        o->m_12c = 0;
        return false;
    }
    o->m_12a++;
    return true;
}