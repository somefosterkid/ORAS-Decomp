//! DllPhotoViewer:0x00000A28 sub_DllPhotoViewer_00000A28
#include "types.h"
#include "DllPhotoViewer/sub_DllPhotoViewer_000001E8.h"
#include "DllPhotoViewer/Unk_DllPhotoViewer_vtable_000022D8.h"
#include "DllPhotoViewer/Unk_DllPhotoViewer_vtable_000022D8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern u8 data_DllPhotoViewer_00002000;
extern s32 data_DllPhotoViewer_00002164;

extern "C" u8 sub_DllPhotoViewer_00000A28(Unk_DllPhotoViewer_vtable_000022D8 *arg0) {
    u8 temp_r0;
    u8 var_r0;

    temp_r0 = arg0->m_b8;
    if (temp_r0 != 1) {
        if (temp_r0 != 2) {
            var_r0 = 6;
        } else {
            sub_DllPhotoViewer_000001E8(0x60003, 0, -1, 0);
            var_r0 = 0;
        }
        return var_r0;
    }
    arg0->m_c4 = (s32) *(((s32 *)((u8 *)&data_DllPhotoViewer_00002164 + (arg0->m_5c[arg0->m_59] * 4))));
    arg0->m_c8 = 6;
    sub_DllPhotoViewer_000001E8(0x60001, 0, -1, 0);
    return *(&data_DllPhotoViewer_00002000 + arg0->m_5c[arg0->m_59]);
}
