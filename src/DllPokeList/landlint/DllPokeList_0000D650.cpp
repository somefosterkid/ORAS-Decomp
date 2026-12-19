//! DllPokeList:0x0000D650 sub_DllPokeList_0000D650
#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012B08.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_DllPokeList_00000264.h"
extern "C" s32 sub_DllPokeList_0000073C(int, int, int, s32);
extern "C" s32 sub_DllPokeList_00000744(void);
extern "C" s32 sub_DllPokeList_0000D528(u8 *);




extern "C" s32 sub_DllPokeList_0000D650(Unk_DllPokeListVtable_00012B08 *arg0) {
    switch (arg0->m_124) {
    case 0:
        sub_DllPokeList_0000073C(2, 0, 8, 0);
        arg0->m_124 += 1;
        return 0;
    case 1:
        if (sub_DllPokeList_00000744() == 0) {
            return 0;
        }
        sub_DllPokeList_0000D528((u8 *)arg0);
        return 1;
    default:
        sub_DllPokeList_00000264(0, 0, 0);
        return 1;
    }
}
