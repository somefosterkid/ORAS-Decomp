//! 0x004722A8 sub_main_004722A8
#include "types.h"
#include "DllBattle/SmallOwned.h"
#include "DllBattle/Unk_DllBattle_Child.h"

extern "C" s32 sub_main_004722A8(Unk_DllBattle_Child *child) {
    Unk_DllBattle_Child_20_4 *child2;
    if (child->m_341 == 0) {
        return 1;
    }
    if (child->m_33b != 0) {
        return 0;
    } else {
        child2 = &child->m_20->m_4;
    }
    if (child2->m_10 >= child2->m_18) {
        return 1;
    }
    return 0;
}
