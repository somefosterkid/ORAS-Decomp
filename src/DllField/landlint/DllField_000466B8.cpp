//! DllField:0x000466B8 sub_DllField_000466B8
#include "types.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/Unk_sub_DllField_000466B8_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00001D30(...);
extern "C" s32 sub_DllField_00002138(...);
extern "C" s32 sub_DllField_00081BE4(...);




extern "C" s32 sub_DllField_000466B8(Unk_sub_DllField_000466B8_Arg0 *arg0) {
    sub_DllField_00081BE4(arg0, arg0->m_a, 2, 1, 0xC);
    sub_DllField_00001F00(arg0->m_0, 0x49);
    sub_DllField_00001D30(arg0->m_0, 0x200000);
    sub_DllField_00002138(arg0->m_0);
    return 1;
}
