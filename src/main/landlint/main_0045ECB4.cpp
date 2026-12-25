//! 0x0045ECB4 sub_main_0045ECB4
// fuzzy twin of 0x0045ED0C sub_main_0045ED0C (tools/g6/fuzzytwin.py, similarity 0.683)
#include "types.h"
#include "Unk_main_vtable_005E097C.h"
#include "main/Unk_main_Bits0045ECBC.h"
#include "main/sub_main_0045ECBC.h"

/* Warning: missing "bx $lr" in last block of sub_main_0045ECB4 (initial). */


extern "C" s32 sub_main_0045ECB4(Unk_main_vtable_005E097C *arg0, s32 af_p1) {
    return sub_main_0045ECBC((Unk_main_Bits0045ECBC *)arg0->m_8, af_p1);
}