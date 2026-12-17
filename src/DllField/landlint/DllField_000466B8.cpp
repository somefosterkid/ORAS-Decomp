//! DllField:0x000466B8 sub_DllField_000466B8
#include "types.h"
#include "DllField/FieldEventState.h"
#include "DllField/sub_DllField_00001F00.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00001D30(...);
extern "C" s32 sub_DllField_00002138(...);
extern "C" s32 sub_DllField_00081BE4(...);




extern "C" u32 sub_DllField_000466B8(FieldEventState *arg0) {
    sub_DllField_00081BE4(arg0, arg0->m_unk0a, 2, 1, 0xC);
    sub_DllField_00001F00(arg0->m_unk00, 0x49);
    sub_DllField_00001D30(arg0->m_unk00, 0x200000);
    sub_DllField_00002138(arg0->m_unk00);
    return 1;
}
