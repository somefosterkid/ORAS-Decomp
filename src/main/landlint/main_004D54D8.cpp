//! 0x004D54D8 sub_main_004D54D8
#include "types.h"
#include "Unk_RailRec.h"

extern "C" u8 sub_main_004D54D8(Unk_main_vtable_005DEDE0 *self, Vec4 *pos) {
    Unk_RailRec *rec1;
    Unk_RailRec *rec2;
    Unk_RailVal *val;
    Unk_RailRec *rec;

    if (sub_main_004D7A00(self, pos, &rec1, &rec2, &val) == 0) {
        return 9U;
    }
    rec = rec1;
    if (rec == 0) {
        rec = rec2;
    }
    return rec->GetKind();
}
