//! 0x001E7B40 sub_main_001E7B40
#include "types.h"
#include "main/Unk_main_ArcCheckTypes.h"
#include "main/Unk_main_EventRequest.h"
#include "main/sub_main_004EAB9C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_main_001F4B48(...);


extern "C" u32 sub_main_001E7B40(Unk_main_EventWorld *arg0) {
    sub_main_004EAB9C(arg0->m_00);
    return sub_main_001F4B48();
}
