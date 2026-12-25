//! DllField:0x000934F4 sub_DllField_000934F4
#include "types.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/Unk_DllField_MoveKind_000934F4.h"
#include "DllField/sub_DllField_00089948.h"

extern "C" void sub_DllField_000934F4(Unk_DllField_Owner_000934F4 *owner, Unk_DllField_Source_000934F4 *source) {
    Unk_DllField_Owner_000934F4 *owner2 = owner;  // needed for the match
    s32 value;
    s32 value2;
    Unk_DllField_Result1E4 *result1E4;
    Unk_DllField_Result1E4 *result1E42;
    value = source->vf6();
    value2 = value;
    if (value == 2) {
        Unk_DllField_Source_000934F4 *source2 = source;  // needed for the match
        switch (source2->m_80) {
        default:
            break;
        case 1:
            value2 = 1;
            break;
        case 3:
            value2 = 3;
            break;
        case 4:
            value2 = 4;
            break;
        case 5:
            value2 = 5;
            break;
        case 6:
            value2 = 6;
            break;
        case 7:
            value2 = 7;
            break;
        case 0:
            value2 = 8;
            break;
        case 8:
            value2 = 9;
            break;
        }
        result1E4 = owner2->m_4->m_60->m_1C->m_1E4;
        result1E42 = result1E4;
        result1E42->m_14 = source2->m_9d;
        result1E42->m_15 = sub_DllField_00089948(source2);
    }
    owner2->m_4->m_60->m_1C->m_1E4->m_0 = value2;
}
