//@flags: fpreg
//! 0x003F15F8 sub_main_003F15F8
#include "types.h"
#include "Unk_RecordCollection.h"
#include "proto/sub_003EFA7C.h"
extern "C" void sub_main_003F15F8(Unk_Record *record, const Unk_MoveModel_Probe *probe) {
    record->sub_bc = *probe;
    if (sub_003EFA7C(&record->sub_bc)) {
        record->flags_08.bits |= 0x04000000u;
    }
}
