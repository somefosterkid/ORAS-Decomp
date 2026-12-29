//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00063B34.cpp
#include "DllBattle/upstream/f_DllBattle_00063B34.h"
//! DllBattle:0x00063B34 _ZN3btl9BtlvModelC1EPvj
BtlvModel::BtlvModel(void* made, u32 which)
{
    unk_C0 = -1;
    unk_C4 = -1;
    unk_C8 = 0;
    unk_F8 = 0;
    unk_FC = 0;
    unk_138 = 0;
    unk_B4 = 0;
    unk_CC = 0;
    room = made;
    kind = which;
}

}
