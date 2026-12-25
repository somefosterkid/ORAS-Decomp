//@flags: fpreg
//! DllBag:0x00013FC8 sub_DllBag_00013FC8
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C9C.h"
#include "DllBag/Unk_DllBag_NextProcArgs.h"
#include "DllBag/sub_DllBag_00011898.h"
#include "DllBag/sub_DllBag_00000C60.h"
#include "DllBag/sub_DllBag_00000C68.h"
#include "DllBag/sub_DllBag_00000C70.h"
#include "DllBag/sub_DllBag_00000C78.h"
#include "DllBag/sub_DllBag_00000218.h"

extern "C" s32 sub_DllBag_00013FC8(Unk_DllBag_vtable_00015C9C *object, CroSceneOwner *owner) {
    switch (sub_DllBag_00011898(object->m_24)) {
    case 1: {
        Unk_DllBag_NextProcArgs *p = static_cast<Unk_DllBag_NextProcArgs *>(object->m_24->m_8.m_48);
        sub_DllBag_00000C60(p->m_0, owner, p->m_4);
        return 0;
    }
    case 2: {
        Unk_DllBag_NextProcArgs *p = static_cast<Unk_DllBag_NextProcArgs *>(object->m_24->m_8.m_48);
        CroSceneOwner *a = owner;  // needed for the match
        sub_DllBag_00000C68(a, p->m_c, p->m_6c, p->m_5c, 0);
        return 0;
    }
    case 0:
        return 0;
    case 3: {
        CroSceneOwner *a = owner;  // needed for the match
        sub_DllBag_00000C70(a, static_cast<Unk_DllBag_NextProcArgs *>(object->m_24->m_8.m_48));
        return 0;
    }
    case 4: {
        CroSceneOwner *a = owner;  // needed for the match
        sub_DllBag_00000C78(a, static_cast<Unk_DllBag_NextProcArgs *>(object->m_24->m_8.m_48));
        return 0;
    }
    default:
        sub_DllBag_00000218(0, 0, 0);
    case 5:
        return 1;
    }
}
