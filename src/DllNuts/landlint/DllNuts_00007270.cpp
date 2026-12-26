//! DllNuts:0x00007270 sub_DllNuts_00007270
#include "types.h"
#include "Vec3.h"
//<header DllNuts/Unk_DllNuts_7270_Views.h>
#include "types.h"
#include "Unk_main_LytUtil.h"
#include "DllNuts/Unk_DllNuts_vtable_0000E704.h"

struct Unk_main_LytHolder;
struct Unk_DllNuts_View3DF0;
struct Unk_DllNuts_View3EA0;
struct Unk_DllNuts_this_00005ADC;

// Views of the screen's parts, as 0x7270 reads them. Names are guesses.
#include "DllNuts/Unk_DllNuts_7270_Owner.h"
#include "DllNuts/Unk_DllNuts_7270_Part14.h"
#include "DllNuts/Unk_DllNuts_7270_Part18.h"
#include "DllNuts/Unk_DllNuts_7270_Part70.h"
#include "DllNuts/Unk_DllNuts_7270_PartLyt.h"
//</header>

extern "C" void *sub_DllNuts_000002A0(void *a0);
extern "C" s32 sub_DllNuts_000004E8(app::util::LytUtil *lyt, Unk_main_LytHolder *layout, u32 pane, Vec3 *out);
extern "C" s32 sub_DllNuts_000004F0(app::util::LytUtil *lyt, Unk_main_LytHolder *layout, u32 pane, Vec3 *pos);
extern "C" void *sub_DllNuts_00000508(void *a0, int a1);
extern "C" s32 sub_DllNuts_00000510(Unk_main_LytHolder *layout, void *a1, int a2, void *a3, void *a4);
extern "C" s32 sub_DllNuts_000006A0(void *a0);
extern "C" void sub_DllNuts_000006A8(void *a0);
extern "C" void sub_DllNuts_00003DF0(Unk_DllNuts_View3DF0 *view3DF0);
extern "C" void sub_DllNuts_00003EA0(Unk_DllNuts_View3EA0 *view3EA0);
extern "C" void sub_DllNuts_00005ADC(Unk_DllNuts_this_00005ADC *self);

extern s32 data_DllNuts_0000E284[][2];

template <class T>
static __forceinline void PlayOne(T *part) {
    void *res = sub_DllNuts_000002A0(part->m_owner->m_10);
    void *anim = sub_DllNuts_00000508(res, 1);
    sub_DllNuts_00000510(part->m_layout, res, 1, anim, 0);
}

static __forceinline void PlayTwo(Unk_DllNuts_7270_PartLyt *part) {
    void *res = sub_DllNuts_000002A0(part->m_owner->m_10);
    void *anim0 = sub_DllNuts_00000508(res, 0);
    void *anim2 = sub_DllNuts_00000508(res, 2);
    sub_DllNuts_00000510(part->m_layout, res, 0, anim0, anim2);
}

extern "C" void sub_DllNuts_00007270(Unk_DllNuts_vtable_0000E704 *self)
{
    switch (self->m_30) {
    case 2:
        PlayOne(static_cast<Unk_DllNuts_7270_Part14 *>(self->m_part6c));
        sub_DllNuts_00003EA0(reinterpret_cast<Unk_DllNuts_View3EA0 *>(self->m_part84));
        PlayTwo(static_cast<Unk_DllNuts_7270_PartLyt *>(self->m_part88));
        PlayOne(static_cast<Unk_DllNuts_7270_Part18 *>(self->m_part68));
        break;
    case 3:
        PlayOne(static_cast<Unk_DllNuts_7270_Part14 *>(self->m_part6c));
        sub_DllNuts_00003DF0(reinterpret_cast<Unk_DllNuts_View3DF0 *>(self->m_part74));
        PlayOne(static_cast<Unk_DllNuts_7270_Part70 *>(self->m_part70));
        sub_DllNuts_00003EA0(reinterpret_cast<Unk_DllNuts_View3EA0 *>(self->m_part84));
        sub_DllNuts_00005ADC(reinterpret_cast<Unk_DllNuts_this_00005ADC *>(self->m_part7c));
        PlayTwo(static_cast<Unk_DllNuts_7270_PartLyt *>(self->m_part88));
        break;
    case 5:
        PlayOne(static_cast<Unk_DllNuts_7270_Part14 *>(self->m_part6c));
        PlayOne(static_cast<Unk_DllNuts_7270_Part18 *>(self->m_part78));
        PlayOne(static_cast<Unk_DllNuts_7270_Part70 *>(self->m_part70));
        PlayTwo(static_cast<Unk_DllNuts_7270_PartLyt *>(self->m_part88));
        break;
    case 4:
    case 6:
    case 7:
        PlayOne(static_cast<Unk_DllNuts_7270_Part14 *>(self->m_part6c));
        sub_DllNuts_00003DF0(reinterpret_cast<Unk_DllNuts_View3DF0 *>(self->m_part74));
        PlayOne(static_cast<Unk_DllNuts_7270_Part70 *>(self->m_part70));
        PlayTwo(static_cast<Unk_DllNuts_7270_PartLyt *>(self->m_part88));
        break;
    case 8: {
        PlayOne(static_cast<Unk_DllNuts_7270_Part14 *>(self->m_part6c));
        sub_DllNuts_00003DF0(reinterpret_cast<Unk_DllNuts_View3DF0 *>(self->m_part74));
        PlayOne(static_cast<Unk_DllNuts_7270_Part70 *>(self->m_part70));
        sub_DllNuts_00003EA0(reinterpret_cast<Unk_DllNuts_View3EA0 *>(self->m_part84));
        PlayTwo(static_cast<Unk_DllNuts_7270_PartLyt *>(self->m_part88));
        Unk_DllNuts_7270_PartLyt *list = static_cast<Unk_DllNuts_7270_PartLyt *>(self->m_part8c);
        for (u8 i = 0; i < 0x34; i++) {
            Vec3 pos;
            sub_DllNuts_000004E8(&list->m_lyt, list->m_layout, data_DllNuts_0000E284[i][0], &pos);
            sub_DllNuts_000004F0(&list->m_lyt, list->m_layout, data_DllNuts_0000E284[i][0], &pos);
        }
        PlayOne(list);
        Unk_DllNuts_7270_Part70 *part = static_cast<Unk_DllNuts_7270_Part70 *>(self->m_part70);
        if (sub_DllNuts_000006A0(part->m_20)) {
            sub_DllNuts_000006A8(part->m_24);
        }
        break;
    }
    }
}
