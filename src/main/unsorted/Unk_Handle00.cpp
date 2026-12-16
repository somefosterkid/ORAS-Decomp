#include "Unk_Handle00.h"
#include "proto/sub_0036EEFC.h"

u32 sub_0036ECC4(void* h);

// valid and not busy
//! 0x00402D54 _ZNK12Unk_Handle007IsReadyEv
bool Unk_Handle00::IsReady() const {
    if (sub_0036EEFC(m_00) != 0) {
        if (sub_0036ECC4(m_00) == 0) {
            return true;
        }
    }
    return false;
}
