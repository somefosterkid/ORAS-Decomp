//@flags: fpreg
//! DllBox:0x00010D08 sub_DllBox_00010D08
#include "types.h"
#include "DllBox/Unk_DllBox_00010D08.h"
#include "proto/sub_DllBox_000001F8.h"
#include "DllBox/Unk_DllBox_Scene_000129A0.h"
#include "DllBox/sub_DllBox_000132B4.h"

extern "C" s32 sub_DllBox_00000190(void *a, s32 b);
extern "C" void *sub_DllBox_00000200(void *heap, u32 size);
extern "C" Unk_DllBox_00010D08_Item *sub_DllBox_00000210(Unk_DllBoxNames *names, u32 index);
extern "C" Unk_DllBox_00010D08_Item *sub_DllBox_00000220(void *mem, void *heap, Unk_DllBoxSink *sink);
extern "C" Unk_DllBox_00010D08_List *sub_DllBox_00000530(void *mem, void *heap);
extern "C" void sub_DllBox_00000538(void *list, Unk_DllBox_00010D08_Item *item);
extern "C" void *sub_DllBox_00000540(u32 size, void *heap, u32 flag);

extern "C" void sub_DllBox_00010D08(Unk_DllBox_00010D08_Owner *self)
{
    if (self->m_04.m_48 != 0) {
        sub_DllBox_000001F8(0, 0, 0);
        return;
    }
    Unk_DllBox_00010D08_View *view = self->m_50;
    Unk_DllBox_00010D08_Request *req = &self->m_04;
    Unk_DllBox_00010D08_Record *rec = static_cast<Unk_DllBox_00010D08_Record *>( sub_DllBox_00000200(self->m_00, sizeof(Unk_DllBox_00010D08_Record)));
    rec->m_words[0] = 0;
    rec->m_words[1] = 0;
    rec->m_words[2] = 0;
    rec->m_words[3] = 0;
    rec->m_words[4] = 0;
    rec->m_words[5] = 0;
    rec->m_words[6] = 0;
    rec->m_words[7] = 0;
    rec->m_words[8] = 0;
    rec->m_words[9] = 0;
    rec->m_words[10] = 0;
    rec->m_words[11] = 0;
    s32 type = req->m_00->m_24;
    if (type != 4 && type != 5 && req->m_1E >= 0x1E) {
        rec->f.m_00 = 0;
        rec->f.m_04 = req->m_1E - 0x1E;
        rec->f.m_10 = req->m_00->m_0C;
        rec->f.m_20 = req->m_00->m_10;
        rec->f.m_09 = 0;
        rec->f.m_08 = 1;
    } else if (type == 4 || type == 5) {
        rec->f.m_00 = 0;
        rec->f.m_20 = req->m_00->m_10;
        rec->f.m_09 = 0;
        rec->f.m_08 = 0;
        void *mem = sub_DllBox_00000218(sizeof(Unk_DllBox_00010D08_List), self->m_00);
        Unk_DllBox_00010D08_List *list = static_cast<Unk_DllBox_00010D08_List *>(mem);
        if (mem != 0) {
            list = sub_DllBox_00000530(mem, self->m_00);
        }
        rec->f.m_10 = list;
        u32 index = req->m_1E;
        if (index >= 0x1E) {
            sub_DllBox_00000538(rec->f.m_10, sub_DllBox_00000210(req->m_00->m_0C, index - 0x1E));
        } else {
            sub_DllBox_000132B4(&view->m_504, view->m_520, (s16)req->m_20, index);
            void *p = sub_DllBox_00000540(sizeof(Unk_DllBox_00010D08_Item), self->m_58, 1);
            Unk_DllBox_00010D08_Item *item;
            if (p != 0) {
                item = sub_DllBox_00000220(p, self->m_58, view->m_520);
            } else {
                  item = 0;
            }
            sub_DllBox_00000538(rec->f.m_10, item);
            if (item != 0) {
                item->Slot08();
            }
        }
    } else if (req->m_20 != 0xFF) {
        rec->f.m_00 = 1;
        rec->f.m_04 = req->m_1E;
        rec->f.m_14 = req->m_00->m_04;
        rec->f.m_20 = req->m_00->m_10;
        rec->f.m_18 = (s16)req->m_20;
        rec->f.m_09 = 0;
        rec->f.m_08 = 1;
    } else {
        rec->f.m_00 = 2;
        rec->f.m_04 = req->m_1E;
        rec->f.m_1C = req->m_00->m_08;
        rec->f.m_20 = req->m_00->m_10;
        rec->f.m_09 = 0;
        if (sub_DllBox_00000190(req->m_00->m_08, 3) != 0) {
            rec->f.m_08 = 0;
        } else {
            rec->f.m_08 = 1;
        }
    }
    rec->f.m_0C = &rec->f.m_28;
    rec->f.m_24 = 0;
    req->m_48 = rec;
}
