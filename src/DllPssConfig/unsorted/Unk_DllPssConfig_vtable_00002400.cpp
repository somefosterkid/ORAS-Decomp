#include <new>
#include "DllPssConfig/Unk_DllPssConfig_vtable_00002400.h"

//! DllPssConfig:0x00001B80 Unk_DllPssConfig_vtable_000023D4D2Ev
//! DllPssConfig:0x00001B48 Unk_DllPssConfig_vtable_000023D4D0Ev
//! DllPssConfig:0x00001BBC Unk_DllPssConfig_vtable_00002400D0Ev
//! DllPssConfig:0x00001BF4 Unk_DllPssConfig_vtable_00002400D2Ev
Unk_DllPssConfig_vtable_000023D4::~Unk_DllPssConfig_vtable_000023D4() {}

extern u32 sub_0012BCA4(u32 id);
extern void* sub_001120AC(u32 heap, u32 a, u32 b, u32 c, u32 d);
extern void* sub_0014E380();
struct Unk_PssRoot { u8 unk_0[0x14]; u32 m_14; };
extern u32 sub_0012BADC();
extern void* sub_001235A8(u32 size, void* heap);

inline Unk_DllPssConfig_vtable_0000230C::Unk_DllPssConfig_vtable_0000230C(Unk_PssConfig_Source* src)
{
    m_8 = 0;
    m_29 = 0;
    m_24 = src;
    m_30 = 0;
    src->m_d = 0;
    m_70 = ((Unk_PssRoot*)sub_0014E380())->m_14;
    m_2c = sub_0012BADC();
    f_DllPssConfig_00000F40();
}

//! DllPssConfig:0x00001A94 _ZN32Unk_DllPssConfig_vtable_000023D4C2EP20Unk_PssConfig_Source
Unk_DllPssConfig_vtable_000023D4::Unk_DllPssConfig_vtable_000023D4(Unk_PssConfig_Source* src) {
    m_28 = src;
    m_20 = sub_001120AC(sub_0012BCA4(0xED), 0x98, 0x800, 0, 0);
    Unk_DllPssConfig_vtable_0000230C* obj;
    void* mem = sub_001235A8(sizeof(Unk_DllPssConfig_vtable_0000230C), m_20);
    obj = new (mem) Unk_DllPssConfig_vtable_0000230C(src);
    m_24 = obj;
}
