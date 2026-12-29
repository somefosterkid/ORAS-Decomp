// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004CDD5C.cpp
// file: src/main/unsorted/sub_004CDD5C__0x004CDD5C.cpp
// Type and field names below are guesses.
#include "types.h"
#include "main/upstream/sub_004CDD5C.h"

//! 0x004CDD5C sub_004CDD5C
extern "C" u32 sub_004CDD5C(Unk_main_Owner_sub_004CDD5C* owner, u32 at, u32 slot) {
    u32 visible = 1;
    Unk_main_Row* row = &owner->rows[at];
    switch ((row->kinds >> (slot * 8)) & 0xFF) {
    case 1:
        visible = static_cast<Unk_main_Shape*>(row->parts[slot])->visible;
        break;
    case 2:
        visible = static_cast<Unk_main_Group*>(row->parts[slot])->shape->visible;
        break;
    case 3:
        visible = static_cast<Unk_main_Other*>(row->parts[slot])->visible;
        break;
    }
    return visible;
}
