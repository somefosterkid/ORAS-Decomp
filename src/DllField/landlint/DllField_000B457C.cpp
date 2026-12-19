//! DllField:0x000B457C sub_DllField_000B457C
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AAB8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_000B3FAC(u8 *, u8 *);
extern "C" s32 sub_DllField_000B40D4(u8 *, u8 *);


extern "C" s32 sub_DllField_000B457C(Unk_DllField_vtable_0010AAB8 *arg0) {
    s32 r = 0;
    u8 t = arg0->m_38;
    if (t == 0) {
        r = sub_DllField_000B40D4((u8 *)arg0, (u8 *)arg0);
    } else if (t == 1) {
        r = sub_DllField_000B3FAC((u8 *)arg0, (u8 *)arg0);
    }
    return r;
}
