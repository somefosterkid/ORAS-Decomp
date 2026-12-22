//! DllKawaigari:0x0003FFEC sub_DllKawaigari_0003FFEC
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_struct_0003FFEC.h"
#include "Unk_DllKawaigari_Root.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" void sub_DllKawaigari_00000340(u8 *obj, f32 a, f32 b, f32 c);

#include "Unk_DllKawaigari_Root.h"

extern "C" s32 sub_DllKawaigari_0003FFEC(u8 *arg0, Unk_DllKawaigari_struct_0003FFEC *arg1) {
    f32 v = arg1->m_4;
    u8 *obj = (u8 *)(data_DllKawaigari_0010CD64.m_4->m_68);
    if (obj != 0) {
        sub_DllKawaigari_00000340(obj, 0.0f, v, 0.0f);
    }
    return 0;
}
