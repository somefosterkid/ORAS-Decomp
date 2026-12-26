//@flags: fpreg
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_Actor.h"
#include "DllBattle/BtlSendOutTask.h"
#include "proto/f_DllBattle_00063F7C.h"

extern "C" void sub_DllBattle_0005CB4C(Unk_DllBattle_Gfx *gauge, f32 rate);
extern "C" void sub_DllBattle_0005CA54(Unk_DllBattle_Gfx *gauge);
extern "C" void sub_DllBattle_0007611C(u8 *ids, u32 value);
extern "C" void sub_DllBattle_0005BA4C(u8 *ids, u32 value);
extern "C" s32 sub_DllBattle_00001218(Unk_main_vtable_005DE89C *core);
extern "C" s32 sub_DllBattle_00001220(Unk_main_vtable_005DE89C *core, u32 kind);
extern "C" void sub_DllBattle_00064200(Unk_main_vtable_005DE3BC *text, u32 message, u32 count, ...);
extern "C" void sub_DllBattle_0005D600(Unk_DllBattle_Sub190 *screen);
extern "C" void sub_DllBattle_0005CCDC(Unk_DllBattle_vtable_000E57E0 *view, u32 a, u32 b);
extern "C" void sub_DllBattle_0005BD24(Unk_DllBattle_vtable_000E57E0 *view, u32 a, u32 b);

static inline void FillPlace(u8 *ids, const u8 &v) { sub_DllBattle_0007611C(ids, v); }
static inline void FitGauge(Unk_DllBattle_Gfx *gauge, Unk_DllBattle_Actor *model) {
    gauge->vf59(model->m_17c);
    sub_DllBattle_0005CB4C(gauge, 1.0f);
    sub_DllBattle_0005CA54(gauge);
}
static inline void ShowF(Unk_DllBattle_vtable_000E57E0 *v, const u32 &d) { Unk_main_vtable_005DE3BC *t = v->m_190->m_8fc; f_DllBattle_0005D648(&v->m_190->m_3dc, t, 0, d, 0, 0); }
static inline void FitGaugeR(Unk_DllBattle_Actor *model, Unk_DllBattle_Gfx *gauge) {
    gauge->vf59(model->m_17c);
    sub_DllBattle_0005CB4C(gauge, 1.0f);
    sub_DllBattle_0005CA54(gauge);
}
static inline void Reset(Unk_DllBattle_vtable_000E57E0 *v, const u8 &none) { FillPlace(v->field_6CE, none); v->field_6CC = none; v->field_6CD = none; }
static inline void Say2R(Unk_DllBattle_vtable_000E57E0 *v, u32 m, const u8 &a, const u8 &b) { sub_DllBattle_00064200(v->m_190->m_8fc, m, 2, a, b); }
//! DllBattle:0x00045104 f_00045104
bool Unk_DllBattle_vtable_000E57E0::f_00045104() {
    switch (m_6c0) {
    case 0:
        switch (vf25()) {
        case 0:
            if (m_12c) {
FitGauge(reinterpret_cast<Unk_DllBattle_Gfx *>(field_154[1]), m_models[1]);
            }
            m_models[1]->vf68(1, 0);
            field_6CC = 1;
            field_6CD = 1;
            field_6CE[0] = 1;
            field_6CE[1] = 1;
            break;
        case 1:
            if (m_12c) {
FitGaugeR(m_models[1], reinterpret_cast<Unk_DllBattle_Gfx *>(field_154[1]));
FitGaugeR(m_models[3], reinterpret_cast<Unk_DllBattle_Gfx *>(field_154[3]));
            }
            m_models[1]->vf68(1, 0);
            m_models[3]->vf68(1, 0);
            field_6CC = 1;
            field_6CD = 1;
            field_6CE[0] = 1;
            field_6CE[1] = 1;
            break;
        case 4:
            m_models[1]->vf68(1, 0);
            m_models[2]->vf68(1, 0);
            m_models[3]->vf68(1, 0);
            m_models[4]->vf68(1, 0);
            m_models[5]->vf68(1, 0);
            field_6CC = 3;
            field_6CD = 3;
            field_6CE[0] = 3;
            field_6CE[1] = 1;
            field_6CE[2] = 2;
            field_6CE[3] = 4;
            field_6CE[4] = 5;
            break;
        }
        m_7 = 0;
        m_6c0++;
        break;
    case 1:
        if (field_444->m_c->m_8 == 0 && field_194->m_busy == 0) {
            u8 ids[8];
            m_440 = 1;
            const u8 none = 0xff;
            Reset(this, none);
            m_261 = 0;
            sub_DllBattle_0005BA4C(ids, none);
            switch (vf25()) {
            case 0:
                ids[0] = 1;
                break;
            case 1:
                ids[0] = 1;
                ids[1] = 3;
                break;
            case 4:
                ids[0] = 1;
                ids[1] = 2;
                ids[2] = 3;
                ids[3] = 4;
                ids[4] = 5;
                break;
            }
            s32 n = 0;
            for (s32 i = 0; i < 5; i++) {
                u8 id = ids[i];
                if (id != 0xff) {
                    Unk_DllBattle_PokeParam *mon = vf16(id);
                    if (i == 0) {
                        field_6CC = ids[0];
                        field_6CD = ids[0];
                    }
                    field_6CE[n] = ids[i];
                    if (sub_DllBattle_00001218(f_DllBattle_00063F7C(mon)) || sub_DllBattle_00001220(f_DllBattle_00063F7C(mon), 40)) {
                        n++;
                    }
                }
            }
            if (n == 0) {
                m_6c0 = 3;
            } else {
                m_6c0 = 2;
                f_DllBattle_0005E0A8(this, 0x26d);
            }
        }
        break;
    case 2:
        if (f_DllBattle_0005D954(this, 0)) {
            m_6c0++;
        }
        break;
    case 3:
        switch (vf25()) {
        case 0:
            vf93();
            ShowF(this, 0);
            m_6c0++;
            break;
        case 1: {
            Unk_DllBattle_PokeParam *a = vf16(1);
            Unk_DllBattle_PokeParam *b = vf16(3);
            u8 idB = b->GetM19();
            Say2R(this, 2, a->GetM19(), idB);
            ShowF(this, 0);
            m_6c0++;
            break;
        }
        case 4:
            Unk_DllBattle_PokeParam *mon = vf16(1);
            sub_DllBattle_00064200(m_190->m_8fc, 7, 1, mon->GetM19());
            ShowF(this, 0);
            m_6b8 = 0;
            m_6c0++;
            break;
        }
        break;
    case 4:
        if (m_190->m_3dc.Update() == 0) {
            m_440 = 0;
            sub_DllBattle_0005D600(m_190);
            sub_DllBattle_0005CCDC(this, 1, 1);
            sub_DllBattle_0005BD24(this, 0, 1);
            return true;
        }
        break;
    }
    return false;
}
