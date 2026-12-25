//! DllField:0x000086C0 sub_DllField_000086C0
#include "types.h"
#include "DllField/Land4614.h"
#include "DllField/Unk_DllField_vtable_00106C0C.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/FmKawaigari.h"
#include "DllField/Unk_000E5D98.h"
#include "DllField/sub_DllField_000935C8.h"
#include "DllField/sub_DllField_000002C8.h"
#include "DllField/sub_DllField_00000280.h"
#include "DllField/sub_DllField_00000288.h"
#include "DllField/sub_DllField_000080F4.h"
#include "DllField/sub_DllField_00000540.h"
#include "DllField/sub_DllField_000002E0.h"

extern "C" s32 sub_DllField_000086C0(Unk_DllField_vtable_00106C0C *object) {
    Unk_DllField_4614_Work *work;
    Unk_DllField_4614_Work *work2;
    Unk_DllSangoZukan_214E4_Res *mem;
    Unk_DllField_4614_List *mem2;
    Unk_DllField_4614_List *mem3;
    Unk_DllField_4614_View *mem4;

    switch (object->m_24) {
    default:
        sub_DllField_00000330(0, 0, 0);
        return 1;
    case 0:
        sub_DllField_000935C8(object->m_44->m_48->f_DllField_000E5D98(), 1);
        work = object->m_48;
        mem = static_cast<Unk_DllSangoZukan_214E4_Res *>(sub_DllField_000001F8(0x18, work->m_4));
        if (mem != 0) {
            mem = sub_DllField_000002C8(mem);
        }
        work->m_14 = mem;
        mem2 = static_cast<Unk_DllField_4614_List *>(sub_DllField_000001F8(0xC, work->m_4));
        if (mem2 != 0) {
            mem2 = sub_DllField_00000280(mem2, work->m_4);
        }
        work->m_48 = mem2;
        mem3 = static_cast<Unk_DllField_4614_List *>(sub_DllField_000001F8(0xC, work->m_4));
        if (mem3 != 0) {
            mem3 = sub_DllField_00000280(mem3, work->m_8);
        }
        work->m_4c = mem3;
        sub_DllField_00000288(work->m_14, work->m_4, work->m_8, work->m_48, mem3);
        mem4 = static_cast<Unk_DllField_4614_View *>(sub_DllField_000001F8(0x1500, work->m_14->m_4));
        if (mem4 != 0) {
            mem4 = sub_DllField_000080F4(mem4, work->m_14, work->m_c);
        }
        work->m_18 = mem4;
        { Unk_DllField_4614_Work **at_4 = &mem4->m_80; *at_4 = work; }  // needed for the match
        work->m_1c = 0U;
        work->m_1d = 0U;
        object->m_24 = object->m_24 + 1;
        /* fallthrough */
    case 1:
        work2 = object->m_48;
        if (work2->m_18 != 0) {
            sub_DllField_00000540(work2->m_18);
        }
        if (work2->m_1c == 1) {
            object->m_28 = object->m_48->m_1d;
            object->m_30 = object->m_48->m_20;
            object->m_38 = object->m_48->m_28;
            sub_DllField_000002E0(object->m_3c, object->m_48->m_2c);
            object->m_24 = object->m_24 + 1;
        }
        return 0;
    case 2:
        sub_DllField_000935C8(object->m_44->m_48->f_DllField_000E5D98(), 0);
        return 1;
    }
}
