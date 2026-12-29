// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/PictureStarts.cpp
#include "types.h"
#include "DllBattle/upstream/PictureStarts.h"

namespace btl {

//! DllBattle:0x00051614 _ZN3btl13BtlvGaugeBaseC1EPvPKNS_10GaugeSetupES1_
BtlvGaugeBase::BtlvGaugeBase(void* owner, const GaugeSetup* setup, void* heap)
    : owner(owner), unk_8(setup->unk_0), unk_C(0), unk_10(0), unk_14(heap),
      unk_18(setup->unk_4), unk_1C(setup->unk_8), unk_20(setup->unk_C), unk_24(setup->unk_10),
      unk_28(setup->unk_14), unk_2C(setup->unk_18), unk_30(setup->unk_20), unk_34(2), unk_35(1),
      unk_38(-1), unk_44(0) {
}

}  // namespace btl
