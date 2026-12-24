// A loaded shader binary as sub_main_004B5A7C / sub_main_004B5F94 read it. The entry layout is the DVLE block of the
// public 3DS SHBIN format (offsets inside it are relative to the entry); the class names are ours.
#ifndef UNK_SHADERBINARY_004B5A7C_H
#define UNK_SHADERBINARY_004B5A7C_H

#include "types.h"

// one output register of a shader: its semantic (0 position .. 8 view), register and component mask
struct Unk_DvleOutput_004B5A7C {
    u16 m_Type;
    u16 m_Register;
    u16 m_Mask;
    u16 m_6;
};

struct Unk_Dvle_004B5A7C {
    u8 m_0[8];
    u32 m_EntryPoint;          // +0x08
    u8 m_C[6];
    u16 m_OutputMask;          // +0x12
    u8 m_GeometryMode;         // +0x14
    u8 m_GeometryFixedStart;   // +0x15
    u8 m_GeometryVariableNum;  // +0x16
    u8 m_GeometryFixedNum;     // +0x17
    u8 m_18[0x10];
    u32 m_OutputTableOffset;   // +0x28, from the start of this entry
    u32 m_OutputCount;         // +0x2c

    const Unk_DvleOutput_004B5A7C *GetOutputTable() const {
        return reinterpret_cast<const Unk_DvleOutput_004B5A7C *>(reinterpret_cast<const u8 *>(this) + m_OutputTableOffset);
    }
};

struct Unk_ShaderBinary_004B5A7C {
    u8 m_0[8];
    const Unk_Dvle_004B5A7C *m_Entries[1];  // +0x08, one per program
};

#endif
