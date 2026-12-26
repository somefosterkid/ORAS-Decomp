//@flags: fpreg
//! DllUSR113:0x00000E54 sub_DllUSR113_00000E54
#include "types.h"
#include <string.h>
#include "DllUSR113/sub_DllUSR113_000001D8.h"
#include "DllUSR113/Unk_DllUSR113_vtable_00002060.h"
#include "DllUSR113/sub_DllUSR113_000001F0.h"
extern "C" u8 sub_DllUSR113_00000E54(Unk_DllUSR113_vtable_00002060 *object, s32 index)
{
    if (index < 0) { sub_DllUSR113_000001D8(0, 0, 0); return 1; }
    f32 b[8]; f32 a[8];
    f32 *pa = a;  // needed for the match
    sub_DllUSR113_000001F0(pa, object->m_14, 0x20);
    memcpy(b, pa, 0x20);
    return ((u8 *)b)[index];
}
