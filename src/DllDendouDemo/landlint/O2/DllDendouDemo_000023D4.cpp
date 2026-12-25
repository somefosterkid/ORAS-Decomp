//@flags: O2
//! DllDendouDemo:0x000023D4 sub_DllDendouDemo_000023D4
#include "types.h"
#include "DllDendouDemo/Unk_DllDendouDemo_ModelSet.h"
#include "DllDendouDemo/sub_DllDendouDemo_000004E0.h"
#include "DllDendouDemo/sub_DllDendouDemo_000004E8.h"
#include "DllDendouDemo/sub_DllDendouDemo_000004F0.h"
static __forceinline void Piece1(void *v1_1, void *v2_1) { sub_DllDendouDemo_000004E8( v1_1 , v2_1 ); }
extern "C" s32 sub_DllDendouDemo_000023D4(Unk_DllDendouDemo_ModelSet *modelSet, s32 index) {
    s32 result;
    Unk_DllDendouDemo_ModelSlot *slot;
    slot = &modelSet->m_18[index];
    slot->m_13 = 0;
    if (slot->m_c != 0) {
        result = sub_DllDendouDemo_000004E0(slot->m_c);
        if (result != 0) {
            if (slot->m_12 != 1) {
                Piece1(modelSet->m_14, slot->m_c);
                slot->m_c = 0;
                slot->m_11 = 0;
            } else {
                if (slot->m_c != 0) {
                    sub_DllDendouDemo_000004F0(slot->m_c, modelSet->m_10);
                    slot->m_12 = 0U;
                }
                return 0;
            }
        } else {
            return result;
        }
    }
    result = 1;
    return result;
}
