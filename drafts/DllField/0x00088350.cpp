//@flags: fpreg
//! DllField:0x00088350 sub_DllField_00088350
#include "types.h"
#include "HeapNew.h"
#include "Vec3.h"
#include "InlineCopy.h"
#include "DllField/Unk_DllField_Req88350.h"

extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
extern "C" Unk_DllField_Cam88350 *sub_DllField_00001950(void *mem);
extern "C" void *sub_DllField_00004478(void *res);
extern "C" void *sub_DllField_00004480(void *res, s32 index);
extern "C" void *sub_DllField_00004488(void *a, void *b);
extern "C" void sub_DllField_00004490(Unk_DllField_Cam88350 *cam, s32 on);
extern "C" void sub_DllField_00004498(Unk_DllField_Cam88350 *cam, f32 aspect);
extern "C" void sub_DllField_00001158(void *scene, Unk_DllField_Cam88350 *cam, s32 n);
extern "C" void sub_DllField_000044A0(void *scene, s32 n, Unk_DllField_Cam88350 *cam);
extern "C" void *sub_DllField_000044A8(void *mem, void *a);
extern "C" void sub_DllField_000044B0(void *obj, void *a);
extern "C" void sub_DllField_000044B8(void *obj, void *a, s32 b, s32 c, s32 d);
extern "C" void sub_DllField_000044C0(Unk_DllField_SeqCfg88350 *cfg);
extern "C" Unk_DllField_Seq88350 *sub_DllField_000044C8(void *mem, Unk_DllField_SeqArg88350 *arg, Unk_DllField_SeqCfg88350 *cfg, s32 n);
extern "C" void sub_DllField_000044D0(Unk_DllField_SeqCfg88350 *cfg);
extern "C" void sub_DllField_000044D8(Unk_DllField_Seq88350 *seq, s32 id, void *a, s32 b, s32 c);
extern "C" s32 sub_DllField_000044E0(Unk_DllField_Seq88350 *seq);
extern "C" void sub_DllField_000044E8(Unk_DllField_Seq88350 *seq);
extern "C" Unk_DllField_Rows88350 data_DllField_000F3400;
extern "C" f32 data_005A56FC;
extern "C" f32 data_005A5700;
extern "C" f32 data_005A5704;
extern "C" f32 data_005A5708;
extern "C" s32 data_005A570C;

static __forceinline Unk_DllField_Cam88350 *ActiveCam(Unk_DllField_Cam88350 *cam) {
    return cam->m_94 != 0 ? cam->m_94 : cam;
}

extern "C" s32 sub_DllField_00088350(Unk_DllField_Req88350 *self) {
    switch (self->m_20) {
    case 0:
        {
            Unk_DllField_Owner88350 *owner = self->m_1c;
            void *res = owner->m_18;
            void *scene = owner->m_34;
            void *file = sub_DllField_00004478(res);
            void *entry = sub_DllField_00004480(res, 0);
            void *data = sub_DllField_00004488(file, entry);
            void *mem = sub_DllField_000001F8(0xB0, self->m_4);
            Unk_DllField_Cam88350 *cam = static_cast<Unk_DllField_Cam88350 *>(mem);
            if (mem != 0) {
                cam = sub_DllField_00001950(mem);
            }
            self->m_24 = cam;
            cam->vf64(self->m_30, Vec3Init(0.0f, 0.0f, 400.0f), Vec3Init(0.0f, 0.0f, 0.0f), 0.1f, data_005A56FC, data_005A5700, 0.0f, data_005A5704, data_005A5708, data_005A570C);
            sub_DllField_00004490(ActiveCam(self->m_24), 1);
            sub_DllField_00004498(ActiveCam(self->m_24), 1.66666663f);
            self->m_24->m_a4 = 0.0f;
            sub_DllField_00001158(self->m_1c->m_34, self->m_24, 1);
            sub_DllField_000044A0(self->m_1c->m_34, 5, self->m_24);
            void *extra = self->m_10;
            s32 hasExtra;
            if (extra == 0) {
                extra = 0;
                hasExtra = 0;
            } else {
                hasExtra = 1;
            }
            void *obj = sub_DllField_000001F8(0x40, self->m_0);
            if (obj != 0) {
                obj = sub_DllField_000044A8(obj, self->m_40);
            }
            self->m_44 = obj;
            sub_DllField_000044B0(obj, self->m_1c->m_ae4);
            sub_DllField_000044B8(self->m_44, self->m_40, 1, 0, 0);
            Unk_DllField_SeqArg88350 arg;
            CopyBlockTo<f32, 8>(arg.m_a.m_row0.v, data_DllField_000F3400.m_38c.v);
            CopyBlockTo<f32, 8>(arg.m_b.m_row1.v, data_DllField_000F3400.m_3ac.v);
            arg.m_a.m_head.m_0 = self->m_0;
            arg.m_a.m_head.m_4 = self->m_2c;
            arg.m_a.m_head.m_8 = self->m_30;
            arg.m_a.m_head.m_c = scene;
            arg.m_a.m_head.m_10 = self->m_24;
            arg.m_a.m_head.m_14 = data;
            arg.m_b.m_tail.m_38 = self->m_44;
            Unk_DllField_SeqCfg88350 cfg;
            sub_DllField_000044C0(&cfg);
            cfg.m_0 = self->m_34;
            cfg.m_4 = extra;
            cfg.m_8 = hasExtra;
            cfg.m_c = self->m_48;
            cfg.m_10 = self->m_4c;
            cfg.m_48 = 15;
            cfg.m_54 = 1;
            void *seqMem = sub_DllField_000001F8(0x1838, self->m_0);
            Unk_DllField_Seq88350 *seq = static_cast<Unk_DllField_Seq88350 *>(seqMem);
            if (seqMem != 0) {
                seq = sub_DllField_000044C8(seqMem, &arg, &cfg, 0);
            }
            self->m_38 = seq;
            seq->m_c->m_140 = self->m_40;
            self->m_38->m_c->m_26f = 1;
            sub_DllField_000044D0(&cfg);
            self->m_20++;
        }
    case 1:
        self->m_20++;
    case 2:
        sub_DllField_000044D8(self->m_38, 0xA2, self->m_c, 0, -1);
        self->m_20++;
    case 3:
        if (sub_DllField_000044E0(self->m_38) != 0) {
            sub_DllField_000044E8(self->m_38);
            self->m_21 = 1;
            return 1;
        }
        return 0;
    default:
        self->m_21 = 1;
        return 1;
    }
}
