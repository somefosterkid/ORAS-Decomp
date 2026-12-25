//! DllBattle:0x000137B8 sub_DllBattle_000137B8
#include "types.h"
#include "DllBattle/Unk_DllBattle_000137B8.h"

typedef Unk_DllBattle_000137B8_Client Client;
typedef Unk_DllBattle_000137B8_Cmd Cmd;
typedef Unk_DllBattle_000137B8_Owner Owner;
typedef Unk_DllBattle_000137B8_View View;
typedef void (*CmdFunc)(void *, Client *, Cmd *);

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000578(void *cursor, void *out, s32 advance);
extern "C" s32 sub_DllBattle_00000588(u16 a);
extern "C" void sub_DllBattle_00013610(Owner *self, void *cursor, Client *client, Cmd *cmd);
extern "C" void sub_DllBattle_0003F288(Client *client, u8 a);
extern "C" s32 sub_DllBattle_00047934(Client *client, s32 a, s32 b);
extern "C" void sub_DllBattle_0007428C(View *view, s32 a, s32 b, s32 c);
extern "C" s32 sub_DllBattle_000743FC(Client *client, s32 a, s32 b);
extern "C" CmdFunc data_DllBattle_001096D4[];

static __forceinline s32 FormId(Client *client, s32 id)
{
    u16 n = client->m_6e8[0];
    if ((u32)(n - 1) >= 0x19)
        n = 4;
    if ((u32)(id - 0x52) <= 0x18)
        id = n + 0x51;
    else if ((u32)(id - 0x6B) <= 0x18)
        id = n + 0x6A;
    return id;
}

extern "C" void sub_DllBattle_000137B8(Owner *self, void *cursor, Cmd *cmd)
{
  Owner * self_l = self;
  void * cursor_l = cursor;
  Cmd * cmd_l = cmd;
    s32 op = cmd_l->m_0;
    if (cmd_l->m_14) {
        switch (op) {
        case 0x2B:
            {
                s32 value;
                void * cursor_in_5 = cursor_l;
                sub_DllBattle_00000578(cursor_in_5, &value, 1);
                value = FormId(self_l->m_4, value);
                sub_DllBattle_0007428C(self_l->m_4->m_1a0, 0x1F, value, 0);
                break;
            }
        case 0xA0:
            {
                s32 value;
                void * cursor_in_4 = cursor_l;
                sub_DllBattle_00000578(cursor_in_4, &value, 1);
                sub_DllBattle_0007428C(self_l->m_4->m_1a0, 0x21, value, 2);
                break;
            }
        case 0x1F:
        case 0x20:
        case 0x50:
        case 0xB1:
            {
                s32 value;
                void * cursor_in_3 = cursor_l;
                s32 r_ = sub_DllBattle_00000578(cursor_in_3, &value, 1);
                value = sub_DllBattle_000743FC(self_l->m_4, value, 0);
                sub_DllBattle_0007428C(self_l->m_4->m_1a0, 0x20, r_, 2);
                break;
            }
        case 0xD:
            sub_DllBattle_00013610(self_l, cursor_l, self_l->m_4, cmd_l);
            break;
        case 0xAC:
            {
                s32 values[5];
                sub_DllBattle_00000578(cursor_l, &values[0], 1);
                sub_DllBattle_00000578(cursor_l, &values[1], 1);
                sub_DllBattle_00000578(cursor_l, &values[2], 1);
                sub_DllBattle_00000578(cursor_l, &values[3], 1);
                sub_DllBattle_00000578(cursor_l, &values[4], 1);
                s32 index = self_l->m_4->m_vf180();
                if (index == 0xFF) {
                    sub_DllBattle_000003A8(0, 0, 0);
                }
                sub_DllBattle_0007428C(self_l->m_4->m_1a0, 0x1F, FormId(self_l->m_4, values[index]), 0);
                break;
            }
        case 0xAD:
            {
                s32 value;
                void * cursor_in_2 = cursor_l;
                sub_DllBattle_00000578(cursor_in_2, &value, 1);
                self_l->m_4->m_vf184(value, cmd_l->m_4, cmd_l->m_8);
                break;
            }
        case 0x3F:
        case 0x52:
        case 0x53:
        case 0x7B:
        case 0x89:
        case 0x8A:
            {
                s32 value;
                void * cursor_in = cursor_l;
                sub_DllBattle_00000578(cursor_in, &value, 1);
                value = sub_DllBattle_000743FC(self_l->m_4, value, 0);
                const s32 &k = 1;
                sub_DllBattle_0007428C(self_l->m_4->m_1a0, 0x20, value, k);
                break;
            }
        case 0x40:
            {
                s32 value;
                sub_DllBattle_00000578(cursor_l, &value, 1);
                Client *client = self_l->m_4;
                View *view = client->m_1a0;
                {
                    u16 n = client->m_6e8[value];
                    if (n == 0) {
                        n = 4;
                    }
                    sub_DllBattle_0007428C(view, 0x69, sub_DllBattle_00000588(n), 1);
                }
                break;
            }
        case 0xA8:
            {
                s32 a;
                s32 b;
                sub_DllBattle_00000578(cursor_l, &a, 1);
                sub_DllBattle_00000578(cursor_l, &b, 1);
                s32 result = sub_DllBattle_00047934(self_l->m_4, a, b);
                sub_DllBattle_0007428C(self_l->m_4->m_1a0, 0xA0, result, 2);
                break;
            }
        case 0x93:
            {
                s32 value;
                sub_DllBattle_00000578(cursor_l, &value, 1);
                sub_DllBattle_0003F288(self_l->m_4, (u8)value);
                break;
            }
        }
    } else {
        if (self_l->m_4->m_vf154(cmd_l->m_10)) {
            data_DllBattle_001096D4[cmd_l->m_0](cursor_l, self_l->m_4, cmd_l);
        }
    }
}
