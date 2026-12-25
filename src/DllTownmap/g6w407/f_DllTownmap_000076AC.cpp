//@flags: fpreg
#include "types.h"
#include "proto/sub_DllTownmap_00000278.h"
#include "DllTownmap/sub_DllTownmap_000007F0.h"
#include "DllTownmap/sub_DllTownmap_000007F8.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"
#include "gdata/DllTownmap.h"

extern Unk_DllTownmap_ListEntry76AC* sub_004C6D04(void* list, void* key, u32 a);
extern u32* sub_00366900(void* list, void* key, u32 a);
extern int sub_00366E94(void* list, void* key);
extern gfl::grp::RenderTargetController* sub_004C4DE0(void* self, u32 a);
extern "C" void sub_DllTownmap_00000800(void* self, u32 a, u32 b, u32 c);

//! DllTownmap:0x000076AC f_DllTownmap_000076AC
void f_DllTownmap_000076AC(Unk_DllTownmap_vtable_0000F1A4* self, void* key)
{
    Unk_DllTownmap_ListEntry76AC* e = sub_004C6D04(self->m_list94, key, 0);
    u32* p = sub_00366900(self->m_list94, key, 0);
    if (!(e != 0 && p != 0)) {
        sub_DllTownmap_00000278(self->window5c(), 0, 0x90, 0);
        sub_DllTownmap_00000278(self->window5c(), 0, 0x95, 0);
        sub_DllTownmap_00000278(self->window5c(), 0, 0xA4, 0);
    } else {
        gfl::grp::RenderTargetController* t = sub_004C4DE0(self, 0);
        sub_DllTownmap_000007F8(sub_DllTownmap_000007F0(self->window5c()), t, 0x91, self->m_98, *p);
        sub_DllTownmap_00000278(self->window5c(), 0, 0x90, 1);
        sub_DllTownmap_00000800(self, 0, 0xA2, e->m_20);
        sub_DllTownmap_00000278(self->window5c(), 0, 0xA4, 1);
        if (sub_00366E94(self->m_list94, key) != 0 && e->m_24[0] != 0) {
            u32 i = 0;
            do {
                sub_DllTownmap_00000800(self, 0, data_DllTownmap_0000E760[i], e->m_24[i]);
                i++;
            } while (i < 6);
            sub_DllTownmap_00000278(self->window5c(), 0, 0x95, 1);
        } else {
            sub_DllTownmap_00000278(self->window5c(), 0, 0x95, 0);
        }
    }
}
