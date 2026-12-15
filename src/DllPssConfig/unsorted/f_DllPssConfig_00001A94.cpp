#include "DllPssConfig/Unk_DllPssConfig_vtable_000023D4.h"
#include "DllPssConfig/Unk_DllPssConfig_vtable_0000230C.h"
#include <new>

void* sub_001235A8(u32 size, void* heap);
u32 sub_0012BCA4(u32 id);
u32 sub_0012BADC();
void* sub_001120AC(u32 id, u32 a, u32 b, u32 c, u32 d);

//! DllPssConfig:0x00001A94 _ZN32Unk_DllPssConfig_vtable_000023D4C1EP26Unk_DllPssConfig_Param230C
Unk_DllPssConfig_vtable_000023D4::Unk_DllPssConfig_vtable_000023D4(Unk_DllPssConfig_Param230C* param) {
    m_param28 = param;
    void* heap = sub_001120AC(sub_0012BCA4(0xed), 0x98, 0x800, 0, 0);
    m_heap20 = heap;
    void* h = heap;
    void* mem = sub_001235A8(0x78, h);
    Unk_DllPssConfig_vtable_0000230C* o;
    if (mem) {
        o = new (mem) Unk_DllPssConfig_vtable_0000230C(param);
        o->m_value70 = sub_0014E380()->m_14;
        o->m_value2C = sub_0012BADC();
        f_DllPssConfig_00000F40(o);
    } else {
        o = 0;
    }
    m_state24 = o;
}
