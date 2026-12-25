//! DllField:0x00054F58 sub_DllField_00054F58
#include "types.h"
#include "DllField/Unk_Field36.h"
#include "main/Unk_main_EventRequest.h"
#include "Unk_main_vtable_005DEFD8.h"
#include "proto/sub_DllField_00002948.h"
#include "proto/sub_DllField_00002958.h"
#include "proto/sub_DllField_00002A58.h"
#include "proto/sub_DllField_00002A60.h"
#include "proto/sub_DllField_00002940.h"


extern "C" s32 sub_DllField_00054F58(void)
{
    Unk_F36Sys *sys = sub_003FE92C();
    Unk_main_EventManager *mgr = static_cast<Unk_main_EventManager *>(sys->m_sys0C->m_obj18);
    void *obj = sys->m_obj1C;
    if (sub_DllField_00002948(obj, 2) != 0)
        sub_DllField_00002958(obj, 2);
    if (sub_DllField_00002948(obj, 4) != 0)
        sub_DllField_00002958(obj, 4);
    Unk_main_vtable_005DEFD8 *ev = new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DEFD8(sub_main_0012BC9C(mgr));
    sub_DllField_00002A58(sys, ev);
    sub_DllField_00002A60(sys);
    sub_DllField_00002940(sys);
    return 0;
}
