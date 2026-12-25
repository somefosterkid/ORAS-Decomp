//! DllPCMenu:0x00001EC8 sub_DllPCMenu_00001EC8
#include "types.h"
#include "DllPCMenu/Unk_DllPCMenu_struct_00000530.h"
#include "DllPCMenu/Unk_DllPCMenu_struct_00000530_28.h"
#include "DllPCMenu/Unk_DllPCMenu_struct_00000530_28_0.h"
#include "DllPCMenu/Unk_DllPCMenu_struct_00000530_28_0_18.h"
#include "DllPCMenu/Unk_DllPCMenu_struct_00000530_28_0_18_vtable.h"
#include "DllPCMenu/sub_DllPCMenu_00000FE4.h"
#include "DllPCMenu/sub_DllPCMenu_00000390.h"
#include "DllPCMenu/sub_DllPCMenu_000017A4.h"

static __forceinline s32 Clear(Unk_DllPCMenu_struct_00000530_28 *p, bool v) { p->m_8 = v; return 3; }
extern "C" s32 sub_DllPCMenu_00001EC8(Unk_DllPCMenu_struct_00000530 *object) {
    Unk_DllPCMenu_struct_00000530 *object2 = object;  // needed for the match
    void *ptr;
    Unk_DllPCMenu_struct_00000530_28_0_18 *object3;
    Unk_DllPCMenu_struct_00000530_28 *object4;
    Unk_DllPCMenu_struct_00000530_28 *object5;

    object5 = object2->m_28;
    if (sub_DllPCMenu_00000FE4(object2) == 0) {
        return 0xD;
    }
    object4 = object2->m_28;
    object3 = object4->m_0->m_18;
    if (object3 != 0) {
        object3->m_0->m_4(object3);
    }
    ptr = object4->m_18;
    if (ptr != 0) {
        operator delete(sub_DllPCMenu_00000390(ptr));
    }
    sub_DllPCMenu_000017A4(object5->m_0, 5, 0);
    { u32 *at_0 = &object2->m_1c; *at_0 = 0xE; }  // needed for the match
    return Clear(object2->m_28, false);
}
