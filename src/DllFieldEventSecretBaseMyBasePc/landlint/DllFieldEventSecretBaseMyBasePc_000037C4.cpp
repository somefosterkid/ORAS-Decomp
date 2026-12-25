//! DllFieldEventSecretBaseMyBasePc:0x000037C4 sub_DllFieldEventSecretBaseMyBasePc_000037C4
#include "types.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_00007494.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_MyBaseMenu.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012344.h"
#include "DllFieldEventSecretBaseMyBasePc/sub_DllFieldEventSecretBaseMyBasePc_00000460.h"
#include "DllFieldEventSecretBaseMyBasePc/sub_DllFieldEventSecretBaseMyBasePc_00000470.h"
#include "DllFieldEventSecretBaseMyBasePc/sub_DllFieldEventSecretBaseMyBasePc_00000480.h"
#include "DllFieldEventSecretBaseMyBasePc/sub_DllFieldEventSecretBaseMyBasePc_000004A0.h"
#include "DllFieldEventSecretBaseMyBasePc/sub_DllFieldEventSecretBaseMyBasePc_000004C0.h"
#include "DllFieldEventSecretBaseMyBasePc/sub_DllFieldEventSecretBaseMyBasePc_00000560.h"
#include "DllFieldEventSecretBaseMyBasePc/sub_DllFieldEventSecretBaseMyBasePc_00000570.h"
#include "DllFieldEventSecretBaseMyBasePc/sub_DllFieldEventSecretBaseMyBasePc_00000578.h"
#include "DllFieldEventSecretBaseMyBasePc/sub_DllFieldEventSecretBaseMyBasePc_00000580.h"
#include "DllFieldEventSecretBaseMyBasePc/sub_DllFieldEventSecretBaseMyBasePc_000001B0.h"

extern "C" u32 sub_DllFieldEventSecretBaseMyBasePc_000037C4(Unk_DllFieldEventSecretBaseMyBasePc_vtable_00007494 *self, Unk_InputDeviceSet *devices)
{
    u32 soundId;
    Unk_InputPad *pad;
    SecretBaseMyBaseEntry *entry;
    Unk_DllUSSecretBase_vtable_00012344 *piece;
    u32 value;

    if (sub_DllFieldEventSecretBaseMyBasePc_00000480(self->m_48) != 0) {
        sub_DllFieldEventSecretBaseMyBasePc_000002A8(0, 0, 0);
        return 0;
    }
    pad = sub_DllFieldEventSecretBaseMyBasePc_00000460(devices, 1);
    if (sub_DllFieldEventSecretBaseMyBasePc_00000570(self->m_48) != 0) {
        soundId = 0x60020;
        if (sub_DllFieldEventSecretBaseMyBasePc_00000470(pad, 0x200, 1) != 0) {
                entry = sub_DllFieldEventSecretBaseMyBasePc_000004A0(self->m_48);
                piece = entry->m_4;
                if (sub_DllFieldEventSecretBaseMyBasePc_00000578(self->m_48) != 0) {
                    value = sub_DllFieldEventSecretBaseMyBasePc_00000580(piece->m_18, 5);
                    sub_DllFieldEventSecretBaseMyBasePc_00000560(piece, value);
                } else {
                    value = sub_DllFieldEventSecretBaseMyBasePc_00000580(piece->m_18, 3);
                    sub_DllFieldEventSecretBaseMyBasePc_00000560(piece, value);
                }
                sub_DllFieldEventSecretBaseMyBasePc_000004C0(self->m_48);
                sub_DllFieldEventSecretBaseMyBasePc_000001B0(soundId, 0, -1, 0);
                return 1;
        } else if (sub_DllFieldEventSecretBaseMyBasePc_00000470(pad, 0x100, 1) != 0) {
                entry = sub_DllFieldEventSecretBaseMyBasePc_000004A0(self->m_48);
                piece = entry->m_4;
                if (sub_DllFieldEventSecretBaseMyBasePc_00000578(self->m_48) != 0) {
                    value = sub_DllFieldEventSecretBaseMyBasePc_00000580(piece->m_18, 4);
                    sub_DllFieldEventSecretBaseMyBasePc_00000560(piece, value);
                } else {
                    value = sub_DllFieldEventSecretBaseMyBasePc_00000580(piece->m_18, 2);
                    sub_DllFieldEventSecretBaseMyBasePc_00000560(piece, value);
                }
                sub_DllFieldEventSecretBaseMyBasePc_000004C0(self->m_48);
                sub_DllFieldEventSecretBaseMyBasePc_000001B0(soundId, 0, -1, 0);
                return 1;
        }
    }
    return 0;
}
