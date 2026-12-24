#include "DllBattle/Unk_DllBattle_ArgReader.h"

//! DllBattle:0x0008E350 _ZN23Unk_DllBattle_ArgReader10argSignOfsEP19Unk_DllBattle_FxObj
void Unk_DllBattle_ArgReader::argSignOfs(Unk_DllBattle_FxObj* o) {
    Vec3 v;
    u32 mode;
    v.Set(0.2f, -0.45f, -0.55f);
    sub_003C4E88(this, &mode, 1);
    if (mode == 1 && o->m_200.m_61 != 0) {
        v.z = -v.z;
    }
    sub_00139854(o->m_c8, &v);
}
