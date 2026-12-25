//! 0x0056DE60 sub_main_0056DE60
#include "types.h"
#include "main/Unk_main_vtable_005DEB68.h"

extern "C" bool sub_main_0056DE60(const Unk_main_Tag005DE818 *a, const Unk_main_Tag005DE818 *b)
{
    if (b == a) {
        return true;
    }
    return Unk_main_vtable_005DEB68::Tag()->vf0(b);
}
