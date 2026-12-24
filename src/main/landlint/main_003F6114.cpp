//! 0x003F6114 sub_main_003F6114
#include "types.h"
#include "Unk_RecordCollection.h"
struct FieldEvActor;
#include "main/sub_main_004E3F90.h"
extern "C" void sub_main_0019C658(void *self, FieldEvActor *actor);
template <typename T> inline bool IsNe(T a, T b) { return a != b; }
extern "C" void sub_main_003F6114(Unk_RecordCollection *self, Unk_Record *record) {
    if (self->flags_36b0.IsOn(4) && !IsNe(record->flags_04.IsOn(0), true)) {
        if (sub_main_004E3F90((FieldGameSys *)(record))) {
            sub_main_0019C658(self->m_36bc, sub_main_004E3F90((FieldGameSys *)(record)));
        }
        record->flags_08.bits |= 0x2000000;
    }
}
