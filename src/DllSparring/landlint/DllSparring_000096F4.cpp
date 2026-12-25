//! DllSparring:0x000096F4 sub_DllSparring_000096F4
#include "types.h"
#include "DllSparring/SparringModelNode.h"
#include "proto/sub_DllSparring_000006D0.h"
#include "main/Unk_EdgeDraw.h"
#include "DllSparring/sub_DllSparring_000006D8.h"
#include "DllSparring/sub_DllSparring_000006E0.h"
#include "DllSparring/sub_DllSparring_000006E8.h"
#include "DllSparring/sub_DllSparring_000006F0.h"
#include "DllSparring/sub_DllSparring_000006F8.h"
#include "DllSparring/sub_DllSparring_00000700.h"
#include "DllSparring/sub_DllSparring_00000708.h"
extern const char data_DllSparring_00018CD8[];
extern const char data_DllSparring_00018CE4[];
extern const char data_DllSparring_00018CF0[];

extern "C" void sub_DllSparring_000096F4(SparringModelOwner *self) {
    Unk_main_vtable_005E118C *model = self->v06()->v10()->m_model;
    s32 i = 0;
    if (sub_DllSparring_000006D0(model) > 0) {
        do {
            Unk_UserDataView view;
            sub_DllSparring_000006D8(&view);
            s32 entry = sub_DllSparring_000006E0(model, i, data_DllSparring_00018CD8);
            if (entry >= 0) {
                sub_DllSparring_000006E8(model, i, entry, &view);
                sub_DllSparring_000006F0(&view, 0, 3);
            }
            sub_DllSparring_000006F8(&view);
            i += 1;
        } while (sub_DllSparring_000006D0(model) > i);
    }
    s32 first = sub_DllSparring_00000700(model, data_DllSparring_00018CE4);
    if (first != -1) {
        sub_DllSparring_00000708(model, first, 0xFE);
    }
    s32 second = sub_DllSparring_00000700(model, data_DllSparring_00018CF0);
    if (second != -1) {
        sub_DllSparring_00000708(model, second, 0xFE);
    }
}
