//! DllTownmap:0x0000A530 sub_DllTownmap_0000A530
#include "types.h"
#include "main/Unk_Table3C.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F4B4.h"
#include "DllTownmap/sub_DllTownmap_00000278.h"
#include "proto/sub_DllTownmap_000003B8.h"

extern "C" void sub_DllTownmap_0000A530(Unk_DllTownmap_vtable_0000F4B4 *arg0, s32 arg1, s32 arg2) {
    sub_DllTownmap_00000278(arg0->m_5c, 0, sub_DllTownmap_000003B8(arg0->m_7c, arg1)->m_c, arg2);
}
