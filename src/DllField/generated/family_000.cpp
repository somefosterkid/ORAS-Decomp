// written by tools/g6/genfamily.py: a matched sibling's source with this function's values; each matches

#include "types.h"
#include "DllField/FieldScriptArgs.h"
#include "DllField/Unk_Sub14E380.h"

u32 sub_0039DE78(u32, u32, u32, u32, u32, u32);
extern void* f_DllField_0008C078(void* obj);
extern u32 sub_003F5B1C(void* p);

//! DllField:0x00005C98 f_DllField_00005C98
u32 f_DllField_00005C98(u32 a)
{
    return sub_0039DE78(a, 0, 0, 0, 1, 0);
}

//! DllField:0x00005CC0 f_DllField_00005CC0
u32 f_DllField_00005CC0(u32 a)
{
    return sub_0039DE78(a, 0, 0, 0, 1, 0);
}

//! DllField:0x0002F580 f_DllField_0002F580
u32 f_DllField_0002F580(void* vm, const FieldScriptArgs* a) { return sub_003F5B1C(f_DllField_0008C078(a->m_ctx)); }

