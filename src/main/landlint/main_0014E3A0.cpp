//! 0x0014E3A0 sub_main_0014E3A0
#include "types.h"
#include "Unk_main_vtable_005D4820.h"
#include "main/Unk_main_flow_0014E3AC_A0.h"
#include "main/Unk_main_001EA22C_Obj.h"
#include "Unk_GroupLists_004416FC.h"
#include "proto/sub_main_0014E3E4.h"
extern "C" void sub_main_001EA22C(Unk_main_001EA22C_Obj *a, void *b);
extern "C" void sub_main_0014E3A0(Unk_main_vtable_005D4820 *self) {
    Unk_main_001EA22C_Obj *o = static_cast<Unk_main_001EA22C_Obj *>(self->m_28);
    void *arg = self->m_30;
    switch (o->unk_6[0]) {
    case 1:
        sub_main_001EA22C(o, arg);
        break;
    case 0:
        sub_00126174(0, 0, 0);
        break;
    }
    sub_main_0014E3E4(reinterpret_cast<Unk_main_flow_0014E3AC_A0 *>(self));
}
