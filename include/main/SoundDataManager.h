#ifndef HOIST_SOUNDDATAMANAGER_H
#define HOIST_SOUNDDATAMANAGER_H

#include "types.h"

struct DataSlotTable;

namespace nw {
namespace snd {
struct SoundDataManager {
    u8 m_pad0[0x218];
    DataSlotTable* m_table; // +0x218

    void* SwapSlot(u32 idx, void* val);
};
}
}

#endif
