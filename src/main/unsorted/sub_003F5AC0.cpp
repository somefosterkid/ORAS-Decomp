#include "Unk_RecordCollection.h"

#include "main/Unk_IfaceResult.h"

extern Unk_IfaceResult* sub_004E3F90(Unk_Record* record);

//! code.bin:0x003F5AC0 sub_003F5AC0
bool sub_003F5AC0(Unk_Record* record, u32 mask) {
    bool ok = true;
    if ((mask & 2u) != 0) {
        if (record->flags_04.IsOn(8)) {
            ok = false;
        }
    }
    if ((mask & 4u) != 0) {
        if (record->flags_04.IsOn(10)) {
            ok = false;
        }
    }
    if ((mask & 6u) != 0) {
        Unk_IfaceResult* res = sub_004E3F90(record);
        if (res != 0 && res->ptr_1cc != 0) {
            ok = false;
        }
    }
    return ok;
}
