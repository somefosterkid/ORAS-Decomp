//@flags: fpreg
//! 0x001EF078 sub_main_001EF078
#include "types.h"
#include "main/Unk_Load_001EF078.h"

extern "C" s32 sub_00126174(int, int, int);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" int sub_main_001234B0(s32 a0);
extern "C" s32 sub_main_0011C844(s32 a0, Unk_main_Heap *a1, s32 a2, s32 a3);
extern "C" void *sub_main_00123574(u32 size, Unk_main_Heap *heap);
extern "C" s32 sub_main_0036DC68(s32 handle, Unk_Req_001EF078 *req);

extern "C" u8 data_005F4F00[];
extern "C" s32 data_0058B9C4[];
extern "C" u16 data_0058B8C0[];

extern "C" void sub_main_001EF078(Unk_Load_001EF078 *self, Unk_Source_001EF078 *src) {
    u32 mask;
    u32 kind = data_005F4F00[1];
    const int kHeld8 = 8;
    if (kind >= kHeld8) {
        sub_main_0011F074(0, 0, 0);
    }
    {
        s32 *g_1c = &self->m_1c;
        (*g_1c) = data_0058B9C4[kind];
        if (!sub_main_001234B0(self->m_0)) {
            sub_main_0011C844(self->m_0, self->m_4, self->m_1c, 0);
            self->m_18 = 1;
        }
        self->m_14 = static_cast<Unk_Entry_001EF078 *>(sub_main_00123574(self->m_c * sizeof(Unk_Entry_001EF078), self->m_4));
        u32 n = 0;
        u32 i = 0;
        for (mask = self->m_8; mask != 0; mask >>= 1, i++) {
            if (i >= 13) {
                sub_00126174(0, 0, 0);
            }
            if (mask & 1) {
                u16 id = data_0058B8C0[i];
                u16 id_in = id;
                self->m_14[n].m_8 = id_in;
                Unk_Req_001EF078 req;
                req.m_4 = self->m_1c;
                req.m_8 = id;
                if (src != 0) {
                    req.m_10 = src->vf13();
                }
                req.m_14 = src;
                req.m_18 = self->m_4;
                req.m_1c.m_0 = 4;
                req.m_1c.m_4 = &self->m_14[n].m_0;
                req.m_1c.m_8 = &self->m_14[n].m_4;
                sub_main_0036DC68(self->m_0, &req);
                n++;
            }
        }
        if (self->m_c != n) {
            sub_00126174(0, 0, 0);
        }
        self->m_10 = 1;
    }
}
