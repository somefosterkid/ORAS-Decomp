#ifndef UNK_DLLBATTLE_ACTOR_H
#define UNK_DLLBATTLE_ACTOR_H
#include "types.h"
#include "Vec3.h"

struct BtlFxTarget;

// g6t999: an object sub_DllBattle_0008E0D8 places (Unk_DllBattle_vtable_000E57E0::m_350), from its virtual calls.
// Slot meanings are guesses from the arguments.
class Unk_DllBattle_Actor {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Vec3 *vf2();  // 0x8: the position (copied whole by sub_DllBattle_0005AA20; passed on to sub_DllBattle_0005D04C)
    virtual void vf3(Vec3 *pos);  // 0xC: set the position
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual Vec3 *vf15();  // 0x3C: the size scale (g6t1005, sub_DllBattle_0005AA20)
    virtual void vf16();
    virtual void vf17(Vec3 *v, s32 n);  // 0x44
    virtual void vf18();
    virtual Vec3 *vf19();  // 0x4C: the turn (copied whole by sub_DllBattle_0005855C; passed on to sub_DllBattle_0005907C)
    virtual f32 vf20();  // 0x50: a turn angle passed to sub_DllBattle_0007413C (sub_DllBattle_00088194)
    virtual void vf21();
    virtual void vf22(Vec3 *rot);  // 0x58: set the turn vector at once (g6t1005, sub_DllBattle_00092650)
    virtual void vf23(f32 rot);  // 0x5C: set the turn
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34(s32 on);  // 0x88: called with 1 when the field is mirrored (self m_261) (g6t1005, sub_DllBattle_000588F0)
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual s32 vf38();  // 0x98
    virtual void vf39(const char *joint, Vec3 *pos, s32 n);  // 0x9C: a named joint's position ("Jaw") (g6t1005, sub_DllBattle_0005AA20)
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61(s32 kind, Vec3 *pos);  // 0xF4: the position of attach point kind (g6t1005, sub_DllBattle_0005AA20)

    u8 unk_4[0x160];
    BtlFxTarget *m_164;  // +0x164: the effect object moved by the command handlers (sub_DllBattle_00085EF4)
    u8 unk_168[0x10];
    f32 m_178;  // +0x178: the size scale when m_194 is 0 (g6t1005, sub_DllBattle_0005AA20)
    u8 m_17c;   // +0x17c: a size class: 0 small (0.65), 2 large (1.2), else 1.05
    u8 unk_17d[0x17];
    s8 m_194;   // +0x194: nonzero: the size comes from m_17c
    u8 unk_195[3];
    s32 m_198;  // +0x198: the length of the command's byte range (sub_DllBattle_00085EF4)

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
