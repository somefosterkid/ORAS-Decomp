//! 0x004EFCC0 _ZThn116_N21Unk_PadOwner_004EFCC05OnPadEP12Unk_InputPad
#include "main/Unk_PadOwner_004EFCC0.h"
#include "main/sub_main_004C86EC.h"
#include "main/sub_main_0034B2E8.h"
s32 Unk_PadOwner_004EFCC0::OnPad(Unk_InputPad *pad) {
    if ((m_84 != 0) && (sub_main_004C86EC(pad, 0x20, 0) != 0)) {
        sub_main_0034B2E8(m_10, 8);
        return 0;
    }
    return 1;
}
