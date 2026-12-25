//@flags: fpreg
//! DllField:0x0007AA68 sub_DllField_0007AA68
#include "types.h"
#include "DllField/FieldSpotTable.h"
#include "DllField/Unk_DllField_NutsHost.h"
#include "DllField/Unk_DllField_Record_004E8194.h"

extern "C" s32 sub_DllField_000019F0(void *table, u16 index, Unk_DllField_Record_004E8194 *out);
extern "C" void sub_DllField_00035AD4(Unk_DllField_NutsHost *host);

// Shows the nuts of a map: takes a free slot for each place of the map and puts its models there.
extern "C" void sub_DllField_0007AA68(Unk_DllField_NutsHost *host, u16 map, Unk_DllField_System_004E8194 *system) {
    u32 count;
    u8 *table;
    Unk_DllField_Work_004E8194 *work;
    Unk_DllField_Holder_004E8194 *holder;
    Unk_DllField_System_004E8194 * system_l;
    u16 map_l;
    Unk_DllField_NutsHost * host_l;
    host_l = host;
    map_l = map;
    system_l = system;
    holder = system_l->m_1c;
    work = holder->m_0;
    table = &work->m_19ddc;
    if (host_l->m_0 == map_l) {
        return;
    }
    sub_DllField_00035AD4(host_l);
    const FieldSpot *spot = data_DllField_000F1458;
    count = 0;
    for (u32 i = 0; i < FIELD_SPOTS; i++, spot++) {
        if (spot->m_map != map_l && spot->m_map2 != map_l) {
            continue;
        }
        Unk_DllField_Record_004E8194 record;
        if (count >= 6 || !sub_DllField_000019F0(table, i, &record)) {
            sub_DllField_00000330(0, 0, 0);
            break;
        }
        Vec3 pos;
        pos.x = static_cast<f32>(((u32) (spot->m_x * 18u + 9u)));
        pos.y = static_cast<f32>(spot->m_y);
        pos.z = static_cast<f32>(((u32) (spot->m_z * 18u + 9u)));
        Unk_DllField_NutsSlot *slot = &host_l->m_4[count];
        {
            Unk_DllField_vtable_00107B38 * *g_4 = &slot->m_4;
            (*g_4)->SetPosition(pos);
            slot->m_8->SetPosition(pos);
            Unk_DllField_vtable_00107B38 *nuts = slot->m_4;
            nuts->SetStage(record);
            slot->m_4->SetFrame(1);
            slot->m_4->AddToScene(host_l->m_64, 0, 0);
            slot->m_8->AddToScene(host_l->m_64, 0, 0);
            slot->m_8->ResetEffect();
            slot->m_0 = 0;
            slot->m_c = i;
            count++;
        }
    }
    host_l->m_0 = map_l;
}
