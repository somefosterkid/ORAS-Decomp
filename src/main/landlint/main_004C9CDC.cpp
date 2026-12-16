//! 0x004C9CDC sub_main_004C9CDC
#include "types.h"
#include "main/Unk_sub_main_004C9CDC_Arg0_28_8_0.h"
#include "main/Unk_sub_main_004C9CDC_Arg0_28_8.h"
#include "main/Unk_sub_main_004C9CDC_Arg0_28.h"
#include "main/Unk_sub_main_004C9CDC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" f32 sub_main_004C9CDC(Unk_sub_main_004C9CDC_Arg0 *arg0) {
    if ((s32) arg0->m_24 <= 0) {
        return 0.0f;
    }
    return arg0->m_28->m_8->m_0->m_20((u8 **)(arg0->m_28->m_8));
}
