//@flags: fpreg
//! 0x0037432C sub_main_0037432C
#include "types.h"
#include "main/Unk_ImageState_0037432C.h"
#include "Unk_main_0039DE78.h"
#include "main/sub_main_00137EB0.h"
#include "main/sub_main_00320228.h"
#include "main/sub_main_0037432C.h"
static __forceinline bool InDevice(u32 area) { return area == 0x20000 || area == 0x30000; }
static __forceinline void Unregister(u32 area, void *addr) {
    Unk_main_Ctl *heap = data_006173F0.m_d0;
    if (heap != 0)
        sub_main_00137EB0(heap, area, addr);
}
static __forceinline void SetRect(Unk_ImageState *s, Unk_ImageRect r) { s->m_c = r; }
static __forceinline void Set20(Unk_ImageState *s, const f32 &r) { s->m_20 = r; }
static __forceinline void Set24(Unk_ImageState *s, const Unk_ImagePair &r) { s->m_24 = r; }
extern "C" void sub_main_0037432C(void *object, s32 flag) {
    Unk_ImageState *self = static_cast<Unk_ImageState *>(object);
    if (self->m_40 != 0) {
        if (InDevice(self->m_8) && self->m_40->m_c != 0)
            Unregister(self->m_8, self->m_40->m_c);
        if (InDevice(self->m_4)) {
            if (self->m_30 != 0) {
                sub_main_00139DA4(self->m_30);
                self->m_30 = 0;
            }
        }
        if (InDevice(self->m_4)) {
            if (self->m_40->m_1c != 0)
                Unregister(self->m_4, self->m_40->m_1c);
            if (self->m_40->m_8 != 0)
                Unregister(self->m_4, self->m_40->m_8);
        } else if (self->m_40->m_1c != 0) {
            sub_main_00139DA4(self->m_40->m_1c);
        }
        void *p = self->m_40->m_18;
        if (flag)
            sub_main_00320228(self->m_40);
        if (p)
            sub_main_00139DA4(p);
        operator delete(self->m_40);
    }
    if ((self->m_44 & 8) && self->m_3c != 0)
        sub_main_00139DA4(self->m_3c);
    Unk_ImageRect rect;
    Unk_ImagePair v24;
    f32 v20;
    self->m_8 = self->m_4 = 0x10000;
    SetRect(self, rect);
    self->m_38 = 0;
    self->m_3c = 0;
    self->m_40 = 0;
    self->m_44 = 0;
    Set20(self, v20);
    self->m_48 = 0;
    self->m_2c = 0;
    self->m_30 = 0;
    self->m_34 = 0;
    Set24(self, v24);
}
