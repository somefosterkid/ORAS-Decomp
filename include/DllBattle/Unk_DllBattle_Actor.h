#ifndef UNK_DLLBATTLE_ACTOR_H
#define UNK_DLLBATTLE_ACTOR_H
#include "types.h"
#include "Vec3.h"

// g6t999: an object sub_DllBattle_0008E0D8 places (Unk_DllBattle_vtable_000E57E0::m_350), from its virtual calls.
// Slot meanings are guesses from the arguments.
class Unk_DllBattle_Actor {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void *vf2();  // 0x8: passed on to sub_DllBattle_0005D04C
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
    virtual void vf15();
    virtual void vf16();
    virtual void vf17(Vec3 *v, s32 n);  // 0x44
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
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
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual s32 vf38();  // 0x98
};

#endif
