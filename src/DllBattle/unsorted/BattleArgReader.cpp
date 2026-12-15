#include "DllBattle/Unk_DllBattle_ArgReader.h"

//! DllBattle:0x0008B768 ArgReader7argFlag
void Unk_DllBattle_ArgReader::argFlag(Unk_DllBattle_FxObj* o) {
    Unk_DllBattle_FxObj* t = o;
    u32 v;
    sub_003C4E88(this, &v, 1);
    f_DllBattle_0005CCDC(t, v != 0, v != 0);
}

// DllBattle:0x00086D18: DIFFER, game uses vcmpe/vldrlo where we emit an integer compare (6 forms + permute tried)
void Unk_DllBattle_ArgReader::argMin50(Unk_DllBattle_FxObj* o) {
    float v;
    sub_003C4E64(this, &v, 1);
    if (v < 50.0f) {
        v = 50.0f;
    }
    o->m_f8 = v;
}

//! DllBattle:0x0008EE04 ArgReader6argDeg
void Unk_DllBattle_ArgReader::argDeg(Unk_DllBattle_FxObj* o) {
    u32 v;
    sub_003C4E88(this, &v, 1);
    u32 w = v;
    o->m_2b0->m_1fc = (float)(u16)(s16)w * 0.017453292f;
}

//! DllBattle:0x0008DDEC ArgReader6argVec
void Unk_DllBattle_ArgReader::argVec(Unk_DllBattle_FxObj* o) {
    float v[4];
    sub_003C4F88(this, v, 1);
    f_DllBattle_0007C0D8(o, v);
}

//! DllBattle:0x00086E2C ArgReader7argLink
void Unk_DllBattle_ArgReader::argLink(Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c) {
    const Unk_DllBattle_ArgCtx* cc = c;
    u32 v;
    u32 idx = cc->m_c;
    sub_003C4E88(this, &v, 1);
    Unk_DllBattle_FxLink* l = o->m_418[idx];
    if (l) {
        u32 w = v;
        sub_0014D580(l->m_8, w);
    }
}
