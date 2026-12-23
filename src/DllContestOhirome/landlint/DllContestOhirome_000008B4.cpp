//! DllContestOhirome:0x000008B4 sub_DllContestOhirome_000008B4
#include "types.h"
#include "DllContestOhirome/sub_DllContestOhirome_000001C8.h"
#include "DllContestOhirome/Unk_DllContestOhirome_vtable_00003304.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" u8 *sub_DllContestOhirome_00000190(u32 size, void* heap);
extern "C" s32 sub_DllContestOhirome_000001C0(int);

extern "C" u8 *sub_DllContestOhirome_000006C4(u8 *, void *, void *, s32);




extern "C" s32 sub_DllContestOhirome_000008B4(Unk_DllContestOhirome_vtable_00003304 *arg0) {
    Unk_DllContestOhirome_vtable_00003304_Poly *var_r0;

    arg0->m_28 = sub_DllContestOhirome_000001C8(sub_DllContestOhirome_000001C0(0x16), 0x1E1, 0x450000, 0, 0);
    arg0->m_2c = sub_DllContestOhirome_000001C8(sub_DllContestOhirome_000001C0(0x17), 0x1E2, 0x01B60000, 0, 0);
    var_r0 = (Unk_DllContestOhirome_vtable_00003304_Poly *)sub_DllContestOhirome_00000190(0x34, arg0->m_28);
    if (var_r0 != 0) {
        var_r0 = (Unk_DllContestOhirome_vtable_00003304_Poly *)sub_DllContestOhirome_000006C4((u8 *)var_r0, arg0->m_28, arg0->m_2c, arg0->m_3c);
    }
    arg0->m_30 = var_r0;
    var_r0->m_28 = (s32) arg0->m_38;
    return 1;
}
