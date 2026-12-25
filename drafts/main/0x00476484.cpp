//! 0x00476484 sub_main_00476484
#include "types.h"
#include "main/Unk_main_ToggleIface.h"
#define F(e, t, o) (*(t)((s8 *)(e) + (o)))
extern "C" void sub_main_00476484(u8 *arg0, f32 arg_s0) {
    if (F(arg0, s32 *, 0x3DC) - 0x100 - 0x47 == 0) return;
    if (arg_s0 == 0.0f) {
        if (F(arg0, u8 *, 0x340) == 0) return;
        for (s32 i = 0; i < 4; i++) {
            s32 id = i + 0x1D;
            if (F(arg0, Unk_main_ToggleIface **, 0x1D0)->vf50(id) && F(arg0 + i * 4, s32 *, 0x104) != 0) {
                u8 **p = F(arg0, u8 ***, 0x1D0);
                F(*p, void (**)(u8 **, s32, s32), 0xC0)(p, id, 0);
            }
        }
        F(arg0, u8 *, 0x340) = 0;
    } else {
        if (F(arg0, u8 *, 0x340) != 0) return;
        for (s32 i = 0; i < 4; i++) {
            s32 id = i + 0x1D;
            if (!F(arg0, Unk_main_ToggleIface **, 0x1D0)->vf50(id)) {
                s32 motion = F(arg0 + i * 4, s32 *, 0x104);
                if (motion != 0) {
                    u8 **p = F(arg0, u8 ***, 0x1D0);
                    F(*p, void (**)(u8 **, s32, s32), 0xC0)(p, id, motion);
                    u8 **q = F(arg0, u8 ***, 0x1D0);
                    F(*q, void (**)(u8 **, s32, s32), 0x100)(q, 1, id);
                    F(arg0 + i * 4, f32 *, 0xA4) = 0.0f;
                }
            }
        }
        F(arg0, u8 *, 0x340) = 1;
    }
}
