//@flags: fpreg
//! 0x00344B7C _ZN24Unk_main_vtable_005DCFC0C1EP23Unk_main_ProfileViewArgP24Unk_main_vtable_005E1930P25Unk_main_flow_0047CCFC_A0P20Unk_main_ProfileData11Unk_U32Pair
#include "types.h"
#include <new>
#include "HeapNew.h"
#include "Unk_main_vtable_005DCFC0.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "main/Unk_main_ProfileData.h"
#include "main/Unk_Rec28_004E7328.h"
#include "main/Unk_main_Table58BB0C.h"
#include "proto/sub_0014E380.h"
#include "DllField/FieldSmall.h"
struct Unk_main_00345B98_Layout;
struct Unk_main_00345B98_Pane;
extern "C" {
bool sub_main_004E71A4(const Unk_main_ProfileData *data);
void sub_main_00169C38(Unk_main_ProfileData *data, void *holder);
void sub_main_0033DC44(Unk_main_vtable_005DCCE8 *view, Unk_main_ProfileViewArg *env, s32 flag);
void sub_main_0033DF28(Unk_main_vtable_005DCCE8 *view, Unk_main_ProfileViewArg *env, Unk_main_vtable_005E1930 *source, u32 count, const u32 *layouts, u32 layoutCount, const u32 *screens, u32 screenCount, Unk_U32Pair pair, u32 a9, u32 a10);
void sub_main_00344608(Unk_main_vtable_005DCFC0 *self);
Unk_main_00345B98_Layout *sub_main_004C4DE0(Unk_main_vtable_005DCCE8 *view, u32 layout);
void sub_main_0033BA28(Unk_main_vtable_005DCCE8 *view, Unk_main_ProfileViewArg *env, Unk_main_00345B98_Layout *layout, const Unk_main_Table58BB0C *rows, u32 count);
void sub_main_0034B304(Unk_main_vtable_005DCC40_Owned *buttons, s32 id, s32 sound);
void sub_main_0033B8B0(Unk_main_vtable_005DCCE8 *view, s32 button, s8 on, s32 a3);
u32 sub_main_004E7678(const Unk_main_ProfileData *data);
void sub_main_00361FFC(Unk_main_vtable_005DCC80_Target *msg, u32 id, Unk_main_vtable_005DE3BC *str, u32 a3, u32 a4);
void sub_main_0033DD4C(Unk_main_vtable_005DCCE8 *view, u32 layout, u32 pane, s32 message);
u8 sub_main_004E7268(const Unk_main_ProfileData *data);
void sub_main_0033C128(Unk_main_vtable_005DCC68 *icon, u8 id, Unk_main_ProfileData *data, s32 a3, s32 a4);
void sub_main_00363334(Unk_main_vtable_005DCC80_Target *sys, u32 layout, u32 anim, u32 a3);
void sub_main_00361410(Unk_main_vtable_005DCC80_Target *sys, u32 layout, u32 anim, u32 a3, u32 a4);
void sub_main_00361A10(Unk_main_vtable_005DCC80_Target *sys, u32 layout, u32 pane, u32 visible);
bool sub_main_004E7328(const Unk_main_ProfileData *src, Unk_Rec28_004E7328 *rec);
void sub_main_00362580(Unk_main_vtable_005DCC80_Target *msg, u32 id, u32 value, u32 digits, u32 a4, u32 a5);
void sub_main_00344948(Unk_main_vtable_005DCFC0 *self, Unk_main_ProfileData *data);
void sub_main_00344898(Unk_main_vtable_005DCFC0 *self);
Unk_main_00345B98_Pane *sub_main_004C8C88(Unk_main_00345B98_Layout *layout, u32 pane);
void sub_main_0041EFE4(Unk_main_vtable_005DFA2C *icon, u32 index, const Unk_main_005DFA2C_Params *params, u32 a3, Unk_main_00345B98_Pane *pane, u32 a5, u32 a6, void *a7);
void sub_main_0033BA20(Unk_main_vtable_005DCC40 *view, Unk_iface_app_ui_UIInputListener *listener);
}
extern const u32 data_0058BF5C[];

inline bool IsSecond(const u8 & lang)
{
    if (lang == 0) {
        return false;
    }
    if (lang == 1) {
        return true;
    }
    return false;
}

static inline void SetName(Unk_main_vtable_005DCFC0 *self, Unk_main_ProfileData *data)
{
    const u16 *text;
    u8 lang;
    Unk_main_ProfileViewArg *env = self->m_78;
    text = data->GetPlayer()->m_0;
    lang = sub_main_004E7678(data);
    Unk_main_vtable_005DE3BC str((const wchar_t *)text, env->m_4);
    sub_main_00361FFC(self->m_5c, 0, &str, IsSecond(lang), 0);
}

static inline void Load(Unk_main_vtable_005DCCE8 *view, Unk_main_ProfileViewArg *env, Unk_main_vtable_005E1930 *source, u32 count, const u32 *layouts, u32 layoutCount, const u32 *screens, u32 screenCount, const Unk_U32Pair &pair, u32 a9, u32 a10)
{
    sub_main_0033DF28(view, env, source, count, layouts, layoutCount, screens, screenCount, pair, a9, a10);
}
static bool IsIconSpecies(u32 species)
{
    return species != 0 && species != 0x2d2 && species != 0x2d3;
}
static inline void PlayAnim(Unk_main_vtable_005DCFC0 *self, u32 anim)
{
    s32 low = anim;
    sub_main_00363334(self->m_5c, 0, anim, 0);
    sub_main_00361410(self->m_5c, 0, low, 1, 1);
}
inline Unk_main_00345B98_Pane *GetPane(Unk_main_vtable_005DCCE8 *view, const u32 &pane)
{
    return sub_main_004C8C88(sub_main_004C4DE0(view, 0), pane);
}
static void SetIcon(Unk_main_vtable_005DCFC0 *const &self, u16 pane, u16 species, u8 form, u8 sex, bool on)
{
    Unk_main_005DFA2C_Params params = { 0 };
    params.m_0 = species;
    params.m_2 = form;
    params.m_3 = sex;
    if (!on) {
        return;
    }
    sub_main_0041EFE4(self->m_80, 0, &params, 0, GetPane(self, pane), 0, 0, 0);
}

Unk_main_vtable_005DCFC0::Unk_main_vtable_005DCFC0(Unk_main_ProfileViewArg *env, Unk_main_vtable_005E1930 *source, Unk_main_flow_0047CCFC_A0 *icons, Unk_main_ProfileData *data, Unk_U32Pair pair)
    : Unk_main_vtable_005DCCE8(env, env->m_10, env->m_10), m_78(env), m_84(0), m_92(1), m_93(1)
{
    m_80 = 0;
    m_88 = data;
    m_8c = 0;
    m_90 = !sub_main_004E71A4(data);
    if (sub_main_004E71A4(data)) {
        sub_main_00169C38(data, static_cast<FieldGameSys *>(sub_0014E380())->m_1c);
    }
    sub_main_0033DC44(this, env, 0);
    Unk_U32Pair last = pair;
    const s32 &k = 1;
    const s32 &k_2 = 1;
    const s32 &k_3 = 1;
    const s32 &k_4 = 1;
    const s32 &k_5 = 0;
    Load(this, env, source, k, data_0058BF5C - 5, k_2, data_0058BF5C, k_3, last, k_4, k_5);
    sub_main_00344608(this);
    sub_main_0033BA28(this, env, sub_main_004C4DE0(this, 0), &data_0058BB0C, 7);
    sub_main_0034B304(m_10, 8, 0x60003);
    sub_main_0034B304(m_10, 7, 0x6002f);
    sub_main_0033B8B0(this, 0x12, m_90, 1);
    SetName(this, data);
    sub_main_0033DD4C(this, 0, 0, 1);
    if (m_7c == 0) {
        m_7c = new (env->m_4) Unk_main_vtable_005DCC68(env->m_4, env->m_8, this, icons, 0, 0xa, 0x1d);
    }
    sub_main_0033C128(m_7c, sub_main_004E7268(data), data, 1, 1);
    PlayAnim(this, 2);
    m_92 = 1;
    sub_main_00361A10(m_5c, 0, 0xa, 0);
    sub_main_00361A10(m_5c, 0, 0x28, 1);
    sub_main_00361A10(m_5c, 0, 0x2a, m_90 == 0);
    m_80 = new (m_78->m_4) Unk_main_vtable_005DFA2C(m_78->m_4, m_78->m_8, 1, 0, 0);
    {
        Unk_Rec28_004E7328 rec;
        Unk_main_ProfileData * data_in_2 = data;
        if (sub_main_004E7328(data_in_2, &rec) && rec.m_8_40 != 0) {
            sub_main_00361A10(m_5c, 0, 0x1b, 1);
            sub_main_00362580(m_5c, 0, rec.m_8_40, 5, 0, 1);
            sub_main_0033DD4C(this, 0, 0x19, 0xfa);
        }
    }
    {
        Unk_Rec28_004E7328 rec;
        Unk_main_ProfileData * data_in = data;
        if (sub_main_004E7328(data_in, &rec) && rec.m_10_0 != 0) {
            sub_main_00361A10(m_5c, 0, 0x34, 1);
            sub_main_00362580(m_5c, 0, rec.m_10_0, 5, 0, 1);
            sub_main_0033DD4C(this, 0, 0x36, 0xfb);
        }
    }
    sub_main_00344948(this, data);
    sub_main_00344898(this);
    {
        Unk_Rec28_004E7328 rec;
        u32 species;
        if ((data->GetPlayer()->m_48 & 0x400000) && sub_main_004E7328(data, &rec) && IsIconSpecies(species = rec.m_species)) {
            SetIcon(this, 0x38, species, rec.m_form, rec.m_sex, true);
        } else {
            sub_main_00361A10(m_5c, 0, 0x38, 0);
        }
    }
    sub_main_0033BA20(this, this);
}
