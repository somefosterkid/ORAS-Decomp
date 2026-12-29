// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004CDDBC.cpp
// file: src/main/unsorted/sub_004CDDBC__0x004CDDBC.cpp
// The same shape as 0x004CDD5C with other constants or offsets; type and field names are guesses.
#include "types.h"
#include "main/upstream/sub_004CDDBC.h"

//! 0x004CDDBC sub_004CDDBC
extern "C" u32 sub_004CDDBC(Unk_main_Owner_sub_004CDDBC* owner, u32 at, u32 slot) {
    u32 visible = 0;
    Unk_main_Row_sub_004CDDBC* row = &owner->rows[at];
    switch ((row->kinds >> (slot * 8)) & 0xFF) {
    case 1:
        visible = static_cast<Unk_main_Shape_sub_004CDDBC*>(row->parts[slot])->visible;
        break;
    case 2:
        visible = static_cast<Unk_main_Group_sub_004CDDBC*>(row->parts[slot])->shape->visible;
        break;
    case 3:
        visible = static_cast<Unk_main_Other_sub_004CDDBC*>(row->parts[slot])->visible;
        break;
    }
    return visible;
}
