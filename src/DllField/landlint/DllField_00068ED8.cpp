//! DllField:0x00068ED8 sub_DllField_00068ED8
#include "types.h"
#include "DllField/Unk_DllField_LayoutHolder.h"
#include "DllField/Unk_DllField_LayoutTables.h"
#include "DllField/FieldRandom.h"
#include "DllField/FieldAnimStep.h"
#include "DllField/sub_DllField_0006897C.h"
#include "DllField/sub_DllField_000011B8.h"
#include "DllField/sub_DllField_000011C0.h"
#include "DllField/sub_DllField_00001318.h"

extern "C" void sub_DllField_00068ED8(Unk_DllField_LayoutHolder *layoutHolder) {
    s32 value;
    s32 slot;
    u32 value2;
    const s32 *ptr;

    ptr = data_DllField_000FA044[layoutHolder->m_1d];
    do {
        value2 = sub_DllField_00000BF8(0x64);
        if (value2 < 0x28U) {
            layoutHolder->m_30 = ptr[0];
        } else if (value2 < 0x46U) {
            layoutHolder->m_30 = ptr[1];
        } else if (value2 < 0x55U) {
            layoutHolder->m_30 = ptr[2];
        } else if (value2 < 0x5FU) {
            layoutHolder->m_30 = ptr[3];
        } else if (value2 < 0x64U) {
            layoutHolder->m_30 = ptr[4];
        }
        value = layoutHolder->m_30;
    } while (value == -1);
    layoutHolder->m_30 = value + layoutHolder->m_11;
    sub_DllField_0006897C(layoutHolder, data_DllField_000FADA8[layoutHolder->m_11], 1);
    slot = layoutHolder->m_30;
    if (sub_DllField_000016F0(layoutHolder->m_4, slot) == 0) {
        sub_DllField_000011B8(layoutHolder->m_4, slot, 1);
    }
    sub_DllField_00001318(layoutHolder->m_4, slot, 0.0f);
    sub_DllField_000011C0(layoutHolder->m_4, slot, 1);
}
