//@flags: O2
//! 0x003B5898 sub_main_003B5898
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "main/sub_main_003B33D0.h"

static inline void ReadRecord(const Unk_main_vtable_005DE8D4 *src, Unk_main_vtable_005DE8D4_Record *out) {
    sub_main_003B33D0(src->m_c, out);
}
extern "C" void sub_main_003B5898(Unk_main_vtable_005DE8D4 *dst, const Unk_main_vtable_005DE8D4 *src) {
    ReadRecord(src, &data_00687918);
    dst->Load(&data_00687918);
}
