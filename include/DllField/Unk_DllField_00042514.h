#ifndef DLLFIELD_UNK_DLLFIELD_00042514_H
#define DLLFIELD_UNK_DLLFIELD_00042514_H
#include "types.h"
#include "main/Unk_main_vtable_005E17F0.h"

// Names are guesses: only the offsets are the game's.
struct Unk_DllField_00042514_First {
    u8 unk_0[0x251];
    u8 m_251;
};

struct Unk_DllField_00042514_Link {
    Unk_main_005E17F0_Handle* m_target0;
    bool m_useTarget4;
    u8 unk_5[0xB];
    void* m_10;
    u8 unk_14[8];
    bool m_1C;
    u8 unk_1D[3];
    u8 m_20[4];
};

struct Unk_DllField_00042514_Second : Unk_main_005E17F0_Handle {
    u8 unk_E4[0xCC];
    Unk_DllField_00042514_Link m_link1B0;
    u8 unk_1D4[0x350];
    u8 m_524;
};

template <class T>
struct Unk_DllField_00042514_List {
    T** m_items0;
    u32 m_count4;
};

struct Unk_DllField_00042514 {
    u8 unk_0[0x2E90];
    Unk_DllField_00042514_List<Unk_DllField_00042514_First> m_first2E90;
    Unk_DllField_00042514_List<Unk_DllField_00042514_Second> m_second2E98;
};
#endif
