//! DllField:0x000E6CC8 sub_DllField_000E6CC8
#include "types.h"
#include "DllField/FieldMoveCtrl.h"

extern "C" bool sub_DllField_000E6CC8(FieldMoveCtrl *ctrl) {
    FieldMoveWorkFlags *flags = ctrl->m_34->m_100;
    return flags->m_E54 != -1 && flags->m_FC8 != 1;
}
