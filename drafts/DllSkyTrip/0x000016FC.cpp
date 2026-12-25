//@flags: fpreg
//! DllSkyTrip:0x000016FC sub_DllSkyTrip_000016FC
#include "types.h"
#include "Vec3.h"
#include "DllSkyTrip/Unk_DllSkyTrip_BuildModelFactory_000016FC.h"

extern "C" __softfp Unk_DllSkyTrip_Model_000016FC *sub_DllSkyTrip_000016FC(Unk_DllSkyTrip_Factory *self, u32 type, s8 index, u16 id, f32 x, f32 y) {
    switch (type) {
    case 0:
        return new (self->m_heap, 0) Unk_DllSkyTrip_ShipModel;
    case 1:
    case 2:
    case 3: {
        const Unk_DllSkyTrip_Entry_000016FC *entry = self->m_table->Entry(index);
        const u8 *name = self->m_table->Name(index);
        Vec3Init start(0.0f, entry->m_c, 0.0f);
        return new (self->m_heap, 0) Unk_DllSkyTrip_MovingModel(index, id, y, entry->m_8, start, entry->m_4, name, self->m_9c, x);
    }
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        return new (self->m_heap, 0) Unk_DllSkyTrip_HikyoModel(index, id);
    case 9:
        return new (self->m_heap, 0) Unk_DllSkyTrip_PlainModel;
    }
    sub_DllSkyTrip_00000188(0, 0, 0);
    return 0;
}
