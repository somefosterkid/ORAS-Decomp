#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000D2BE0_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000D2BE0_H

#include "types.h"
#include "proto/sub_0034CC1C.h"
#include "proto/sub_004C5410.h"
#include "proto/sub_main_0012FE04.h"
#include "proto/sub_main_0012FE30.h"

class Unk_main_EventPlayer;
struct Unk_main_CueReader;

struct Unk_DllField_000D2BE0_Slot {
    u8 unk_0[0x24];
    s32 m_24;
};

struct Unk_DllField_000D2BE0_Group {
    u8 unk_0[0x28];
    Unk_DllField_000D2BE0_Slot* m_28[5];
    s32 m_3C[3];
    u8 unk_48[0xB8];
    s32 m_100;
    u8 m_104;
    u8 unk_105[6];
    u8 m_10B;

    bool IsReady() const {
        for (u32 i = 0; i < 3; i++) {
            s32 index = m_3C[i];
            if (index == -1) {
                return false;
            }
            if (m_28[index]->m_24 != 4) {
                return false;
            }
        }
        return true;
    }
};

// The six words copied from +0x14C to +0x164.
struct Unk_DllField_000D2BE0_Info {
    u32 m_0;
    u32 m_4;
    u8 m_8;
    u32 m_C;
    u32 m_10;
    u32 m_14;
};

struct Unk_DllField_000D2BE0 {
    u8 unk_0[0xC0];
    void* m_C0;
    u8 unk_C4[0x20];
    u32 m_E4;
    u8 unk_E8[0x10];
    u8* m_F8;
    u8 unk_FC[8];
    Unk_main_EventPlayer* m_104;
    u32 m_108;
    s32 m_10C;
    u8 unk_110[0x18];
    u16 m_128;
    u16 m_12A;
    u8 unk_12C[0x20];
    Unk_DllField_000D2BE0_Info m_14C;
    Unk_DllField_000D2BE0_Info m_164;
    u8 unk_17C[0x40];
    Unk_DllField_000D2BE0_Group* m_1BC;

    u32 GetCode() {
        switch (sub_0034CC1C(m_C0)) {
        case 0:
        case 1:
        case 2:
            return 0x11;
        case 3:
            return sub_004C5410(m_C0);
        default:
            return 0x11;
        }
    }

    bool NeedsCode() const {
        if (m_128 == 0x10) {
            if (m_12A != 3) {
                return false;
            }
        } else if (m_128 == 0x11) {
            return false;
        }
        return true;
    }
};

extern "C" {
void sub_DllField_000D60E0(Unk_DllField_000D2BE0_Group* group);
void sub_DllField_000D653C(Unk_DllField_000D2BE0_Group* group);
void sub_DllField_000D8A18(Unk_DllField_000D2BE0_Slot* slot);
bool sub_DllField_00003AA0(u8* flags, u32 index);
u32 sub_DllField_00003970(Unk_main_EventPlayer* player);
Unk_main_CueReader* sub_DllField_00000B30(Unk_main_EventPlayer* player, u32 id);
u16 sub_DllField_00000B40(Unk_main_CueReader* reader);
u32 sub_DllField_00002588(Unk_main_CueReader* reader);
u8 sub_DllField_00003A10(Unk_main_CueReader* reader);
u32 sub_DllField_00002620(Unk_main_CueReader* reader, u32 value);
u32 sub_DllField_00003988(Unk_main_CueReader* reader);
u32 sub_DllField_00003A18(Unk_main_CueReader* reader);
}

#endif
