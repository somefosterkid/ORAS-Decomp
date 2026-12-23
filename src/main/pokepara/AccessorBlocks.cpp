//@flags: fpreg
// pml::pokepara::Accessor: the four blocks of the Pokemon record, stored in an order the key picks
#include "types.h"
#include "main/PokeParaCoreData.h"
#include "main/sub_main_0016BC00.h"
#include "main/sub_main_0016BC7C.h"
#include "main/sub_main_0016BCFC.h"
#include "main/sub_main_00176E84.h"
#include "RemovedCall.h"
#include "main/PokeParaBlockOrder.h"

static inline bool IsBroken(const PokeParaCoreData *data)
{
    u32 broken = (u32)(data->flags & 4) >> 2;
    return broken != 0;
}

static inline u32 BlockOrder(const PokeParaCoreData *data)
{
    return (data->key & 0x3e000) >> 13;
}

//! 0x0016BC00 sub_main_0016BC00
extern "C" PokeParaBlockA *sub_main_0016BC00(Unk_main_vtable_005DE8C4 *accessor, s32 forWrite)
{
    if (IsBroken(accessor->m_8)) {
        return forWrite ? &data_00694530 : &data_00694434;
    }
    u32 order = BlockOrder(accessor->m_8);
    if (order >= 32) {
        sub_removed(0, 0, 0);
    }
    return &accessor->m_8->blocks[data_005B3D14[order][0]].a;
}

//! 0x0016BC7C sub_main_0016BC7C
extern "C" PokeParaBlockB *sub_main_0016BC7C(Unk_main_vtable_005DE8C4 *accessor, s32 forWrite)
{
    if (IsBroken(accessor->m_8)) {
        return forWrite ? &data_00694568 : &data_0069446C;
    }
    u32 order = BlockOrder(accessor->m_8);
    if (order >= 32) {
        sub_removed(0, 0, 0);
    }
    u8 place = data_005B3D14[order][1];
    return &accessor->m_8->blocks[place].b;
}

//! 0x00176E84 sub_main_00176E84
extern "C" PokeParaBlockC *sub_main_00176E84(Unk_main_vtable_005DE8C4 *accessor, s32 forWrite)
{
    if (IsBroken(accessor->m_8)) {
        return forWrite ? &data_006945A0 : &data_006944A4;
    }
    u32 order = BlockOrder(accessor->m_8);
    if (order >= 32) {
        sub_removed(0, 0, 0);
    }
    u8 place = data_005B3D14[order][2];
    return &accessor->m_8->blocks[place].c;
}

//! 0x0016BCFC sub_main_0016BCFC
extern "C" PokeParaBlockD *sub_main_0016BCFC(Unk_main_vtable_005DE8C4 *accessor, s32 forWrite)
{
    if (IsBroken(accessor->m_8)) {
        return forWrite ? &data_006945D8 : &data_006944DC;
    }
    u32 order = BlockOrder(accessor->m_8);
    if (order >= 32) {
        sub_removed(0, 0, 0);
    }
    u8 place = data_005B3D14[order][3];
    return &accessor->m_8->blocks[place].d;
}
