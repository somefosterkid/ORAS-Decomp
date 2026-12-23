//! DllField:0x000D9320 sub_DllField_000D9320
#include "types.h"
#include "proto/sub_DllField_00000BD0.h"
#include "DllField/Unk_DllField_vtable_00107254.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" f32 sub_DllField_00090560(FieldEvActor *);


extern "C" f32 sub_DllField_000D9320(Unk_DllField_vtable_00107254 *arg0) {
    if (sub_DllField_00000BD0(arg0->m_c) == 0) {
        return 0.0f;
    }
    FieldEvActor *afret0 = sub_DllField_00000BD0(arg0->m_c);
    return sub_DllField_00090560(afret0);
}
