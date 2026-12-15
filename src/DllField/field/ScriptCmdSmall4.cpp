#include "DllField/Unk_Field36.h"

void sub_001E30B8(Unk_F36Sys3* obj, bool a, bool b);
void sub_003FCAF8(void* obj, u16 a, u16 b, bool c);

// unmatched (r4/r5 regs): DllField:0x000950B4 f_DllField_000950B4
u32 f_DllField_000950B4(void* self, u32* args)
{
    sub_001E30B8(sub_003FE92C()->m_sys0C->m_obj64, args[1] != 0, args[2] != 0);
    return 0;
}

// unmatched (r4-r6 regs): DllField:0x000962BC f_DllField_000962BC
u32 f_DllField_000962BC(void* self, u32* args)
{
    u16 a = args[1];
    u16 b = args[2];
    bool c = args[3] != 0;
    sub_003FCAF8(sub_003FE92C()->m_obj14, a, b, c);
    return 0;
}
