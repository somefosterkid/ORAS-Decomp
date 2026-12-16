#ifndef UNK_VFOBJ7_H
#define UNK_VFOBJ7_H

#include "types.h"

// The class is a guess: only the virtual slot at 0x1c (index 7) is known.
struct Unk_VfObj7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual int vf7();
};

void* sub_0012BB30(Unk_VfObj7* o, void* a, int v, int flag);
void* sub_0012BB30(Unk_VfObj7* o, u32 size, int v, int flag);
void sub_00112118(void* r, void* a, void* b, void* c, int x, int y);

void sub_00123574(void* a, Unk_VfObj7* o);
void sub_001120AC(Unk_VfObj7* o, void* a, void* b, void* c, int neg);

#endif
