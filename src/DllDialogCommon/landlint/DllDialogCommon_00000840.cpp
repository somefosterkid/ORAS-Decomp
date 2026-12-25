//! DllDialogCommon:0x00000840 sub_DllDialogCommon_00000840
#include "types.h"
#include "DllDialogCommon/DialogCommon.h"
#include "DllDialogCommon/Unk_DllDialogCommon_vtable_00001248.h"

extern "C" s32 sub_DllDialogCommon_00000840(Unk_DllDialogCommon_vtable_00001248 *self, s32 key) {
    Unk_DllDialogCommon_vtable_00001208 *system = self->m_7c;
    if (system != 0) {
        switch (key) {
        case 4:
        case 0xA:
            system->SetFlag(0);
            return 0;
        case 5:
        case 0xD:
            system->SetFlag(1);
            return 0;
        case 0x10:
            system->SetFlag(2);
            return 0;
        }
    }
    return 1;
}
