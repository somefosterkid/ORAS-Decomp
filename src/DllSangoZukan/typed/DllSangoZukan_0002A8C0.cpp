//@flags: fpreg
//! DllSangoZukan:0x0002A8C0 sub_DllSangoZukan_0002A8C0
#include "DllSangoZukan/Unk_DllSangoZukan_2A8C0.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000488.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000750.h"

extern const u8 data_DllSangoZukan_0002C001[3];

extern "C" s32 sub_DllSangoZukan_0002A8C0(Unk_DllSangoZukan_2A8C0_Base84 *base, s32 arg1) {
    Unk_DllSangoZukan_2A8C0 &self = static_cast<Unk_DllSangoZukan_2A8C0 &>(*base);
    s32 state = self.m_e8;
    if (state != 1) {
        if (state != 2) {
            Unk_DllSangoZukan_2A8C0_Handler *handler = self.m_e0;
            if (handler != 0) {
                return handler->vf0(arg1);
            }
        }
        return 1;
    }
    s32 current = self.m_e4;
    s32 i = 0;
    do {
        u8 id = data_DllSangoZukan_0002C001[i];
        if (id == current) {
            sub_DllSangoZukan_00000488(&self, current, 0);
            sub_DllSangoZukan_00000750(&self, current, 1);
        } else {
            sub_DllSangoZukan_00000750(&self, id, 0);
            sub_DllSangoZukan_00000488(&self, data_DllSangoZukan_0002C001[i], 1);
        }
        i += 1;
    } while (i < 3);
    s32 ret = 1;
    self.m_e8 = 2;
    return ret;
}
