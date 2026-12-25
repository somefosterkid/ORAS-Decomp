//@flags: fpreg
//! 0x004B5F94 sub_main_004B5F94
#include "types.h"
#include "main/Unk_ShaderBinary_004B5A7C_004B5F94.h"

extern "C" void sub_main_00183FA0(void *dst, const void *src, u32 size);

static __forceinline void Write(Unk_CommandWriter_004B5F94 *writer, const void *src, u32 size) {
    if (writer->m_Current + size <= writer->m_End) {
        sub_main_00183FA0(writer->m_Current, src, size);
        writer->m_Current += size;
    } else {
        writer->m_Overflow = true;
    }
}

extern "C" void sub_main_004B5F94(const Unk_ShaderBinary_004B5A7C_004B5F94 *binary, Unk_CommandWriter_004B5F94 *writer, s32 index) {
    const Unk_Dvle_004B5A7C_004B5F94 *dvle = binary->m_Entries[index];
    u16 floatReg = 0x2C0;
    u32 intReg = 0x2B1;
    if (dvle->m_0[6] != 0) {
        floatReg = 0x290;
        intReg = 0x281;
    }
    const Unk_DvleConstant_004B5A7C *table = dvle->GetConstantTable();
    const u32 n = dvle->m_ConstantCount;
    for (u32 i = 0; i < dvle->m_ConstantCount; i++) {
        const Unk_DvleConstant_004B5A7C *constant = &table[i];
        const u32 *value = constant->m_Value;
        switch (constant->m_Type) {
        case 0:
            break;
        case 1:
            {
                u32 command[2];
                u32 intReg_in = intReg;
                command[0] = value[0];
                command[1] = (u16)(constant->m_Register + intReg_in) | 0xF0000;
                Write(writer, command, sizeof(command));
                break;
            }
        case 2:
            {
                u32 command[6];
                command[0] = 0;
                command[1] = 0;
                command[2] = 0;
                command[3] = 0;
                command[4] = 0;
                command[5] = 0;
                command[0] = constant->m_Register;
                command[1] = floatReg | 0x803F0000;
                command[2] = ((value[2] << 8) >> 24) | (value[3] << 8);
                command[3] = ((value[2] << 16)) | (((value[1] >> 0x10) & 0xFFFF));
                command[4] = (value[0] & ~0xFF000000) | (value[1] << 24);
                Write(writer, command, sizeof(command));
                break;
            }
        }
    }
}
