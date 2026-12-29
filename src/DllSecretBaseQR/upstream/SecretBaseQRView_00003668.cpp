// from lovinitvernon/oras-decomp (CC0), src/DllSecretBaseQR/netapp/sbqr/SecretBaseQRView/SecretBaseQRView_00003668.cpp
#include "types.h"
#include "DllSecretBaseQR/upstream/SecretBaseQRView_00003668.h"
//! DllSecretBaseQR:0x00003EB8 _ZThn120_N6netapp4sbqr16SecretBaseQRView7Handle7Ev
bool SecretBaseQRView::Handle7() {
    if (unk_208 != 0) {
        f_DllSecretBaseQR_00000448(unk_208);
        f_DllSecretBaseQR_00000450(unk_208);
    }
    if (unk_204 != 0) {
        unk_204->Vf1();
        unk_204 = 0;
    }
    unk_208 = 0;
    if (unk_20C != 0) {
        f_DllSecretBaseQR_00000198(unk_20C);
        unk_20C = 0;
    }
    return true;
}

}
}
