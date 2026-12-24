// A loaded shader binary as sub_main_004B5A7C / sub_main_004B5F94 read it. The entry layout is the DVLE block of the
// public 3DS SHBIN format (offsets inside it are relative to the entry); the class names are ours.
#ifndef MAIN_UNK_SHADERBINARY_004B5A7C_004B5F94_H
#define MAIN_UNK_SHADERBINARY_004B5A7C_004B5F94_H
#include "types.h"
// one output register of a shader: its semantic (0 position .. 8 view), register and component mask
struct Unk_DvleOutput_004B5A7C_004B5F94 {
    u16 m_Type;
    u16 m_Register;
    u16 m_Mask;
    u16 m_6;
};
// one constant of a shader: type (0 bool, 1 int vector, 2 float vector), register and value words
struct Unk_DvleConstant_004B5A7C {
    u16 m_Type;
    u16 m_Register;
    u32 m_Value[4];
};
struct Unk_Dvle_004B5A7C_004B5F94 {
    u8 m_0[8];
    u32 m_EntryPoint;          // +0x08
    u8 m_C[6];
    u16 m_OutputMask;          // +0x12
    u8 m_GeometryMode;         // +0x14
    u8 m_GeometryFixedStart;   // +0x15
    u8 m_GeometryVariableNum;  // +0x16
    u8 m_GeometryFixedNum;     // +0x17
    u32 m_ConstantTableOffset; // +0x18, from the start of this entry
    u32 m_ConstantCount;       // +0x1c
    u8 m_20[8];
    u32 m_OutputTableOffset;   // +0x28, from the start of this entry
    u32 m_OutputCount;         // +0x2c
    const Unk_DvleConstant_004B5A7C *GetConstantTable() const {
        return reinterpret_cast<const Unk_DvleConstant_004B5A7C *>(reinterpret_cast<const u8 *>(this) + m_ConstantTableOffset);
    }
    const Unk_DvleOutput_004B5A7C_004B5F94 *GetOutputTable() const {
        return reinterpret_cast<const Unk_DvleOutput_004B5A7C_004B5F94 *>(reinterpret_cast<const u8 *>(this) + m_OutputTableOffset);
    }
};
struct Unk_ShaderBinary_004B5A7C_004B5F94 {
    u8 m_0[8];
    const Unk_Dvle_004B5A7C_004B5F94 *m_Entries[1];  // +0x08, one per program
};
// a bounded command buffer: bytes are appended at the current position, an append that does not fit sets the flag
struct Unk_CommandWriter_004B5F94 {
    u8 *m_Begin;
    u8 *m_Current;   // +0x04
    u8 *m_End;       // +0x08
    bool m_Overflow; // +0x0c
};
#endif
