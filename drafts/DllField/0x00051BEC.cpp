//! DllField:0x00051BEC sub_DllField_00051BEC
#include "types.h"
#include "DllField/Unk_DllField_Msg_00051BEC.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))


extern "C" s32 sub_DllField_00000C30(s32);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" s32 sub_DllField_000022B8(...);
extern "C" s32 sub_DllField_00002918(s32);
extern "C" s32 sub_DllField_00002920(u8 *, u16, u8, int);
extern "C" s32 sub_DllField_0008C078(s32);






extern "C" s32 sub_DllField_00051BEC(u8 *arg0, Unk_DllField_Msg_00051BEC *msg) {
    u8 *obj;
    u16 kind = (u16)((Unk_DllField_MsgBody_00051BEC) (msg->m_4)).m_0;
    s32 on = msg->m_10;
    u8 *m44 = M2C_FIELD(arg0, u8 **, 0x44);
    u16 c = (u16)((Unk_DllField_MsgBody_00051BEC) (msg->m_4)).m_8;
    u8 b = (u8)((Unk_DllField_MsgBody_00051BEC) (msg->m_4)).m_4;
    u8 *ctx = sub_DllField_00001048();
    obj = M2C_FIELD(m44, u8 **, 0x90);
    if (on != 0) {
        u16 id = M2C_FIELD(obj, u16 *, 0x1C);
        s32 p = sub_DllField_000022B8(sub_DllField_0008C078(M2C_FIELD(M2C_FIELD(ctx, u8 **, 0xC), s32 *, 0x48)), id);
        if (p != 0 && sub_DllField_00002918(p) != 0 && sub_DllField_00000C30(p) != b) {
            if (kind == 5) {
                kind = 0xFB;
            } else if (kind == 6) {
                kind = 0xFA;
            }
        }
    }
    u8 arg1_3 = (u8)c;
    sub_DllField_00002920(obj, kind, b, arg1_3);
    return 0;
}
