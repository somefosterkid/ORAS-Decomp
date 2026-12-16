#include "Unk_RecordCollection.h"

#include "main/Unk_Obj376868.h"

//! code.bin:0x00376868 sub_00376868
bool sub_00376868(void* unused, const Unk_Obj376868* obj) {
    (void)unused;
    if (obj->flag_1f6 != 0 && obj->flags_38.IsOn(0)) {
        return true;
    }
    return false;
}
