//! DllBattle:0x000A744C sub_DllBattle_000A744C
#include "types.h"
#include "DllBattle/sub_DllBattle_000007F8.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"
#include <new>
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllBattle_00000228(void* allocation);



#include "DllBattle/Unk_DllBattle_NodeList.h"

extern "C" void sub_DllBattle_000A744C(void) {
    if (data_DllBattle_001092B0.m_items != 0) {
        operator delete(sub_DllBattle_000007F8(data_DllBattle_001092B0.m_items));
        data_DllBattle_001092B0.m_items = 0;
    }
    if (data_DllBattle_001092B0.m_58 != 0) {
        sub_DllBattle_00000228(data_DllBattle_001092B0.m_58);
        data_DllBattle_001092B0.m_58 = 0;
    }
}
