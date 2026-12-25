#ifndef UNK_DLLBATTLE_ACTOR_H
#define UNK_DLLBATTLE_ACTOR_H
#include "types.h"
#include "Vec3.h"

struct BtlFxTarget;
// the model resource record behind an actor; m_90 is the id of its loading job
struct Unk_DllBattle_ActorRes {
    u8 unk_0[0x90];
    u32 m_90;
};

// g6t999: an object sub_DllBattle_0008E0D8 places (Unk_DllBattle_vtable_000E57E0::m_350), from its virtual calls.
// Slot meanings are guesses from the arguments.
// g6t4899: the object at the model's +0x12c (sub_DllBattle_0008E024)
struct Unk_DllBattle_ActorPane {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(s32 no);  // 0x18
    u8 unk_4[0x124];
    f32 m_128;
};

// The part every battle model has (0x160 bytes: the allocation in sub_DllBattle_00082354).
class Unk_DllBattle_ActorBase {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Vec3 *vf2();  // 0x8: the position (copied whole by sub_DllBattle_0005AA20; passed on to sub_DllBattle_0005D04C)
    virtual void vf3(Vec3 *pos);  // 0xC: set the position
    virtual void vf4();
    virtual Vec3 *vf5();  // 0x14: an offset added to the position (sub_DllBattle_00082354)
    virtual void vf6(const Vec3 *pos);  // 0x18: set the position (sub_DllBattle_00084818)
    virtual void vf7(f32 x, f32 y, f32 z);  // 0x1C: an offset to the position (sub_DllBattle_00084818)
    virtual void vf8();
    virtual void vf9(f32 scale);  // 0x24: set the size (sub_DllBattle_00084818)
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual Vec3 *vf15();  // 0x3C: the size scale (g6t1005, sub_DllBattle_0005AA20)
    virtual void vf16();
    virtual void vf17(Vec3 *v, s32 n);  // 0x44
    virtual void vf18(Vec3 *out);
    virtual Vec3 *vf19();  // 0x4C: the turn (copied whole by sub_DllBattle_0005855C; passed on to sub_DllBattle_0005907C)
    virtual f32 vf20();  // 0x50: a turn angle passed to sub_DllBattle_0007413C (sub_DllBattle_00088194)
    virtual void vf21(s32 a1, s32 a2, struct BtlNodePlace *out);  // 0x54: the place of a node
    virtual void vf22(Vec3 *rot);  // 0x58: set the turn vector at once (g6t1005, sub_DllBattle_00092650)
    virtual void vf23(f32 rot);  // 0x5C: set the turn
    virtual void vf24(f32 turn);  // 0x60
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29(Vec3 *out);
    virtual void vf30();
    virtual bool vf31();  // 0x7C
    virtual void vf32(s32 on);  // 0x80: shown or not (sub_DllBattle_00082354)
    virtual void vf33();
    virtual void vf34(s32 on);  // 0x88: called with 1 when the field is mirrored (self m_261) (g6t1005, sub_DllBattle_000588F0)
    virtual s32 vf35();
    virtual void vf36();
    virtual void vf37();
    virtual s32 vf38();  // 0x98
    virtual void vf39(const char *joint, Vec3 *pos, s32 n);  // 0x9C: a named joint's position ("Jaw") (g6t1005, sub_DllBattle_0005AA20)
    virtual void vf40();
    virtual void vf41();
    virtual void vf42(s32 on);  // 0xA8 (g6t4899, sub_DllBattle_0008C0B4)
    virtual void vf43(Unk_DllBattle_ActorBase *parent, const char *joint);  // 0xAC: hang on a joint of another model
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();  // 0xC4
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55(s32 on);    // 0xDC (sub_DllBattle_00084818)
    virtual void vf56(s32 no);    // 0xE0: start a motion
    virtual u32 vf57();           // 0xE4: nonzero: the motion ended
    virtual void vf58();
    virtual void vf59(struct Unk_DllBattle_PokeParam *poke);  // 0xEC: the member the model shows (0x00046AA4)
    virtual void vf60(s32 a1, s32 a2, s32 a3, s32 a4);  // 0xF0 (0x000822BC)
    virtual void vf61(s32 kind, Vec3 *pos);  // 0xF4: the position of attach point kind (g6t1005, sub_DllBattle_0005AA20)
    virtual void vf62(s32 motion, s32 a2);  // 0xF8 (g6t4899, sub_DllBattle_0008E904)
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67(f32 speed);  // 0x10C (sub_DllBattle_00084818)
    virtual void vf68(s32 a, s32 b);  // 0x110 (sub_DllBattle_00084818)
    virtual void vf69(s32 on);  // 0x114 (0x000413F8)

    u8 unk_4[0xac];
    Unk_DllBattle_ActorRes *m_b0;  // +0xb0
    u8 unk_B4[4];
    class Unk_DllBattle_vtable_000E57E0 *m_b8;  // +0xb8: the battle view
    s32 m_bc;    // +0xbc: the id of its pokemon
    u32 m_c0;    // +0xc0: a state in the low byte
    s32 m_c4;  // +0xc4: set to 0x13 when a command starts a motion (g6t4899)
    u8 unk_C8[0x2c];
    void *m_f4;  // +0xf4: the model resource (sub_DllBattle_00082354)
    u8 unk_F8[0x8];
    struct Unk_DllBattle_ActorData *m_100;  // +0x100 (g6t4899)
    u8 unk_104[0x4];
    struct Unk_DllBattle_MotionPlayer *m_108;  // +0x108: the motion player
    u8 unk_10C[0x8];
    void *m_114;
    f32 m_118;  // +0x118: the two turn angles (sub_DllBattle_0001410C)
    f32 m_11c;
    Vec3 m_120;
    struct Unk_DllBattle_ActorPane *m_12c;  // +0x12c (g6t4899, sub_DllBattle_0008E024)
    u8 m_130;
    u8 m_131;
    u8 unk_132[0xb];
    u8 m_13d;    // +0x13d: nonzero: motion 5, else 6 at the start of the throw
    u8 unk_13E[0x22];

    u8 GetState() const { return m_c0; }
};

class Unk_DllBattle_Actor : public Unk_DllBattle_ActorBase {
public:
    virtual void vf70(s32 on);  // 0x118 (sub_DllBattle_00088658)

    u8 unk_160[4];
    BtlFxTarget *m_164;  // +0x164: the effect object moved by the command handlers (sub_DllBattle_00085EF4)
    u8 unk_168[8];
    u16 m_170;   // +0x170: species
    u16 m_172;   // +0x172: form shown
    u8 unk_174[4];
    f32 m_178;  // +0x178: the size scale when m_194 is 0 (g6t1005, sub_DllBattle_0005AA20)
    u8 m_17c;   // +0x17c: a size class: 0 small (0.65), 2 large (1.2), else 1.05
    u8 unk_17d;
    u8 m_17e;   // +0x17e: the value of sub_DllBattle_0007399C (sub_DllBattle_00082354)
    u8 unk_17f[0x9];
    f32 m_188;  // +0x188: the turn angle (sub_DllBattle_0001410C)
    f32 m_18c;
    u8 unk_190;
    u8 m_191;    // +0x191: cleared when the model is put back (sub_DllBattle_0007C11C)
    u8 unk_192[0x2];
    s8 m_194;   // +0x194: nonzero: the size comes from m_17c
    u8 unk_195[3];
    s32 m_198;  // +0x198: the length of the command's byte range (sub_DllBattle_00085EF4)
    u8 unk_19c[0x10];
    u32 m_1ac;

    // g6t1005: the size scale sub_DllBattle_0005855C / 0005AA20 use when asked to size by class (inlined 3x there)
    f32 SizeScale() {
        if (m_194 == 0) {
            return m_178;
        }
        if (m_17c == 0) {
            return 0.65f;
        }
        if (m_17c != 2) {
            return 1.05f;
        }
        return 1.2f;
    }
};

#endif
