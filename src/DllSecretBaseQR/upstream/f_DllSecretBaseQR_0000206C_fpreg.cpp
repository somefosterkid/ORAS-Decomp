//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllSecretBaseQR/unsorted/f_DllSecretBaseQR_0000206C.cpp
#include "DllSecretBaseQR/upstream/f_DllSecretBaseQR_0000206C.h"
extern "C" {
void f_DllSecretBaseQR_000003E0(t_DllSecretBaseQR_000003D8* reader, u32 size, u32 width, u32 height, u32);
u32 f_DllSecretBaseQR_000003E8(t_DllSecretBaseQR_000003D8* reader, void* image, u32, u32 width, u32 height, u32, u32 x, u32 y);
void f_DllSecretBaseQR_00000400(t_DllSecretBaseQR_000003D8* reader);
void f_DllSecretBaseQR_00000418(Unk_Manager* manager, t_DllSecretBaseQR_00000410* event);
void f_DllSecretBaseQR_00003060(Unk_DllSecretBaseQR_QrStep* me, t_DllSecretBaseQR_000003D8* reader);
}
//! DllSecretBaseQR:0x0000206C f_DllSecretBaseQR_0000206C
static void StopCamera(Unk_DllSecretBaseQR_Camera* camera) {
    if (camera->unk_88 != 0) {
        f_DllSecretBaseQR_000001E8(camera->unk_88, 0);
    }
}
extern "C" u32 f_DllSecretBaseQR_0000206C(Unk_DllSecretBaseQR_QrStep* me) {
    if (me->frames < 30) {
        me->frames++;
        return 5;
    }
    me->frames = 0;
    if (me->image == 0) {
        void* device = f_DllSecretBaseQR_000003C0(me->camera);
        me->image = f_DllSecretBaseQR_00000298(me->deviceHeap, f_DllSecretBaseQR_000003F0(device, 0x8058, 0x200, 0x100), 0x10);
        f_DllSecretBaseQR_000003F8(device, me->image, 0, 0);
        return 5;
    }
    if (!f_DllSecretBaseQR_000003C8(f_DllSecretBaseQR_000003C0(me->camera))) {
        return 5;
    }
        bool unread = true;
        t_DllSecretBaseQR_000003D8* reader = new (me->heap) t_DllSecretBaseQR_000003D8(me->heap, f_DllSecretBaseQR_000003D0(0x17), 0x11C5);
        f_DllSecretBaseQR_000003E0(reader, 0x130000, 400, 240, 0);
        switch (f_DllSecretBaseQR_000003E8(reader, me->image, 0, 0x200, 0x100, 0, 0, 0x50)) {
        case 0:
            f_DllSecretBaseQR_00000268(0x6006E, 0, -1, 0);
            unread = false;
            break;
        case 1:
            f_DllSecretBaseQR_000002D8(0, 0, 0);
            me->failed = 1;
            break;
        case 2:
        case 3:
            me->failed = 1;
            break;
        case 4:
            f_DllSecretBaseQR_00003060(me, reader);
            break;
        }
        f_DllSecretBaseQR_00000400(reader);
        delete reader;
        if (me->failed) {
            Unk_Manager* manager = f_DllSecretBaseQR_000001D0()->manager;
            f_DllSecretBaseQR_00000418(manager, new (f_DllSecretBaseQR_00000408(manager)) app::errorevent::FatalErrorEvent(f_DllSecretBaseQR_00000408(manager)));
            return 0x16;
        }
        StopCamera(me->camera);
        me->next = 0xff;
        if (unread) {
            me->kind = 6;
            return 0x14;
        }
        me->message = 0x12;
        me->kind = 6;
        return 0x14;
}
