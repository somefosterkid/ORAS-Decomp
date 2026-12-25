//@flags: O2
//! DllDendouDemo:0x000023D4 sub_DllDendouDemo_000023D4
#include "types.h"
#include "DllDendouDemo/Unk_DllDendouDemo_ModelSet.h"
#include "DllDendouDemo/sub_DllDendouDemo_000004E0.h"
#include "DllDendouDemo/sub_DllDendouDemo_000004E8.h"
#include "DllDendouDemo/sub_DllDendouDemo_000004F0.h"
static __forceinline void Piece1(void *v1_1, void *v2_1) { sub_DllDendouDemo_000004E8( v1_1 , v2_1 ); }
extern "C" s32 sub_DllDendouDemo_000023D4(Unk_DllDendouDemo_ModelSet *arg0, s32 arg1) {
    Unk_DllDendouDemo_ModelSet *arg0_c = arg0;
    Unk_main_00470D4C *model;
    s32 var_r0;
    Unk_DllDendouDemo_ModelSlot *slot;
    slot = &arg0_c->m_18[arg1];
    slot->m_13 = 0;
    if (slot->m_c != 0) {
        var_r0 = sub_DllDendouDemo_000004E0(slot->m_c);
        if (var_r0 != 0) {
            if (slot->m_12 != 1) {
                Piece1(arg0_c->m_14, slot->m_c);
                slot->m_c = 0;
                slot->m_11 = 0;
            } else {
                model = slot->m_c;
                if (model != 0) {
                    sub_DllDendouDemo_000004F0(model, arg0_c->m_10);
                    slot->m_12 = 0U;
                }
                return 0;
            }
        } else {
            return var_r0;
        }
    }
    var_r0 = 1;
    return var_r0;
}
