#include "Unk_RecordCollection.h"
#include "proto/sub_003EFA7C.h"
#include "proto/sub_0019C558.h"


//! code.bin:0x003F1644 sub_003F1644
void sub_003F1644(Unk_Record* record, u32 arg) {
    sub_0019C558(arg, &record->sub_bc);
    if (sub_003EFA7C(&record->sub_bc)) {
        record->flags_08.bits |= 0x04000000u;
    }
}
