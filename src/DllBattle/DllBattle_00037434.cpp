//! DllBattle:0x00037434 sub_DllBattle_00037434
//@flags: fpreg
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_00037434.h"
#include "DllBattle/Unk_DllBattle_struct_00037434_20.h"
#include "DllBattle/Unk_DllBattle_struct_00037434_24.h"
#include "DllBattle/Unk_DllBattle_struct_00037434_28.h"
#include "DllBattle/sub_DllBattle_000D26E8.h"
#include "DllBattle/sub_DllBattle_0005EBD0.h"
#include "Unk_main_vtable_005DF560.h"

extern "C" void sub_DllBattle_00037434(Unk_DllBattle_struct_00037434 *object, u32 value, Unk_main_vtable_005DF560 *object2) {
    u8 value2[40];

    if (object->m_24 != 0) {
        object->m_24->vf4(0);
    }
    if (object->m_28 != 0) {
        object->m_28->vf4(0);
    }
    if (object->m_37 == 0) {
        sub_DllBattle_000D26E8(object, value2, value, object2);
        object->m_20->vf6(value2);
        object->m_20->vf7(object->m_40, object->m_41);
        sub_DllBattle_0005EBD0(object->m_18, 0);
        object->m_40 = 1;
        object->m_41 = 0;
        object->m_20->vf4(1);
        object->m_2c = object->m_20;
        object->m_37 = 4;
    } else {
        sub_DllBattle_000D26E8(object, value2, value, object2);
        object->m_20->vf6(value2);
        object->m_20->vf7(object->m_40, object->m_41);
        sub_DllBattle_0005EBD0(object->m_18, 0);
        object->m_40 = 1;
        object->m_41 = 0;
        object->m_20->vf4(1);
        object->m_20->vf2();
        object->m_2c = object->m_20;
        object->m_37 = 1;
    }
    object->m_38 = (u8)value;
}
