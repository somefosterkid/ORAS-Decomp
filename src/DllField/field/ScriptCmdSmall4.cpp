#include "DllField/Unk_Field36.h"

void sub_001E30B8(Unk_F36Sys3* obj, bool a, bool b);
void sub_003FCAF8(void* obj, u16 a, u16 b, bool c);
int f_DllField_00000330(int a, int b, int c);

// unmatched (r4/r5 order; local decl order tried): DllField:0x000950B4 f_DllField_000950B4
u32 f_DllField_000950B4(void* self, u32* args)
{
    bool b;
    bool a;
    a = args[1] != 0;
    b = args[2] != 0;
    sub_001E30B8(sub_003FE92C()->m_sys0C->m_obj64, a, b);
    return 0;
}

// unmatched (r4-r6 order; all decl perms tried): DllField:0x000962BC f_DllField_000962BC
u32 f_DllField_000962BC(void* self, u32* args)
{
    u16 b;
    bool c;
    u16 a;
    a = args[1];
    b = args[2];
    c = args[3] != 0;
    sub_003FCAF8(sub_003FE92C()->m_obj14, a, b, c);
    return 0;
}

//! DllField:0x00097CC8 f_DllField_00097CC8
u32 f_DllField_00097CC8(void* self, u32* args)
{
    void* obj;
    u16 a = args[1];
    obj = sub_003FE92C()->m_obj18;
    if (sub_004E46F0(obj, a)) {
        sub_00400DA0(obj, a);
        sub_00405D9C(obj);
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    return 0;
}
