#ifndef DLLBATTLE_EFFECTCOMMAND_H
#define DLLBATTLE_EFFECTCOMMAND_H

#include "Vec3.h"

// The script commands of DllBattle that send one request to every object of one of five lists.
// Every name here is a guess; the offsets and the widths are what the code stores.

struct Unk_DllBattle_Stream;   // the script argument reader

extern "C" void sub_DllBattle_00000578(Unk_DllBattle_Stream *stream, void *values, int count);  // one word each
extern "C" void sub_DllBattle_00001C50(Unk_DllBattle_Stream *stream, Vec3 *values, int count);
extern "C" void sub_DllBattle_00001C68(Unk_DllBattle_Stream *stream, f32 *values, int count);

struct Unk_DllBattle_MoveRequest {   // at +0x10C of the object
    s32 m_type;                      // 0x00
    f32 m_04;                        // 0x04
    Vec3 m_08;                       // 0x08
    Vec3 m_14;                       // 0x14
};

struct Unk_DllBattle_TurnRequest {   // at +0x12C of the object
    s32 m_type;                      // 0x00
    f32 m_04;                        // 0x04
    Vec3 m_08;                       // 0x08
    u8 m_14[0x20 - 0x14];
    bool m_20;                       // 0x20
    f32 m_24;                        // 0x24
};

struct Unk_DllBattle_EffectTarget {  // at +0xCC of the object
    u8 m_00[0x40];
    Unk_DllBattle_MoveRequest m_40;  // 0x40
    Unk_DllBattle_TurnRequest m_60;  // 0x60

    void SetMove(s32 type, const Vec3 &pos, f32 x, f32 y, f32 z) {
        m_40.m_type = type;
        m_40.m_08 = pos;
        m_40.m_14.x = x;
        m_40.m_14.y = y;
        m_40.m_14.z = z;
    }
    void SetSpin(s32 type, f32 rate, const Vec3 &pos, f32 y, f32 z) {
        m_40.m_type = type;
        m_40.m_04 = rate;
        m_40.m_08 = pos;
        m_40.m_14.y = y;
        m_40.m_14.z = z;
    }
    void SetTurn(s32 type, f32 rate, const Vec3 &pos, bool flag, f32 time) {
        m_60.m_type = type;
        m_60.m_04 = rate;
        m_60.m_08.x = pos.x;
        m_60.m_08.y = pos.y;
        m_60.m_08.z = pos.z;
        m_60.m_20 = flag;
        m_60.m_24 = time;
    }
};

struct Unk_DllBattle_ColorRequest {  // at +0x228 of the object
    f32 m_00;
    bool m_04;
    s32 m_08;
    s32 m_0C;
    f32 m_10;

};

struct Unk_DllBattle_EffectObject {
    u8 m_000[0xcc];
    Unk_DllBattle_EffectTarget m_0CC;
    u8 m_154[0x228 - 0x154];
    Unk_DllBattle_ColorRequest m_228;
};

struct Unk_DllBattle_EffectLists {
    u8 m_000[0x44c];
    Unk_DllBattle_EffectObject **m_44C[5];
    s32 m_460[5];

    void SetMove(s32 list, s32 type, const Vec3 &pos, f32 x, f32 y, f32 z) {
        int num = m_460[list];
        for (int i = 0; i < num; i++) {
            Unk_DllBattle_EffectObject *obj = m_44C[list][i];
            if (obj != 0) {
                obj->m_0CC.SetMove(type, pos, x, y, z);
            }
        }
    }
};

struct Unk_DllBattle_EffectArg {
    u8 m_00[0xc];
    s32 m_0C;                        // which list
};

#endif
