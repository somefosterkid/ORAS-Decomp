//@flags: fpreg
//! DllField:0x00035F94 sub_DllField_00035F94
#include "types.h"
#include "DllField/FieldSeqStep.h"
#include "DllField/FieldOwnerTeardown.h"
#include "DllField/FieldBatchG4983.h"
extern "C" void sub_DllField_00035F94(Unk_DllField_Self35F94 *self35F94) {
    u32 count = 0;
    Unk_DllField_Entry35F94 *entry35F94 = self35F94->m_4;
    do {
        if (entry35F94->m_0 == 0) {
            Unk_DllField_ObjA35F94 *objA35F94 = entry35F94->m_4;
            if ((objA35F94->m_30 != 0) && (objA35F94->m_40 != 0)) {
                sub_DllField_00000EB8(objA35F94->m_40, objA35F94->m_30);
            }
            objA35F94->m_40 = 0;
            Unk_DllField_ObjB35F94 *objB35F94 = entry35F94->m_8;
            if ((objB35F94->m_34 != 0) && (objB35F94->m_40 != 0)) {
                sub_DllField_00000EB8(objB35F94->m_40, objB35F94->m_34);
            }
            objB35F94->m_40 = 0;
        }
        if (entry35F94->m_4 != 0) {
            delete entry35F94->m_4;
            entry35F94->m_4 = 0;
        }
        if (entry35F94->m_8 != 0) {
            delete entry35F94->m_8;
            entry35F94->m_8 = 0;
        }
        entry35F94->m_0 = 2;
        entry35F94->m_4 = 0;
        count += 1;
        entry35F94->m_c = 0x5A;
        entry35F94++;
    } while (count < 6U);
    self35F94->m_0 = 0x218;
    self35F94->m_64 = 0;
}
