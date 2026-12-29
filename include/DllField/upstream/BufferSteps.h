#ifndef INCLUDE_DLLFIELD_UPSTREAM_BUFFERSTEPS_H
#define INCLUDE_DLLFIELD_UPSTREAM_BUFFERSTEPS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/BufferSteps.cpp: the declarations of that file; names are guesses
#include "Vec3.h"

// Steps of what a character does on the field, one function a step: 1 goes on, 2 comes back in the next frame.
// Each keeps what it needs in the buffer at +0x10, and each reads that buffer as its own type: a byte
// (DllField:0x0003A23C), a halfword (0x00045A04), a signed halfword (0x0004B070) or two floats (0x0003B298).
// Every name here is a guess: only the offsets, the types, the calls and the numbers are the game's.
// The getter keeps the address in a local of its own; what is read through it shows that (0x00049258, 0x000460E0).
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole. The steps
// without it match with both sets.

class Unk_DllField_Character;
struct Unk_DllField_BufferStep;

extern const f32 data_DllField_000F6F20[15];
extern const f32 data_DllField_000F6F5C[14];
extern const f32 data_DllField_000F6F94[9];

struct Unk_DllField_Pose {
    u32 unk_0[11];
};

struct Unk_DllField_Place_BufferSteps {
    u8 pad_0[0x10];
    f32 m_height;
    u8 pad_14[0x24];
};

struct Unk_DllField_Map_BufferSteps {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_DllField_Field_BufferSteps {
    u8 pad_0[0x18];
    Unk_DllField_Map_BufferSteps* m_map;
};

class Unk_DllField_Character {
public:
    u8 pad_0[0x8B4];
    Unk_DllField_Field_BufferSteps* m_field;
};

// what plays on the character: the frame it is at and how many it has
struct Unk_DllField_StepAnimation {
    u8 pad_0[0x14];
    f32 m_frame;
    u32 unk_18;
    f32 m_length;
    u8 pad_20[0x1B8];
    bool m_playing;

    f32 GetFrame() const { return m_playing ? m_frame : 0.0f; }
    f32 GetLength() const { return m_playing ? m_length : 0.0f; }
};

Unk_DllField_StepAnimation* f_DllField_00000BD0(Unk_DllField_Character* character);
const Unk_DllField_Pose* f_DllField_00000BE0(Unk_DllField_Character* character);
void f_DllField_00000C68(Unk_DllField_Character* character, const Vec3& v);
void f_DllField_00000C70(Unk_DllField_Character* character, const Vec3& v);
void f_DllField_00000D10(Unk_DllField_Character* character, Vec3* position);
void f_DllField_00000EB0(Unk_DllField_Character* character, u32 a1, u32 a2);
void f_DllField_00001AB8(Unk_DllField_Character* character);
void f_DllField_00001B68(Unk_DllField_Character* character, const Vec3* offset);
void f_DllField_00001D20(void* target, Vec3* position);
void f_DllField_00001D50(Unk_DllField_Character* character, u8 direction);
void f_DllField_00001D68(Unk_DllField_Character* character, u32 a1);
void f_DllField_00001F00(Unk_DllField_Character* character, u32 motion);
void f_DllField_00001F78(Unk_DllField_Character* character, Vec3* v);
void f_DllField_00001F88(Unk_DllField_Character* character, const Vec3* v);
void f_DllField_00001FE8(Unk_DllField_Character* character, const Vec3* v);
void f_DllField_000020F8(Unk_DllField_Character* character, u8 direction);
void f_DllField_00002100(Unk_DllField_Character* character);
void f_DllField_00002210(Unk_DllField_Character* character, void* target);
void f_DllField_00002218(Unk_DllField_Character* character, void* target);
void f_DllField_000811E0(const Vec3* from, const Vec3* to, void* a2, void* a3);
void f_DllField_00081718(Unk_DllField_BufferStep* step, u32 a1, const Vec3* a2, const Vec3* a3, const Vec3* a4, u32 a5);
void f_DllField_00081B60(Unk_DllField_BufferStep* step, Vec3* out, const Vec3* v);

bool f_DllField_00000CA8(Unk_DllField_Character* character, u8 direction, const Unk_DllField_Place_BufferSteps* place, u32 a3);
f32 f_DllField_000013F8(Unk_DllField_Character* character);
f32 f_DllField_00001728(f32 angle);
void f_DllField_00001A90(const Unk_DllField_Place_BufferSteps* from, Unk_DllField_Place_BufferSteps* to);
bool f_DllField_00001A98(Unk_DllField_Character* character, Unk_DllField_Place_BufferSteps* a1, Unk_DllField_Place_BufferSteps* a2);
f32 f_DllField_00001DF0(f32 angle);
bool f_DllField_00001F18(Unk_DllField_Character* character, u32 a1);
void f_DllField_00002118(Unk_DllField_Character* character, const Unk_DllField_Place_BufferSteps* place);
bool f_DllField_00002120(Unk_DllField_Character* character, u32 a1);
void f_DllField_00002128(Unk_DllField_Character* character, u32 a1);
bool f_DllField_00081D90(const Unk_DllField_Place_BufferSteps* place);
void f_DllField_00086FA0(Unk_DllField_Place_BufferSteps* place, void* a1, Unk_DllField_Map_BufferSteps* map, const Unk_DllField_Pose* pose);
void f_DllField_0008F530(Unk_DllField_Place_BufferSteps* place, f32 x, f32 z);
void f_DllField_0008F6EC(Unk_DllField_Place_BufferSteps* place, void* a1, Unk_DllField_Map_BufferSteps* map);
void f_DllField_00090314(Unk_DllField_Place_BufferSteps* place, void* a1, Unk_DllField_Map_BufferSteps* map);

bool f_DllField_000821D8(Unk_DllField_BufferStep* step);
bool f_DllField_000822C8(u8 direction);
s32 f_DllField_000830D8(Unk_DllField_BufferStep* step, u32 a1);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
u32 f_DllField_00002238(Unk_DllField_Character* character);
void f_DllField_00081BE4(Unk_DllField_BufferStep* step, u8 direction, u32 a2, u32 a3, s8 frames);
void f_DllField_0008212C(Unk_DllField_BufferStep* step, u8 direction, s32 a2, u32 a3, u32 a4, u32 a5);
void f_DllField_00082534(Unk_DllField_BufferStep* step, u8 direction, u32 a2, u32 a3);
void f_DllField_00082680(Unk_DllField_BufferStep* step, s16 a1, u32 a2, u8 a3);
s32 f_DllField_000812EC(Unk_DllField_BufferStep* step);
void f_DllField_00001D30(Unk_DllField_Character* character, u32 a1);
void f_DllField_00002138(Unk_DllField_Character* character);
u8 f_DllField_00000CD0(u8 direction);
void* f_DllField_00000C30(Unk_DllField_Character* character);
void* f_DllField_000021A0(Unk_DllField_Character* character);
void f_DllField_00002188(Unk_DllField_Character* character, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, Vec3* a5);
void f_DllField_00001FA0(Unk_DllField_Character* character, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, Vec3* a5);
void f_DllField_000021B0(Unk_DllField_Character* character, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, Vec3* a5);
void f_DllField_000021B8(Unk_DllField_Character* character, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, Vec3* a5);
void f_DllField_00002168(Unk_DllField_Character* character, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, Vec3* a5);
void f_DllField_00001F80(Unk_DllField_Character* character, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4);
void f_DllField_00001FF8(Unk_DllField_Character* character, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4);
void f_DllField_00002160(Unk_DllField_Character* character, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4);
void f_DllField_00002108(Unk_DllField_Character* character, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, u32 a5);
void f_DllField_000021A8(Unk_DllField_Character* character, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, u32 a5);
void f_DllField_000020E0(Unk_DllField_Character* character, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, u32 a5, Vec3* a6);
void f_DllField_00002230(Unk_DllField_Character* character, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, u32 a5, Vec3* a6);
void f_DllField_00002248(Unk_DllField_Character* character, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, u32 a5, Vec3* a6);
void f_DllField_000020E8(Unk_DllField_Character* character, Vec3* a1, Vec3* a2, u32 a3, Vec3* a4, Vec3* a5, u32 a6);

// the same object, as the steps that start a movement see it: m_state and m_change are also written as one halfword
struct Unk_DllField_StepMotion {
    u8 pad_0[0x1E0];
    bool unk_1E0;
    u32 unk_1E4;
    u8 pad_1E8[0x54];
    union {
        u8 m_state;
        u16 m_both;
    };
    u16 unk_23E;

    void Set(u32 change, u16 count) {
        if (m_state != 7) {
            unk_23E = count;
            m_both = (m_both & ~0xFF00) | (change << 8);
        }
    }
    void Restart() { Set(1, 0); }
};

// what the steps keep in the buffer
struct Unk_DllField_WorkFrame {
    s16 m_frame;
};

struct Unk_DllField_WorkTimer {
    u16 m_frame;
};

struct Unk_DllField_WorkIndex {
    s8 m_index;
    s8 m_count;
};

struct Unk_DllField_WorkWait {
    s16 unk_0;
    s16 m_wait;
};

struct Unk_DllField_WorkKind {
    u8 unk_0;
    u8 unk_1;
    u8 m_kind;
};

struct Unk_DllField_WorkTurn {
    u16 unk_0;
    u16 m_direction;
};

struct Unk_DllField_WorkTurnBack {
    s16 m_frame;
    s8 m_direction;
};

struct Unk_DllField_WorkPlace {
    u16 m_frame;
    Vec3 m_position;
};

struct Unk_DllField_WorkTurnAngle {
    s16 m_frame;
    Vec3 m_rotation;
};

struct Unk_DllField_WorkJump {
    u16 m_frame;
    f32 m_height;
};

struct Unk_DllField_WorkMove {
    s16 m_length;
    s16 m_frame;
    u8 m_direction;
    Unk_DllField_Pose m_start;
    f32 m_x;
    f32 m_z;
};

struct Unk_DllField_WorkRise {
    f32 m_height;
    f32 m_speed;
};

struct Unk_DllField_WorkFollow {
    u32 unk_0;
    Vec3 m_position;
    Vec3 unk_10;
    u16 unk_1C;
    u16 unk_1E;
    u16 unk_20;
    u16 unk_22;
    Unk_DllField_Pose unk_24;
};

struct Unk_DllField_BufferStep {
    Unk_DllField_Character* m_character;
    u32 unk_4;
    u8 unk_8;
    u8 unk_9;
    u8 m_direction;
    u8 unk_B;
    s32 m_step;
    u32 m_buffer[0x18];

    template <class T>
    T* GetWork() {
        T* work = reinterpret_cast<T*>(m_buffer);
        return work;
    }

    void NextStep() {
        if (m_step + 1 >= 0) {
            m_step++;
        }
    }

    s32 Step_00039B34();
    s32 Step_0003A23C();
    s32 Step_0003B0EC();
    s32 Step_0003B250();
    s32 Step_0003B298();
    s32 Step_00040854();
    s32 Step_000408F4();
    s32 Step_0004094C();
    s32 Step_00040B7C();
    s32 Step_00040E30();
    s32 Step_00040E78();
    s32 Step_0004121C();
    s32 Step_000412F0();
    s32 Step_0004131C();
    s32 Step_00041374();
    s32 Step_000413CC();
    s32 Step_00041434();
    s32 Step_0004148C();
    s32 Step_00041534();
    s32 Step_000415B4();
    s32 Step_00045100();
    s32 Step_000451A0();
    s32 Step_000453DC();
    s32 Step_00045518();
    s32 Step_000455C4();
    s32 Step_00045634();
    s32 Step_000456D8();
    s32 Step_00045784();
    s32 Step_00045878();
    s32 Step_00045970();
    s32 Step_00045A04();
    s32 Step_00045AC4();
    s32 Step_00045D5C();
    s32 Step_00045DE0();
    s32 Step_000460E0();
    s32 Step_00046214();
    s32 Step_000462D4();
    s32 Step_00046530();
    s32 Step_000466B8();
    s32 Step_0004670C();
    s32 Step_000469F8();
    s32 Step_00046A4C();
    s32 Step_00046D38();
    s32 Step_00046DE0();
    s32 Step_00046E8C();
    s32 Step_00047B40();
    s32 Step_00047CBC();
    s32 Step_00047D54();
    s32 Step_00047DA8();
    s32 Step_00047E40();
    s32 Step_00048204();
    s32 Step_00048250();
    s32 Step_000482C4();
    s32 Step_00048340();
    s32 Step_000483BC();
    s32 Step_00048450();
    s32 Step_000484E4();
    s32 Step_000485FC();
    s32 Step_000486A8();
    s32 Step_0004879C();
    s32 Step_00048A4C();
    s32 Step_00048B0C();
    s32 Step_00048DCC();
    s32 Step_00049258();
    s32 Step_000492A8();
    void Step_00049C94(void* target, u16 a1, u16 a2, u16 a3);
    s32 Step_00049FAC();
    s32 Step_0004A074();
    s32 Step_0004A0F0();
    s32 Step_0004A14C();
    s32 Step_0004A208();
    s32 Step_0004A54C();
    s32 Step_0004A598();
    s32 Step_0004A5EC();
    s32 Step_0004A68C();
    s32 Step_0004A6E0();
    s32 Step_0004A754();
    s32 Step_0004AA74();
    s32 Step_0004AFCC();
    s32 Step_0004B070();
    s32 Step_0004B288();
    s32 Step_0004B2D8();
    s32 Step_0004B3A4();
};

#endif
