//@flags: fpreg
#include "DllBattle/Unk_DllBattle_ArgReader.h"

//! DllBattle:0x00081F90 Unk_DllBattle_ArgReader::argFxScale
void Unk_DllBattle_ArgReader::argFxScale(Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c) {
    Unk_DllBattle_FxObj* obj = o;
    s32 range = c->m_4.m_end - c->m_4.m_begin;
    u32 type;
    float off[3];
    sub_003C4E88(this, &type, 1);
    sub_003C4F88(this, off, 1);
    Unk_DllBattle_FxEntity* e;
    s32 n = 1;
    if (off[0] == 0.0f) off[0] = 0.01f;
    if (off[1] == 0.0f) off[1] = 0.01f;
    if (off[2] == 0.0f) off[2] = 0.01f;
    s32 i;
    if (type == 1) {
        n = f_DllBattle_0005BA64(obj, 0);
        i = 0;
        if (n <= 0) return;
    } else {
        i = 0;
    }
    do {
        Unk_DllBattle_FxObj* o2 = obj;
        s32 k = i;
        e = f_DllBattle_00074614(o2, f_DllBattle_0007466C(obj, type, k, 0));
        if (e && e->vf38()) {
            if (range == 0) {
                e->vf10(off);
            } else {
                f_DllBattle_0005D3F0(obj->m_194, e, e->vf8(), off, range);
            }
        }
        i++;
    } while (i < n);
}

//! DllBattle:0x0008D5B0 Unk_DllBattle_ArgReader::argFxPos
void Unk_DllBattle_ArgReader::argFxPos(Unk_DllBattle_FxObj* o, const Unk_DllBattle_ArgCtx* c) {
    Unk_DllBattle_FxObj* obj = o;
    const Unk_DllBattle_ArgCtx* ctx = c;
    s32 range = ctx->m_4.m_end - ctx->m_4.m_begin;
    float off[3];
    u32 type;
    u32 flag;
    sub_003C4E88(this, &type, 1);
    sub_003C4F88(this, off, 1);
    sub_003C4E88(this, &flag, 1);
    Unk_DllBattle_FxEntity* e;
    s32 n = 1;
    s32 i;
    if (type == 1) {
        n = f_DllBattle_0005BA64(obj, 0);
        i = 0;
        if (n <= 0) return;
    } else {
        i = 0;
    }
    const Unk_DllBattle_FxFlags* flags = &obj->m_200;
    do {
        Unk_DllBattle_FxObj* o2 = obj;
        s32 k = i;
        e = f_DllBattle_00074614(o2, f_DllBattle_0007466C(obj, type, k, 0));
        if (e && e->vf38()) {
            if (flag != 0 && flags->m_61 != 0) off[2] = -off[2];
            if (range == 0) {
                e->vf3(off);
            } else {
                f_DllBattle_0005D04C(obj->m_194, e, e->vf2(), off, range);
            }
        }
        i++;
    } while (i < n);
}
