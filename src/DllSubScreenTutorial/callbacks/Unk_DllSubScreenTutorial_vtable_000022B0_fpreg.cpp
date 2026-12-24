//@flags: fpreg
#include "DllSubScreenTutorial/Unk_DllSubScreenTutorial_vtable_000022B0.h"

#include "DllSubScreenTutorial/sub_DllSubScreenTutorial_00000210.h"
#include "DllSubScreenTutorial/sub_DllSubScreenTutorial_00000218.h"
#include "DllSubScreenTutorial/sub_DllSubScreenTutorial_00000220.h"
#include "DllSubScreenTutorial/sub_DllSubScreenTutorial_00000228.h"
#include "DllSubScreenTutorial/sub_DllSubScreenTutorial_00000D70.h"
extern u8 data_DllSubScreenTutorial_00002000[];

//! DllSubScreenTutorial:0x000007A0 _ZN40Unk_DllSubScreenTutorial_vtable_000022B06SelectEj
//! DllSubScreenTutorial:0x00001358 _ZThn116_N40Unk_DllSubScreenTutorial_vtable_000022B06SelectEj
bool Unk_DllSubScreenTutorial_vtable_000022B0::Select(u32 id)
{
    u32 a = sub_DllSubScreenTutorial_00000210(id);
    u32 b = sub_DllSubScreenTutorial_00000218(id);
    u32 n = sub_DllSubScreenTutorial_00000220(m_5c, 1, 0x27, b, a, 1);
    m_94 = static_cast<u8>(n);
    int found = sub_DllSubScreenTutorial_00000228(m_78, id, n);
    if (!found) {
        sub_DllSubScreenTutorial_00000D70(this, 0);
        u32 first = *reinterpret_cast<u32 *>(data_DllSubScreenTutorial_00002000 + 8);
        u32 second = *reinterpret_cast<u32 *>(data_DllSubScreenTutorial_00002000 + 0xc);
        m_88 = 0;
        m_stepWords.fn = first;
        m_stepWords.adj = second;
    }
    return found != 0;
}
