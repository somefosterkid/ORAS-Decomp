//! 0x004B9D54 sub_main_004B9D54
#include "types.h"
#include "Unk_main_vtable_005DBD7C.h"
// a header function in the game (out of line, weak: its self call is not a tail call)
extern "C" __inline __attribute__((used)) bool sub_main_004B9D54(Unk_main_vtable_005DBD7C *self, Unk_main_vtable_005DBD7C *target)
{
    Unk_main_vtable_005DBD7C *p = (Unk_main_vtable_005DBD7C *)self->m_c;
    if (p != 0) {
        if (p == target) {
            return true;
        }
        return sub_main_004B9D54(p, target);
    }
    return false;
}
