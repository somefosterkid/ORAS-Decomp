//@flags: fpreg
//! 0x005789C8 sub_main_005789C8
#include "types.h"
#include "Unk_ModelDrawDepth_005789C8.h"

using namespace Unk_ModelDrawNs_005418D4;

extern "C" Unk_DrawModels_005418D4 sub_main_005789C8(Unk_main_vtable_005DBC74 **begin, Unk_main_vtable_005DBC74 **end,
                                                     Unk_DrawModels_005418D4 visitor) {
    for (; begin != end; ++begin) {
        Unk_main_vtable_005DBC74 ** h0 = begin;
        Unk_main_vtable_005DBC74 *model = *h0;
        DrawDepthModel_005418D4<false>(visitor, *begin);
    }
    return visitor;
}
