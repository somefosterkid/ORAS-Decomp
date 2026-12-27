//! DllField:0x00086C80 sub_DllField_00086C80
#include "types.h"
#include "DllField/Unk_DllField_00086C80.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_Goods.h"

extern "C" void sub_DllField_00000F68(Unk_003A7FE0 *self, void *data);
extern "C" s32 sub_DllField_00000F70(Unk_003A7FE0 *self);
// listing prototype takes Unk_DllField_MapBlockArc *; the owner's m_30 is Unk_003A7FE0 here
extern "C" void *sub_DllField_00000F80(Unk_003A7FE0 *self, u32 id);
extern "C" s32 sub_DllField_00001750(Unk_sub_00374E7C *model, void *data);
extern "C" s32 sub_DllField_00001758(Unk_sub_00374E7C *model, Unk_DllField_00086C80_Res *a, Unk_DllField_00086C80_Res *b,
                                     Unk_sub_00374E7C *parent, s32 flag);
extern "C" void sub_DllField_000017D8(Unk_sub_00374E7C *model);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00000420(u32 a, u16 b, u32 c);
extern "C" void sub_DllField_00034FD8(Unk_DllField_00086C80_Owner *self, Unk_DllField_00086C80_Res *res,
                                      Unk_sub_00374E7C *model, void *data, s32 a4, s32 a5, s32 a6, s32 a7);

static __forceinline void SetupModel(Unk_DllField_00086C80_Owner *const &self, Unk_DllField_00086C80_Res *res, Unk_sub_00374E7C *model, u32 index, Unk_sub_00374E7C *last, Unk_sub_00374E7C *extra0, Unk_sub_00374E7C *extra1, Unk_sub_00374E7C *extra2) {
    if (!sub_DllField_00001750(model, sub_DllField_00000F80(&self->m_30, index))) {
        sub_DllField_00000330(0, 0, 0);
    }
    sub_DllField_00001758(model, res, res, last, 1);
    if (extra0) {
        sub_DllField_00001758(model, res, res, extra0, 0);
    }
    if (extra1) {
        sub_DllField_00001758(model, res, res, extra1, 0);
    }
    if (extra2) {
        sub_DllField_00001758(model, res, res, extra2, 0);
    }
    if (!sub_DllField_00001758(model, res, res, 0, 0)) {
        sub_DllField_000017D8(model);
        sub_DllField_00000330(0, 0, 0);
    }
}

extern "C" void sub_DllField_00086C80(Unk_DllField_00086C80_Owner *self, Unk_DllField_00086C80_Res *res,
                                      Unk_sub_00374E7C *models, void *data, const s8 *count,
                                      Unk_sub_00374E7C *extra0, Unk_sub_00374E7C *extra1, Unk_sub_00374E7C *extra2) {
    bool h1;
    Unk_sub_00374E7C * extra0_l = extra0;
    sub_DllField_00000F68(&self->m_30, data);
    s32 num = *count;
    if (sub_DllField_00000F70(&self->m_30) != num + 1) {
        h1 = 0;
        sub_DllField_00000420(0, h1, 0);
    }
    void *whole = sub_DllField_00000F80(&self->m_30, num);
    sub_DllField_00034FD8(self, res, (&models[num]), whole, 0, 0, 0, 0);
    {
        u32 i = 0;
        if (i >= num) {
            return;
        }
        for (;;) {
            Unk_DllField_00086C80_Res * h0 = res;
            Unk_DllField_00086C80_Owner * arg1_0 = self;
            Unk_sub_00374E7C * arg1_5 = extra0_l;
            Unk_sub_00374E7C * arg1_6 = extra1;
            Unk_DllField_00086C80_Res * arg1_1 = h0;
            Unk_sub_00374E7C * arg1_7 = extra2;
            Unk_sub_00374E7C * h2 = arg1_6;
            Unk_sub_00374E7C * h3 = arg1_7;
            SetupModel(arg1_0, arg1_1, &models[i], i, (&models[num]), arg1_5, h2, h3);
            i++;
            s32 h4 = num;
            if (!(h4 > i)) {
                break;
            }
        }
    }
}
