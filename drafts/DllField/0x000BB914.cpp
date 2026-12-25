//@flags: fpreg
//! DllField:0x000BB914 sub_DllField_000BB914
#include <string.h>
#include "types.h"
#include "DllField/Unk_000BB914.h"

extern "C" u8 sub_DllField_000BB634(Unk_000BB914 *self);
extern "C" u32 sub_DllField_00070880(Unk_000BB914 *self);
extern "C" void *sub_DllField_000005C8(u32 handle);
extern "C" s32 sub_DllField_00005468(void *obj);
extern "C" s32 sub_DllField_000053D0(void *obj);
extern "C" Unk_000C3168_Obj *sub_DllField_00003C78(Unk_000C3168_Src *src, Unk_DllField_AA50Req *req);
extern "C" void sub_DllField_00000810(s32 a0);
extern "C" void sub_DllField_00005470(void *obj, Unk_000BB914_Quad *v, u32 a2, s32 a3);
extern "C" void sub_DllField_00003AF0(Unk_main_vtable_005E0374 *obj, s32 a1);
extern "C" void sub_DllField_00000880(Unk_sub_0043EF60_Arg0 *obj);

extern "C" u32 sub_DllField_000BB914(Unk_000BB914 *self)
{
    switch (self->m_50) {
    case 0:
        self->m_50 = sub_DllField_000BB634(self);
        break;
    case 1:
        {
            u8 next;
            if (sub_DllField_00070880(self) == 0) {
                void *obj = sub_DllField_000005C8(self->m_60);
                next = 3;
                if (self->m_28->unk_11[8] != 0) {
                    if (sub_DllField_00005468(obj) != 0 && sub_DllField_000053D0(obj) != 0) {
                        Unk_DllField_AA50Req *req = self->m_28;
                        memset(req, 0, sizeof(*req));
                        req->m_04 = self->m_2c;
                        req->m_08 = self->m_58;
                        req->m_0c = self->m_5c;
                        req->m_10 = 3;
                        req->m_28 = 0x14c;
                        req->m_2c = 0;
                        req->m_2d = 0;
                        f_DllField_000708C4(self, &self->m_20);
                        self->m_20 = sub_DllField_00003C78(self->m_1c, req);
                        self->m_20->Unk2(self->m_1c);
                        next = 2;
                    } else {
                        next = 4;
                    }
                } else {
                    sub_DllField_00000810(1);
                }
            } else {
                next = 1;
            }
            self->m_50 = next;
            break;
        }
    case 2:
        self->m_50 = sub_DllField_00070880(self) != 0 ? 2 : 3;
        break;
    }
    if (self->m_50 == 4) {
        return 0x5c;
    }
    if (self->m_50 == 3) {
        s32 mode = 0;
        if (self->m_64 != 0) {
            void *obj = sub_DllField_000005C8(self->m_60);
            u32 value = self->m_44->vf4();
            Unk_000BB914_Quad v;
            v = self->m_44->vf0();
            sub_DllField_00005470(obj, &v, value, mode);
            sub_DllField_00003AF0(self->m_24, 1);
            sub_DllField_00000880(self->m_64);
        }
        return 0x59;
    }
    return 0;
}
