//! 0x004E91DC sub_main_004E91DC
#include "types.h"
#include "main/Unk_batch_004E62F8.h"
#include "proto/sub_main_0011F074.h"
#include "Unk_main_vtable_005DCF34.h"

extern "C" void sub_main_004E91DC(Unk_Obj_004E91DC **arg0, Unk_main_vtable_005DE3BC *arg1) {
    Unk_Obj_004E91DC *obj;
    if (!(*arg0 != 0)) {
        sub_main_0011F074(0, 0, 0);
        if (*arg0 == 0) {
            sub_main_0011F074(0, 0, 0);
        }
    }
    obj = *arg0;
    switch (obj->m_234[0] != 0) {
    case 1:
        if (obj == 0) sub_main_0011F074(0, 0, 0);
        sub_main_003A5F00(arg1, (*arg0)->m_234);
        break;
    case 0:
        if (obj == 0) sub_main_0011F074(0, 0, 0);
        sub_main_003A5F00(arg1, (*arg0)->m_21a);
        break;
    }
}
