//! DllSangoIntro:0x00006688 sub_DllSangoIntro_00006688
#include "types.h"
#include "DllSangoIntro/Unk_DllSangoIntro_this_000051C8.h"
#include "DllSangoIntro/Unk_DllSangoIntro_vtable_00008320.h"
#include "DllSangoIntro/sub_DllSangoIntro_000008C8.h"
#include "DllSangoIntro/sub_DllSangoIntro_000008D0.h"
#include "DllSangoIntro/sub_DllSangoIntro_000008D8.h"
#include "DllSangoIntro/sub_DllSangoIntro_000008E0.h"
#include "DllSangoIntro/sub_DllSangoIntro_00000320.h"
#include "DllSangoIntro/sub_DllSangoIntro_00000398.h"
#include "DllSangoIntro/sub_DllSangoIntro_000008F0.h"

extern const wchar_t data_DllSangoIntro_00008230[];

extern "C" void sub_DllSangoIntro_00006688(Unk_DllSangoIntro_this_000051C8 *self, s32 value, s32 value2, s32 value3) {
    Unk_main_Heap *heap;
    Unk_main_Heap *heap2;
    Unk_SI000051C8_App *app;
    void *ptr;
    void *ptr2;
    void *mem;

    heap2 = sub_DllSangoIntro_000008C8(0x16);
    heap = sub_DllSangoIntro_000008C8(0x17);
    self->m_20 = heap2;
    self->m_24 = heap;
    ptr = sub_DllSangoIntro_00000190(0xC, heap2);
    if (ptr != 0) {
        ptr = sub_DllSangoIntro_000008D0(ptr, self->m_20);
    }
    self->m_28 = static_cast<Unk_DllField_4614_List *>(ptr);
    ptr2 = sub_DllSangoIntro_00000190(0xC, self->m_20);
    if (ptr2 != 0) {
        ptr2 = sub_DllSangoIntro_000008D0(ptr2, self->m_24);
    }
    self->m_2C = static_cast<Unk_DllField_4614_List *>(ptr2);
    sub_DllSangoIntro_000008D8(self->unk_30, self->m_20, self->m_24, self->m_28, static_cast<Unk_DllField_4614_List *>(ptr2));
    app = self->m_1C->m_14;
    self->m_48 = sub_DllSangoIntro_000008E0(app);
    self->m_4C = sub_DllSangoIntro_00000320(app);
    self->m_50 = sub_DllSangoIntro_00000398(app);
    self->m_54 = app;
    self->m_58 = app->m_1C;
    mem = sub_DllSangoIntro_00000190(0x10, self->m_20);
    if (mem != 0) {
        mem = sub_DllSangoIntro_000008E8(mem, 0x200, self->m_20);
    }
    self->m_B8 = static_cast<Unk_main_vtable_005DE3BC *>(mem);
    sub_DllSangoIntro_000008F0(static_cast<Unk_main_vtable_005DE3BC *>(mem), data_DllSangoIntro_00008230);
    s32 next = self->m_68 + 1;
    self->m_68 = next % 20;
    self->m_6C = 0;
}
