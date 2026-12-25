//@flags: fpreg
//! DllUSSecretBase:0x00005D64 sub_DllUSSecretBase_00005D64
#include "types.h"
#include "Vec3.h"
#include "DllUSSecretBase/Unk_SBTurnTable.h"
#include "DllUSSecretBase/Unk_SBWarpView.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008290.h"
#include "DllField/PositionRequest.h"

extern "C" Unk_SBTurnDest *sub_DllUSSecretBase_000002A8(Unk_SBWarpSystem *s);
extern "C" void sub_DllUSSecretBase_000001B0(int, int, int);
extern "C" void sub_DllUSSecretBase_000002F0(void *model, PositionRequest *request);
extern "C" void sub_DllUSSecretBase_000002F8(void *model);
extern "C" void sub_DllUSSecretBase_00000348(PositionRequest *request, void *context);
extern "C" bool sub_DllUSSecretBase_00000350(Unk_main_004D8E90 *table, Unk_SBPlaceItem *out, u32 index, int alternate);
extern "C" void sub_DllUSSecretBase_00000358(const Unk_SBPlaceItem *item, field::PositionRecord *out);
extern "C" void sub_DllUSSecretBase_00000360(PositionRequest *request, const field::PositionRecord *target, s32 set);
extern "C" void sub_DllUSSecretBase_00000368(PositionRequest *request, Vec3 *out);
extern "C" void sub_DllUSSecretBase_000074E8(Unk_SBWarpSelf *self, Unk_SBWarpEvent *ev);

extern "C" void sub_DllUSSecretBase_00005D64(Unk_SBWarpSelf *self, s32 kind, Unk_SBWarpEvent *ev)
{
    void *model = sub_DllUSSecretBase_000002A8(ev->m_0)->m_c;
    switch (kind) {
    case 2:
        sub_DllUSSecretBase_000074E8(self, ev);
        break;
    case 0:
        sub_DllUSSecretBase_000074E8(self, ev);
        self->m_dc = 1;
        ev->m_4->m_8 = 1;
        break;
    case 1: {
        sub_DllUSSecretBase_00008290(self, 1, 0, 0, 0);
        Unk_SBWarpSystem *system = ev->m_0;
        Unk_SBWarpData *data = system->m_60->m_1c;
        void *context = system->m_10c->m_7c;
        Unk_main_004D8E90 *table = data->m_1c;
        u32 count = table->m_08;
        PositionRequest request;
        sub_DllUSSecretBase_00000348(&request, context);
        for (u32 i = 0; i < count; i++) {
            Unk_SBPlaceItem item;
            if (sub_DllUSSecretBase_00000350(table, &item, i, 0) && item.m_id == 0x2a71) {
                field::PositionRecord record;
                sub_DllUSSecretBase_00000358(&item, &record);
                sub_DllUSSecretBase_00000360(&request, &record, 1);
                Vec3 pos;
                sub_DllUSSecretBase_00000368(&request, &pos);
                sub_DllUSSecretBase_000002F0(model, &request);
                sub_DllUSSecretBase_000002F8(model);
                return;
            }
        }
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        break;
    }
    }
}
