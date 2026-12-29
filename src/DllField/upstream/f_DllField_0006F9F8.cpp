// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_0006F9F8.cpp
#include "DllField/upstream/f_DllField_0006F9F8.h"
//! DllField:0x0006F9F8 _ZN5field9subscreen3pss7subproc29PssSubProcBattleRequestWithIRD1Ev
namespace field { namespace subscreen { namespace pss { namespace subproc {
PssSubProcBattleRequestWithIR::~PssSubProcBattleRequestWithIR() {
    if (unk_CC != 0) {
        f_DllField_00003D38(f_DllField_000005F8());
        if (unk_CC != 0) {
            delete unk_CC;
            unk_CC = 0;
        }
    }
    if (unk_D8 != 0) {
        unk_D8->vf14(unk_8.unk_14);
        void* heap = unk_D8->unk_10;
        if (unk_D8 != 0) {
            delete unk_D8;
            unk_D8 = 0;
        }
        if (heap != 0) {
            f_DllField_00003D48(f_DllField_00003D40(), heap);
        }
    }
}

} } } }
