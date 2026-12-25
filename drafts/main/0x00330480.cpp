//! 0x00330480 sub_main_00330480
#include "types.h"
#include "main/Unk_00330480.h"
#include "Vec3.h"

extern "C" StreamHost *sub_main_001366E8(void);
extern "C" Unk_00330480_Msg *sub_main_00136570(StreamHost *, int);
extern "C" void sub_main_0013679C(StreamHost *, Unk_00330480_Msg *);

static __forceinline void Init(Unk_00330480_Msg *msg, StreamHost *host, u8 kind, u32 *target) {
    msg->m_c = host->m_184;
    msg->m_4 = kind;
    msg->m_10 = target;
}
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" void sub_main_00330480(Unk_00330480_Owner *self, const Unk_00330480_Src *src, const Unk_00330480_Arg *arg) {
    u8 *arg_t = (u8 *)arg;
    StreamHost *host;
    Unk_00330480_MsgA *msg;
    u32 *target;
    Unk_00330480_MsgA *msg_in;
    s32 count;
    u8 id;
    StreamHost *h;
    Unk_00330480_MsgB *m;
    host = sub_main_001366E8();
    msg = static_cast<Unk_00330480_MsgA *>(sub_main_00136570(host, 0x10));
    {
        target = &self->m_124;
        msg_in = msg;
        msg_in->m_c = host->m_184;
        msg->m_4 = 0xF;
        msg->m_10 = target;
    }
    {
        Unk_00330480_Color color;
        color.r = src->m_24;
        color.g = src->m_25;
        color.a = src->m_27;
        color.b = src->m_26;
        color.a = src->m_27;
        msg->Set(src->m_0, color, arg->m_0);
    }
    sub_main_0013679C(host, msg);
    count = M2C_FIELD(arg_t, s32 *, 8);
    if (count > 0) {
        id = arg->m_4;
        h = sub_main_001366E8();
        m = static_cast<Unk_00330480_MsgB *>(sub_main_00136570(h, 7));
        {
            target = &self->m_124;
            {
                {
                    u32 *g_184 = &h->m_184;
                    m->m_c = (*g_184);
                }
                m->m_4 = 0x10;
                m->m_10 = target;
            }
        }
        m->m_14.Set(id, count);
        Unk_00330480_MsgB *v_in = m;
        sub_main_0013679C(h, v_in);
    }
    self->m_11d = 1;
}
