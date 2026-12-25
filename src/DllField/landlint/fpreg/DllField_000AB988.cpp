//@flags: fpreg
//! DllField:0x000AB988 sub_DllField_000AB988
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A878.h"
#include "DllField/Unk_DllField_vtable_0010A998_4.h"
#include "DllField/sub_DllField_000AB988.h"
#include "DllField/Unk_DllField_MsgStart_00054308.h"
#include "DllField/sub_DllField_000012A8.h"
#include "DllField/sub_DllField_000012B0.h"
#include "DllField/sub_DllField_00004EA8.h"
#include "DllField/sub_DllField_00004EB0.h"
#include "DllField/sub_DllField_00004EB8.h"
#include "DllField/sub_DllField_00004EC0.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/FieldAnimStep.h"
#include "proto/sub_DllField_0007412C.h"

static __forceinline void Show(Unk_DllField_vtable_0010A878 *self, s32 msg, s32 no)
{
    Unk_DllField_vtable_0010A998 *work = self->m_10;
    Unk_main_vtable_005DE3BC *str = self->m_58;
    sub_DllField_000002B8(work->m_c4, msg, str);
    sub_DllField_000012B0(sub_DllField_000012A8(work->m_98[2].m_0, no), str, -1);
}
extern "C" s32 sub_DllField_000AB988(Unk_DllField_vtable_0010A878 *self) {
    if (self->m_fd == 0) {
        Unk_DllField_vtable_0010A998_4 *p = self->m_10->m_4;
        if (sub_DllField_00004EA8(p->m_4) != 0) {
            if (sub_DllField_00004EB0() != 0) {
                if (sub_DllField_00004EB8() != 0) {
                    Show(self, 0x26, 0x53);
                } else {
                    self->m_fd = 1;
                }
            } else {
                Show(self, 0x27, 0x53);
            }
        } else {
            switch (sub_DllField_00004EC0(p->m_4)) {
            case 0:
                self->m_fd = 1;
                break;
            case 1:
                Show(self, 0x25, 0x53);
                break;
            case 2:
                Show(self, 0x26, 0x53);
                break;
            case 3:
                Show(self, 0x27, 0x53);
                break;
            default:
                sub_DllField_00000330(0, 0, 0);
                return 0;
            }
        }
    }
    if (self->m_fd == 1) {
        Show(self, 0x24, 0x53);
        self->m_108->onTvNavi();
        self->m_24->m_63ba = 1;
    }
    if ((s8)self->m_fd == 1 && self->m_24->m_63ba == 1) {
        sub_DllField_00074630(self->m_10, 1, 0xC, 1);
        sub_DllField_0007412C(self->m_10, 1, 7, 0);
    } else {
        sub_DllField_00074630(self->m_10, 1, 0xD, 1);
        sub_DllField_0007412C(self->m_10, 1, 7, 1);
    }
    sub_DllField_0007412C(self->m_10, 1, 0x21, 0);
    return (s8)self->m_fd;
}
