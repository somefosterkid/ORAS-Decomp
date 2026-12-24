#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000C1D84_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000C1D84_H

#include "types.h"
#include "Unk_FieldUnit_0016BD7C.h"

// The flags from +0x100 on.
struct Unk_DllField_000C1D84_Flags {
    u8 unk_0[0x1C];
    u8 m_1C;
    u8 m_1D;
    u8 unk_1E[3];
    u8 m_21;
    u8 m_22;
    u8 unk_23;

    bool IsDone() const { return m_1D || m_21 || m_22; }
};

extern "C" bool sub_DllField_000006D8(const Unk_Key16_0016BD7C* a, const Unk_Key16_0016BD7C* b);

class Unk_DllField_000C1D84 {
public:
    u8 unk_0[0x68];
    Unk_FieldUnitSet_00441A7C* m_68;
    u8 unk_6C[0x1C];
    Unk_Key16_0016BD7C m_88[3];
    Unk_Key16_0016BD7C m_B8;
    u32 m_C8;
    u8 unk_CC[0x34];
    Unk_DllField_000C1D84_Flags m_100;

    // Adds the key unless the list has it.
    bool AddKey(const Unk_Key16_0016BD7C& key) {
        for (u32 i = 0; i < m_C8; i++) {
            if (sub_DllField_000006D8(&m_88[i], &key)) {
                return false;
            }
        }
        m_88[m_C8] = key;
        m_C8++;
        return true;
    }
};

#endif
