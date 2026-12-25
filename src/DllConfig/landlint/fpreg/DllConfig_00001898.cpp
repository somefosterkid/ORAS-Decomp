//@flags: fpreg
//! DllConfig:0x00001898 sub_DllConfig_00001898
#include "types.h"
#include "DllConfig/ConfigItemLists.h"
#include "proto/sub_DllConfig_00000188.h"
extern "C" void *sub_DllConfig_000002A0(u32, void *);
extern "C" ConfigItemList *sub_DllConfig_000002F8(void *, void *, void *, s32, s32);
extern "C" void sub_DllConfig_00000300(ConfigItemList *, s32);
extern "C" void sub_DllConfig_00000308(ConfigItemList *, void *, s32, void *, s32, s32, s32, s32, s32, s32, s32);
extern "C" void sub_DllConfig_00000310(ConfigItemList *, s32, s32, s32);
extern "C" void sub_DllConfig_00000318(ConfigItemList *, s32, s32);
extern "C" void sub_DllConfig_00002054(ConfigItemScreen *);
extern const ConfigItemDesc data_DllConfig_00004144[];
extern const ConfigItemDesc data_DllConfig_0000425C[];

extern "C" void sub_DllConfig_00001898(ConfigItemScreen *self, void *heap, void *arg) {
    void *layout = sub_DllConfig_00000188(self, 0);
    u8 list = 0;
    do {
        u8 count = list == 0 ? 0xE : 2;
        void *memory = sub_DllConfig_000002A0(sizeof(ConfigItemList), heap);
        ConfigItemList *made = static_cast<ConfigItemList *>(memory);
        if (memory != 0) {
            made = sub_DllConfig_000002F8(memory, heap, arg, count, -1);
        }
        self->m_30[list] = made;
        sub_DllConfig_00000300(made, 1);
        for (u8 i = 0; i < count; i++) {
            const ConfigItemDesc *table = list == 0 ? data_DllConfig_00004144 : data_DllConfig_0000425C;
            const ConfigItemDesc &desc = table[i];
            sub_DllConfig_00000308(self->m_30[list], heap, i, layout, desc.m_8, desc.m_c, desc.m_d, desc.m_e,
                                   desc.m_f, desc.m_10, 0);
            sub_DllConfig_00000310(self->m_30[list], i, table[i].m_name, 0);
            sub_DllConfig_00000318(self->m_30[list], i, desc.m_4);
        }
        if (list == 0) {
            sub_DllConfig_00002054(self);
        }
        list++;
    } while (list < 2);
}
