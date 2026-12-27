//@flags: fpreg
//! 0x00375B68 sub_main_00375B68
#include "types.h"
#include "MathTypes.h"
#include "main/Unk_Draw375B68.h"

extern "C" {
s32 sub_main_0013EFB8(Unk_QuadImageTable *table, s32 id);
u32 sub_main_00195D50(Mtx34 *out, const Mtx34 *m);
void sub_main_00376424(CmdHost *host, Unk_MeshRenderer *renderer, Unk_Pass375B68 *pass);
void sub_main_00375FDC(CmdHost *host, Unk_MeshRenderer *renderer, Unk_Pass375B68 *pass);
void sub_main_003760A8(CmdHost *host, Unk_MeshRenderer *renderer, Unk_Pass375B68 *pass);
Unk_Pair375B68 sub_main_0054DC6C(Unk_Element375B68 *first, Unk_Element375B68 *last, CmdHost *host,
                                 Unk_MeshRenderer *renderer, Unk_Pass375B68 *pass);
extern Unk_Hook375B68 data_006173F0;
extern Unk_State375B68 data_0066ED98;
extern const u8 data_005A55FC[];
}

static __forceinline void Hang() {
    for (;;) {
        if (data_006173F0.m_6c != 0) {
            data_006173F0.m_6c(data_005A55FC);
        }
    }
}

static __forceinline void Dispatch(Unk_List375B68 *list, CmdHost *host, Unk_MeshRenderer *renderer,
                                   Unk_Pass375B68 *pass) {
    if (host == 0) {
        Hang();
    }
    if (renderer == 0) {
        Hang();
    }
    data_0066ED98.m_4 = -1;
    data_0066ED98.m_0 = 0;
    data_0066ED98.m_8 = -1;
    data_006173F0.m_3c = 0;
    sub_main_0054DC6C(list->m_c, list->m_10, host, renderer, pass);
}

extern "C" void sub_main_00375B68(Unk_Owner375B68 *self, Unk_Scene375B68 *scene, Unk_Item375B68 *item,
                                  Unk_Camera375B68 *camera, Unk_Info375B68 *info, s32 sorted) {
    Unk_Item375B68 *item_s = item;
    Unk_Info375B68 * h1 = info;
    Unk_Owner375B68 * h0 = self;
    Unk_List375B68 *list = h1->m_4;
    if (item_s != 0 && sub_main_0013EFB8(scene->m_178, item_s->m_8) != 0) {
        Unk_Pass375B68 pass;
        pass.m_14 = 0;
        pass.m_20 = 0;
        pass.m_1c = 0;
        s32 h2 = sorted;
        Unk_List375B68 * h3 = list;
        {
            pass.m_10 = 0;
            pass.m_18 = h1;
            pass.m_0 = scene;
            pass.m_84 = 0;
            pass.m_4 = self;
            Unk_Item375B68 * h4 = item;
            Unk_List375B68 * list_in = h3;
            pass.m_8 = h4;
            pass.m_c = camera;
            pass.m_24 = camera->m_148;
            pass.m_84 = sub_main_00195D50(&pass.m_54, &pass.m_24);
            sub_main_00376424(self->m_4, self->m_24, &pass);
            if (h2 != 0) {
                Unk_Pair375B68 range;
                range.m_0 = 0;
                range.m_4 = 0;
                pass.m_1c = &range;
                Dispatch(list_in, self->m_4, self->m_24, &pass);
            } else {
                Dispatch(list_in, self->m_4, self->m_24, &pass);
            }
        }
        if (pass.m_20 == 1) {
            sub_main_00375FDC(self->m_4, self->m_24, &pass);
        } else if (pass.m_20 == 2) {
            sub_main_003760A8(h0->m_4, h0->m_24, &pass);
        }
    }
    self->m_34 = 0;
}
