//! DllField:0x000B497C sub_DllField_000B497C
#include "types.h"
#include "Unk_Rec16_0016BE00.h"
#include "DllField/Unk_sub_DllField_000B497C.h"

extern "C" Unk_Rec16_0016BE00 sub_DllField_000005A0(u32 unit);
extern "C" void sub_DllField_000005C8(u32 party);
extern "C" u32 sub_DllField_000005E8(u32 party, u32 id);
extern "C" void sub_DllField_00003BA8(void *owner, s32 kind);
extern "C" void sub_DllField_00005168(u32 party, u32 id);
extern "C" void sub_DllField_0000D7F8(Unk_DllField_PmnProc *proc, s32 kind, const Unk_Rec16_0016BE00 *rec);
extern "C" u32 sub_DllField_00070880(Unk_sub_DllField_000B497C *self);

extern "C" s32 sub_DllField_000B497C(Unk_sub_DllField_000B497C *self)
{
    if (sub_DllField_00070880(self) == 0) {
        Unk_sub_DllField_000B497C_Result *result = self->m_28;
        u32 party = self->m_18->m_38;
        sub_DllField_000005C8(party);
        switch (result->m_1c) {
        case 2:
            sub_DllField_00005168(party, result->m_18);
            return 0x26;
        case 1: {
            Unk_sub_DllField_000B497C_Listener *listener = reinterpret_cast<Unk_sub_DllField_000B497C_Listener *>(self->m_38->Get24());
            u32 unit = sub_DllField_000005E8(party, result->m_18);
            if (unit != 0) {
                Unk_Rec16_0016BE00 rec = sub_DllField_000005A0(unit);
                sub_DllField_0000D7F8(self->m_38, 1, &rec);
                listener->vf1(unit, 0);
            }
            return 0x26;
        }
        case 3:
            return 0x20;
        case 4:
            sub_DllField_00003BA8(self->m_14, 0xb);
            return 0x21;
        case 5:
            sub_DllField_00003BA8(self->m_14, 10);
            return 0x22;
        case 6:
            sub_DllField_00003BA8(self->m_14, 0x15);
            return 0x23;
        case 7:
            return 0x24;
        case 8:
            sub_DllField_00003BA8(self->m_14, 0xd);
            return 0x25;
        }
    }
    return 0;
}
