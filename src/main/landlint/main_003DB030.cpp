//! 0x003DB030 sub_main_003DB030
#include "types.h"
#include "main/Unk_sub_main_003DB030_Arg0_0.h"
#include "main/Unk_sub_main_003DB030_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_main_0014EA9C(...);
extern "C" s32 sub_main_001D7C0C(...);
extern "C" s32 sub_main_003B68C0(...);




extern "C" void sub_main_003DB030(Unk_sub_main_003DB030_Arg0 *arg0) {
    if (arg0 != 0) {
        if (arg0->m_28 != 0) {
            if (arg0->m_270 != 0) {
                sub_main_003B68C0();
                _ZdlPv();
                arg0->m_270 = 0;
            }
            sub_main_001D7C0C(&arg0->m_30);
            arg0->m_28 = 0U;
        }
        arg0->m_0->m_4((u8 *)arg0);
        return;
    }
    sub_main_0014EA9C(0, 0, 0);
}
