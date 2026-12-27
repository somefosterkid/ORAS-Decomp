//@flags: fpreg
//! 0x004BA9F8 sub_main_004BA9F8
#include "types.h"
#include "main/Unk_sub_main_004BA9F8.h"

extern "C" void sub_main_004BAE38(Unk_4BA9F8_Obj *obj, u32 **cmd, Unk_4BA9F8_Rec *rec);
extern "C" void sub_main_004BA21C(Unk_4BA9F8_Obj *obj, Unk_4BA9F8_Work *work, Unk_4BA9F8_State *state);
extern "C" u32 *sub_main_004A8B54(Unk_4BA9F8_Rec *rec, u32 *buf, s32 n);
extern "C" u32 *sub_main_004A8DC4(Unk_4BA9F8_Rec *rec, u32 *p);
extern "C" u32 *sub_main_004B9EC0(Unk_4BA9F8_Fog *fog, u32 *cmd, f32 scale);
extern "C" u32 *sub_main_001F9570(u32 *p, s32 n);
extern "C" u32 *sub_main_001F9854(u32 *p, s32 n);
extern "C" void sub_main_001F98B4(u32 **cmd, const u32 *data, u32 bytes);

static __forceinline u32 *WriteFog(Unk_4BA9F8_Obj *obj, Unk_4BA9F8_Work *work, Unk_4BA9F8_State *state, u32 *cmd)
{
    if (state->m_0 & 0x20) {
        cmd = sub_main_004B9EC0(&work->m_50, cmd, obj->m_0->m_C4);
    } else {
        *cmd++ = 0;
        *cmd++ = 0xF004E;
    }
    return cmd;
}

static __forceinline void Call1(u32 ** const &a0, const u32 * const &a1, const u32 &a2) { sub_main_001F98B4(a0, a1, a2); }
static __forceinline void Step1(Unk_4BA9F8_Obj *obj, u32 **cmd, Unk_4BA9F8_State *state) {
    Call1(cmd, obj->m_0->m_C8, (u32)obj->m_0->m_CC << 2);
    sub_main_001F98B4(cmd, obj->m_10, (u32)obj->m_14 << 2);
    sub_main_001F98B4(cmd, state->m_13C, (u32)state->m_140 << 2);
    sub_main_001F98B4(cmd, state->m_144, (u32)state->m_148 << 2);
    u32 ** arg1_0 = cmd;
    u32 arg1_2 = (u32)state->m_150 << 2;
    sub_main_001F98B4(arg1_0, state->m_14C, arg1_2);
}
extern "C" void sub_main_004BA9F8(Unk_4BA9F8_Obj *obj, u32 **cmd, Unk_4BA9F8_State *state, Unk_4BA9F8_Work *work)
{
    s32 h9 = 28;
    if (state->m_0 & 1) {
        Unk_4BA9F8_Slot * h3 = work->m_0;
        Unk_4BA9F8_Rec *rec = &h3[state->m_20].m_4;
        sub_main_004BAE38(obj, cmd, rec);
        Unk_4BA9F8_State * h5 = state;
        if (!(state->m_0 & 0x80)) {
            sub_main_004BA21C(obj, work, state);
            Unk_4BA9F8_Obj * h8 = obj;
            rec->m_18D = h8->m_0->m_6 & 1;
            rec->m_18E = (obj->m_0->m_6 & 2) >> 1;
            rec->m_18F = (obj->m_0->m_6 & 4) >> 2;
            rec->m_190 = (obj->m_0->m_6 & 8) >> 3;
            rec->m_191 = (obj->m_0->m_6 & 0x10) >> 4;
            rec->m_184 = obj->m_0->m_A4 & 0xF;
            rec->m_185 = obj->m_0->m_A5;
            rec->m_187 = obj->m_0->m_A6;
            rec->m_188 = obj->m_0->m_A7;
            u32 *buf = state->m_14[state->m_1C];
            u32 *p = sub_main_004A8DC4(rec, sub_main_004A8B54(rec, buf, 1));
            p = WriteFog(obj, work, state, p);
            u32 h4 = state->m_1C;
            u32 * h6 = buf;
            u32 size = (u32)(p - h6) * sizeof(u32) + 8;
            if (size & 0xF) {
                s32 n = 4 - (s32)(((s8)size << h9) >> 38);
                for (s32 i = 0; i < n; i++) {
                    *p++ = 0;
                }
            }
            p = sub_main_001F9854(p, 1);
            h5->m_10 = p - buf;
            state->m_C = state->m_14[h4];
            u16 h1 = state->m_0;
            state->m_0 = (h1 & ~0x100) | 0x80;
            sub_main_001F98B4(cmd, state->m_C, (u32)state->m_10 << 2);
        } else {
            sub_main_001F98B4(cmd, state->m_C, (u32)state->m_10 << 2);
            for (s32 i = 0; i < 8; i++) {
                s32 h7 = rec->m_164[i];
                if (h7) {
                    const Unk_4BA9F8_Light *light = &rec->m_4[i];
                    u32 *p = *cmd;
                    const Unk_4BA9F8_Light * light_in = light;
                    s32 h0 = light->m_0 * 0x10;
                    *p++ = light_in->m_10;
                    *p++ = (0x144 + (s16)h0) | 0x80000000 | 0x3F0000;
                    const Unk_4BA9F8_Light * h2 = light;
                    s32 h10 = h2->m_14;
                    *p++ = h10;
                    *p++ = h2->m_24;
                    *p++ = h2->m_28;
                    *p++ = 0;
                    *cmd = p;
                }
            }
        }
    } else {
        *cmd = sub_main_001F9570(*cmd, 1);
        *cmd = WriteFog(obj, work, state, *cmd);
    }
    Step1(obj, cmd, state);
}
