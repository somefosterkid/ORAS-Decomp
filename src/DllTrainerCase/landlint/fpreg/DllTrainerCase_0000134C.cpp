//@flags: fpreg
//! DllTrainerCase:0x0000134C sub_DllTrainerCase_0000134C
#include "types.h"
#include "DllTrainerCase/Unk_DllTrainerCase_Entry4048.h"
#include "DllTrainerCase/sub_DllTrainerCase_000002E8.h"
#include "DllTrainerCase/sub_DllTrainerCase_000002F0.h"
#include "DllTrainerCase/sub_DllTrainerCase_00000238.h"
#include "DllTrainerCase/sub_DllTrainerCase_000002F8.h"
#include "DllTrainerCase/sub_DllTrainerCase_000001B8.h"
#include "DllTrainerCase/sub_DllTrainerCase_00000300.h"
#include "DllTrainerCase/sub_DllTrainerCase_00000308.h"

extern Unk_DllTrainerCase_Entry4048 data_DllTrainerCase_00004048[];

extern "C" void sub_DllTrainerCase_0000134C(Unk_DllTrainerCase_vtable_00004698 *object) {
    Unk_TC134C_Layout *layout;
    Unk_TC134C_Pane *pane;
    int index;
    u8 value[120];

    sub_DllTrainerCase_000002E8(value, object->m_74->m_4, 0xa0, 1);
    index = 0;
    do {
        Unk_DllTrainerCase_Heaps *v_74 = object->m_74;
        sub_DllTrainerCase_000002F0(object->m_18c, v_74->m_4, index, 0xa0, data_DllTrainerCase_00004048[index].m_20, 1);
        layout = sub_DllTrainerCase_00000238(object, 0);
        Unk_TC134C_Pane *rc = sub_DllTrainerCase_000002F8(layout, data_DllTrainerCase_00004048[index].m_8);
        pane = rc;
        if (pane == 0) {
            sub_DllTrainerCase_000001B8(0, 0, 0);
        }
        sub_DllTrainerCase_00000300(object->m_18c, index, pane, 0, 0);
        layout = sub_DllTrainerCase_00000238(object, 0);
        pane = sub_DllTrainerCase_000002F8(layout, data_DllTrainerCase_00004048[index].m_4);
        if (pane == 0) {
            sub_DllTrainerCase_000001B8(0, 0, 0);
        }
        sub_DllTrainerCase_00000300(object->m_18c, index, pane, 0, 0);
        index = index + 1;
    } while (index < 8);
    sub_DllTrainerCase_00000308(value);
}
