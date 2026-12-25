#ifndef INCLUDE_DLLSPARRING_SPARRINGPLAYSTATE_H
#define INCLUDE_DLLSPARRING_SPARRINGPLAYSTATE_H

#include "types.h"
#include "Vec3.h"
#include "DllSparring/Unk_DllSparring_PlaceCmd_0000C574.h"
#include "DllSparring/Unk_DllSparring_Rec1634C.h"
#include "DllSparring/SparringMemberRecord.h"
#include "DllSparring/Unk_SparringRoster.h"

// The play state of the sparring mini game (DllSparring:0x1AA0 is its per-frame step): offsets are the game's, names are guesses.
struct SparringRect {
    u16 left;
    u16 top;
    u16 right;
    u16 bottom;

    __forceinline bool Contains(u16 x, u16 y) const { return left <= x && x <= right && top <= y && bottom >= y; }
};

// one row of the shot tables 0x18234 (normal) and 0x1833C (charged)
struct SparringShotParam {
    f32 m_power;
    f32 m_speed;
    f32 m_size;
    s32 m_c;
    s32 m_interval;
};

struct SparringShotSpec {
    s32 m_cost;
    s32 m_power;
    f32 m_speed;
    f32 m_size;
    s32 m_interval;
};

// one row of the knock-back table 0x182AC
struct SparringRecoil {
    s32 m_frames;
    f32 m_distance;
    s32 m_backFrames;
};

struct SparringShotScale {
    f32 m_value[2];  // normal, charged
};

struct SparringDigitPanes {
    s32 m_pane[4];
};

// the layout pane lists of the three number displays (the second list of each is 0xB0 further)
struct SparringDigitTable {
    SparringDigitPanes m_first[3];
    SparringDigitPanes m_unk30[8];
    SparringDigitPanes m_second[3];
};

extern "C" void sub_DllSparring_000001D0(u32 a, u32 b, u32 c);
extern "C" void sub_DllSparring_000002B0(s32 a, s32 b, s32 c, s32 d);
extern "C" bool sub_DllSparring_00000280(void *touch);
extern "C" bool sub_DllSparring_000002B8(void *touch);
extern "C" void sub_DllSparring_00000288(void *touch, u16 *x, u16 *y);
extern "C" bool sub_DllSparring_00000298(void *layout, s32 group, s32 anim);
extern "C" s32 sub_DllSparring_00000228(void *layout, s32 group, s32 anim, s32 frame);
extern "C" s32 sub_DllSparring_00000230(void *layout, s32 group, s32 anim, s32 a, s32 b);

// touch panel, stick and buttons
struct SparringInput {
    u8 unk_0[0x8];
    void *m_stick;   // +0x8
    void *m_button;  // +0xC
    void *m_touch;   // +0x10

    // number of the touched area, -1: none (the lists have one area)
    __forceinline s32 TriggerIn(const SparringRect *rects) {
        if (sub_DllSparring_00000280(m_touch)) {
            s32 i = 0;
            u16 x;
            u16 y;
            sub_DllSparring_00000288(m_touch, &x, &y);
            do {
                if (rects[i].Contains(x, y)) return i;
                i++;
            } while (i < 1);
        }
        return -1;
    }
    __forceinline s32 HoldIn(const SparringRect *rects) {
        if (sub_DllSparring_000002B8(m_touch)) {
            s32 i = 0;
            u16 x;
            u16 y;
            sub_DllSparring_00000288(m_touch, &x, &y);
            do {
                if (rects[i].Contains(x, y)) return i;
                i++;
            } while (i < 1);
        }
        return -1;
    }
    __forceinline bool Trigger(u16 *x, u16 *y) {
        bool on = sub_DllSparring_00000280(m_touch);
        if (on && x != 0 && y != 0) {
            sub_DllSparring_00000288(m_touch, x, y);
        }
        return on;
    }
    __forceinline bool Hold(u16 *x, u16 *y) {
        bool on = sub_DllSparring_000002B8(m_touch);
        if (on && x != 0 && y != 0) {
            sub_DllSparring_00000288(m_touch, x, y);
        }
        return on;
    }
};

struct SparringPlane {
    u8 unk_0[0x8];
    void *m_8;
};

class SparringActor;

// one damage number that floats off a marker
struct SparringDamagePop {
    bool m_on;
    s32 m_state;
    s32 m_frames;
};

// lower screen: layout, number displays
struct SparringScreen {
    void *m_0;
    void *m_layout;         // +0x4
    SparringPlane *m_plane;  // +0x8
    u8 unk_C[0x30];
    s32 m_digitOffset;      // +0x3C
    SparringDamagePop m_pops[8];  // +0x40
    bool m_showDamage;      // +0xA0
    u8 unk_A1[0x3];
    s32 m_a4;               // +0xA4
    s32 m_a8;               // +0xA8
    SparringActor *m_actor;  // +0xAC

    __forceinline void Play(const s32 &group, const s32 &anim) {
        sub_DllSparring_00000228(m_layout, group, anim, 0);
        sub_DllSparring_00000230(m_layout, group, anim, 1, 1);
    }
    __forceinline bool IsEnd(s32 group, s32 anim) {
        return sub_DllSparring_00000298(m_layout, group, anim);
    }
};

struct SparringUi {
    SparringScreen *m_screen;
    SparringInput *m_input;
};

class SparringActorNode {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16();
    virtual void SetOffset(const Vec3 *offset);  // +0x5C
};

class SparringActor {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual Vec3Ret GetPosition(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual void SetVisible(bool visible);  // +0x98
    virtual void v27(); virtual void v28(); virtual void v29();
    virtual void GetJointPosition(s32 joint, Vec3 *out);  // +0xA8

    u8 unk_4[0xAC];
    SparringActorNode *m_node;  // +0xB0
    u8 unk_B4[0x24];
    s32 m_moveLimit;  // +0xD8, bit 0..2: which limit the camera reached
    u8 unk_DC[0x18];
    s32 m_f4;
    u8 unk_F8[0x4];
    bool m_fc;
    u8 unk_FD[0x3];
    f32 m_100;
    f32 m_104;
    f32 m_108;
    f32 m_10c;
    f32 m_110;
    f32 m_114;
    f32 m_118;

    __forceinline void StartRecoil() {
        m_fc = true;
        m_100 = 0.0f;
        m_104 = 0.0f;
        m_108 = 0.0f;
        m_10c = 0.0f;
        m_110 = 0.0f;
        m_114 = 0.0f;
        m_118 = 0.0f;
        m_f4 = 0;
        Vec3 zero;
        zero.x = 0.0f;
        zero.y = 0.0f;
        zero.z = 0.0f;
        m_node->SetOffset(&zero);
    }
};

struct SparringShot {
    f32 m_life;      // +0x0
    s32 m_gauge;     // +0x4
    s32 m_gaugeAdd;  // +0x8
    f32 m_moveSpeed;  // +0xC
    u8 unk_10[0x8];
    s32 m_kind;      // +0x18
    SparringShotSpec m_normal;   // +0x1C
    SparringShotSpec m_charged;  // +0x30
    s32 m_guardMax;    // +0x44
    s32 m_guardFrames;  // +0x48
    f32 m_4c;
    u8 unk_50[0x8];
    f32 m_58;
    f32 m_5c;
    s32 m_60;
    f32 m_64;

    __forceinline void Setup(SparringShotSpec *spec, const SparringShotParam &param) {
        spec->m_interval = param.m_interval;
        spec->m_power = (s32)(m_5c * param.m_power);
        if (spec->m_power <= 0) {
            spec->m_power = 1;
        }
        spec->m_speed = param.m_speed * (1.0f + m_58 * 0.005f);
        spec->m_size = param.m_size * (1.0f + m_4c * 0.00125f);
        if (m_60 == 9) {
            spec->m_size *= m_64;
        }
    }
};

// one gauge over an opponent (DllSparring:0x0000CF5C changes its value)
struct SparringHpGauge {
    bool m_on;
    u8 unk_1[0x7];
    void *m_8;
    u32 m_max;    // +0xC
    f32 m_value;  // +0x10
    f32 m_shown;  // +0x14
    u8 unk_18[0xC];
};

struct SparringHpGaugeTable {
    SparringHpGauge *m_gauges;
};

struct SparringPlayer {
    void *m_0;
    Unk_SparringTable *m_actors;  // +0x4
    u8 unk_8[0x8];
    SparringHpGaugeTable *m_gauges;  // +0x10
    u8 unk_14[0x8];
    SparringShot m_shot;  // +0x1C
    bool m_hit;           // +0x84
    u8 unk_85[0x3];
    s32 m_hitDamage;      // +0x88
    Vec3 m_hitPosition;   // +0x8C
    bool m_guardHit;      // +0x98
    u8 unk_99[0x3];
    s32 m_guardDamage;    // +0x9C
    bool m_shoot;         // +0xA0
    u8 unk_A1;
    u16 m_touchX;         // +0xA2
    u16 m_touchY;         // +0xA4
    u8 unk_A6[0x2];
    s32 m_wait;           // +0xA8
    bool m_hasTarget;     // +0xAC
    u8 unk_AD[0xF];
    Vec3 m_target;        // +0xBC
    s32 m_index;          // +0xC8
    f32 m_time;           // +0xCC
    bool m_lost;          // +0xD0
    bool m_won;           // +0xD1
    u8 unk_D2[0x6];
    f32 m_rate;           // +0xD8
    u8 unk_DC;
    bool m_guarding;      // +0xDD
    u8 unk_DE[0x2];
    s32 m_hp;             // +0xE0

    __forceinline bool IsOver() const { return m_lost || m_won; }
};

struct SparringShotCounts {
    u8 unk_0[0xC];
    s32 *m_capacity;  // +0xC
    s32 *m_used;      // +0x10
};

struct SparringDamageCount {
    s32 m_count[5];

    __forceinline s32 Total() const {
        s32 total = 0;
        for (s32 i = 0; i < 5; i++) {
            total += m_count[i];
        }
        return total;
    }
};

// command kind 0 of 0x0000C260
struct SparringShotCmd {
    u32 m_id;
    Vec3 m_from;
    Vec3 m_to;
    f32 m_1c;
    f32 m_speed;
    f32 m_size;
    s32 m_power;
    s32 m_kind;
    s32 m_30;
    s32 m_effect;
    s32 m_38;
    f32 m_scale;
    bool m_charged;
    s32 m_index;
};

struct Unk_SparringScene;
struct SparringShotCounts;
struct SparringEffectQueue {
    u8 unk_0[0xC];
    SparringShotCounts *m_actors;  // +0xC
    u8 unk_10[0x4];
    s32 m_14;       // +0x14
    u8 unk_18[0x8];
    Unk_SparringScene *m_scene;  // +0x20
    u8 unk_24[0x4];
    u32 m_serial;  // +0x28, bits 8..15
    u32 m_owner;   // +0x2C
    s32 m_member;  // +0x30, index of the opponent on the field
    u8 unk_34[0xB90];
    SparringDamageCount m_damage[4];  // +0xBC4

    __forceinline s32 TotalDamage(s32 index) const { return m_damage[index].Total(); }
    __forceinline u32 NextId() {
        m_serial = (m_serial + 0x100) & 0xff00;
        return m_serial | m_owner;
    }
    __forceinline void Shoot(const Vec3 &from, const Vec3 &to, f32 time, f32 speed, f32 size, s32 power, s32 kind, s32 a, s32 effect,
                             s32 b, f32 scale, bool charged, s32 index) {
        SparringShotCmd cmd;
        cmd.m_id = NextId();
        cmd.m_from = from;
        cmd.m_to = to;
        cmd.m_1c = time;
        cmd.m_speed = speed;
        cmd.m_size = size;
        cmd.m_power = power;
        cmd.m_kind = kind;
        cmd.m_30 = a;
        cmd.m_effect = effect;
        cmd.m_38 = b;
        cmd.m_scale = scale;
        cmd.m_charged = charged;
        cmd.m_index = index;
        sub_DllSparring_0000C260(this, 0, &cmd);
    }
};

struct SparringResult {
    s32 m_0;
    u8 unk_4[0x10];
    s8 m_state;  // +0x14
    u8 unk_15[0x3];
    f32 m_time;  // +0x18
};

struct SparringPlayState {
    SparringResult *m_result;
    u8 unk_4[0x4];
    s32 m_8;
    s32 m_c;
    s32 m_10;
    u8 unk_14[0x4];
    SparringUi *m_ui;          // +0x18
    SparringPlayer m_player;   // +0x1C
    u8 unk_100[0x40];
    SparringShotCounts *m_counts;  // +0x140
    u8 unk_144[0xC];
    SparringActor *m_actor;    // +0x150
    SparringActor *m_guard;    // +0x154
    u8 unk_158[0x4];
    void *m_gauges;            // +0x15C
    SparringMemberTable *m_members;  // +0x160
    u8 unk_164[0xC];
    SparringEffectQueue *m_effects;  // +0x170
    u8 unk_174[0x14];
    void *m_188;               // +0x188
    u8 unk_18C[0x8];
    f32 m_pitch;               // +0x194
    f32 m_yaw;                 // +0x198
    f32 m_distance;            // +0x19C
    u8 unk_1A0[0x34];
    s32 m_noHit;               // +0x1D4
    bool m_1d8;
    u8 unk_1D9[0x3];
    s32 m_lifeMax;             // +0x1DC
    u8 unk_1E0[0x4];
    s32 m_blink;               // +0x1E4
    f32 m_recoil;              // +0x1E8
    s32 m_recoilFrames;        // +0x1EC
    s32 m_recoilBack;          // +0x1F0
    f32 m_recoilSpeed;         // +0x1F4
    s32 m_timeUpWait;          // +0x1F8
    u8 unk_1FC[0xC];
    bool m_208;                // +0x208
    u8 unk_209[0x5F];
    s32 m_effectGroup;         // +0x268
    s32 m_chargeState;         // +0x26C
    bool m_charged;            // +0x270
    u8 unk_271[0x3];
    s32 m_chargeFrames;        // +0x274
    s32 m_chargeResult;        // +0x278
    bool m_rapid;              // +0x27C
    bool m_resting;            // +0x27D
    u8 unk_27E[0x2];
    s32 m_guardState;          // +0x280
    s32 m_guardFrames;         // +0x284
    bool m_guardOn;            // +0x288
    u8 unk_289[0x3];
    s32 m_wait28c;
    s32 m_wait290;
    s32 m_wait294;
    s32 m_guardCount;          // +0x298
    s32 m_guardRelease;        // +0x29C
    u8 unk_2A0[0x5];
    bool m_gaugeFull;          // +0x2A5
    u8 unk_2A6[0x2];
    u32 m_retireState;         // +0x2A8
    s32 m_retireFrames;        // +0x2AC
    u8 unk_2B0[0x4];
    s32 m_limitFrames;         // +0x2B4
    s32 m_2b8;                 // +0x2B8

    __forceinline bool IsGuard() const {
        return (m_guardFrames != 0) | m_guardOn; }
    __forceinline s32 Leave(const s32 &next, const s32 &result) {
        m_8 = 0xD;
        sub_DllSparring_000002B0(next, 0, 8, 0);
        m_c = next;
        return result;
    }
    __forceinline void SetRecoil(s32 frames, f32 speed, s32 back) {
        m_recoilFrames = frames;
        m_recoilBack = back;
        m_recoilSpeed = speed;
    }
    __forceinline bool IsStrong() const { return m_charged || m_rapid; }
};

extern "C" void sub_DllSparring_00000290(s32 sound, s32 a, s32 b, s32 c);
extern "C" void sub_DllSparring_000002A0();
extern "C" void sub_DllSparring_000002A8(s32 frames);
extern "C" void sub_DllSparring_000002C0(void *layout, s32 group, s32 anim, f32 frame);
extern "C" void sub_DllSparring_000002C8(void *stick, f32 *x, f32 *y);
extern "C" void sub_DllSparring_000002D0(s32 sound, s32 a);
extern "C" bool sub_DllSparring_000002D8(void *button, u32 mask, u32 index);
extern "C" void sub_DllSparring_000002E0(s32 sound, s32 a, s32 b);
extern "C" void sub_DllSparring_000002E8(void *layout, s32 group, s32 pane, s32 visible);
extern "C" void sub_DllSparring_000002F0(void *layout, s32 group, s32 a, s32 b);
extern "C" void *sub_DllSparring_000002F8(void *a);
extern "C" s32 sub_DllSparring_00000300(void *a, s32 index);
extern "C" void *sub_DllSparring_00000308(void *a, s32 index);
extern "C" void sub_DllSparring_00000310(void *plane, Vec3 *out, s32 a, s32 x, s32 y, void *camera);
extern "C" s32 sub_DllSparring_0000C378(SparringScreen *screen, s32 value, s32 digits, const SparringDigitPanes *first,
                                        const SparringDigitPanes *second, s32 flag);
extern "C" void sub_DllSparring_000075EC(SparringScreen *screen, s32 x, s32 y);
extern "C" void sub_DllSparring_0000CA20(SparringScreen *screen);
extern "C" void sub_DllSparring_0000C574(void *effects, s32 id, const Vec3 *position, const Vec3 *rotation, const Vec3 *scale,
                                         const Unk_DllSparring_Quat *quat, s32 effect, s32 a, s32 frames, s32 group, s32 joint,
                                         u8 flag);
class Unk_DllSparring_vtable_00019188;
extern "C" void sub_DllSparring_0000C6B0(Unk_DllSparring_vtable_00019188 *self);
extern "C" void sub_DllSparring_0000C738(SparringScreen *screen, s32 visible, f32 time);
extern "C" void sub_DllSparring_0000CAF0(SparringPlayState *self, f32 x, f32 y);
extern "C" void sub_DllSparring_0000CF5C(void *gauges, s32 index, u32 value, s32 max, void *owner);

extern const SparringRect data_DllSparring_00018010[1];
extern const SparringRect data_DllSparring_00018018[1];
extern const SparringShotParam data_DllSparring_00018234[6];
extern const SparringRecoil data_DllSparring_000182AC[2][6];
extern const SparringShotParam data_DllSparring_0001833C[6];
extern const SparringShotScale data_DllSparring_0001841C[9];
extern const s32 data_DllSparring_00018464[6];
extern const SparringDigitTable data_DllSparring_00018614;
extern const SparringDigitPanes data_DllSparring_00018644[8];  // digits of the marker damage numbers
extern const SparringDigitPanes data_DllSparring_000186F4[8];

#endif
