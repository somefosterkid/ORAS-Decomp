//! DllSparring:0x000116B4 sub_DllSparring_000116B4
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_00019188.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllSparring_vtable_00019188_Target;
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "DllSparring/Unk_DllSparring_PlaceCmd_0000C574.h"
extern "C" f32 sub_DllSparring_00000860(Unk_DllSparring_vtable_00019188_Target *);


extern "C" f32 sub_DllSparring_000116B4(Unk_DllSparring_vtable_00019188 *arg0) {
    Unk_DllSparring_vtable_00019188_Target *temp_r0;

    if (arg0->m_10 == 0) {
        sub_DllSparring_00000238(0, 0, 0);
    }
    f32 r = 0.0f;
    temp_r0 = arg0->m_10;
    if (temp_r0 != 0) {
        r = sub_DllSparring_00000860(temp_r0);
    }
    return r;
}
