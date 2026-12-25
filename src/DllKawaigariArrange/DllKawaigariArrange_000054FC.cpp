//! DllKawaigariArrange:0x000054FC sub_DllKawaigariArrange_000054FC
#include "types.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34_C.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000180.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000188.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000002B8.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00001AC4.h"

extern "C" s32 sub_DllKawaigariArrange_000054FC(Unk_DllKawaigariArrange_struct_00000648 *object)
{
    Unk_DllKawaigariArrange_struct_00000648_34 *p = object->m_34;
    switch (object->m_28) {
    case 0:
        { Unk_DllKawaigariArrange_struct_00000648_34_C *c = p->m_c; s32 k = 2; sub_DllKawaigariArrange_00000180(c->m_4, 0, k, 1, 1); }
        object->m_28++;
        break;
    case 1:
        if (sub_DllKawaigariArrange_000002B8(p->m_c->m_4, 0, 2) != 0) {
            sub_DllKawaigariArrange_00000188(p->m_c->m_4, 0, 2, 0);
            { Unk_DllKawaigariArrange_struct_00000648_34_C *c = p->m_c; s32 k = 0x15; sub_DllKawaigariArrange_00000180(c->m_4, 0, k, 1, 1); }  // needed for the match
            object->m_28++;
        }
        break;
    case 2:
        if (sub_DllKawaigariArrange_000002B8(p->m_c->m_4, 0, 0x15) != 0) {
            sub_DllKawaigariArrange_00000188(p->m_c->m_4, 0, 0x15, 0);
            sub_DllKawaigariArrange_00001AC4(object);
            object->m_28 = 0;
            return 5;
        }
        break;
    }
    return 4;
}
