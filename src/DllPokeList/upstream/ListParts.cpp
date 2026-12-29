// from lovinitvernon/oras-decomp (CC0), src/DllPokeList/unsorted/ListParts.cpp
// Matches with fpreg only: with the default set the same source differs (decision 0010).
#include "DllPokeList/upstream/Operator.h"
#include "DllPokeList/upstream/ListParts.h"
#include "DllPokeList/upstream/ListParts_classes.h"

void* f_DllPokeList_00000184(void* p);
void* f_DllPokeList_000001A4(void* a, u32 b);
void* f_DllPokeList_000001C4(void* a);
void f_DllPokeList_00000264(u32 a, u32 b, u32 c);
void f_DllPokeList_000002BC(void* a, void* b, u32 c, u32 d, u32 e);
void* f_DllPokeList_000003B4(void* a, u32 b);
void f_DllPokeList_0000057C(void* a, u32 b, u32 c);
void f_DllPokeList_00000584(void* a, void* b, void* c, void* d, u32 e, u32 f);
void f_DllPokeList_0000063C(void* a);
void f_DllPokeList_00000694(void* a, void* b, u32 c);
void f_DllPokeList_0000073C(u32 a, u32 b, u32 c, u32 d);
bool f_DllPokeList_00000744();
void* f_DllPokeList_0000079C(void* a);
void f_DllPokeList_000067CC(void* a, u32 b, u32 c, u32 d, u32 e);
void f_DllPokeList_00007DAC(void* a, u32 b);
void f_DllPokeList_0000D528(Unk_DllPokeList_ListProc* self);
void* f_DllPokeList_00009A60(Unk_ListState* self, u32 place);
void f_DllPokeList_0000051C();
void* f_DllPokeList_00000624();
void f_DllPokeList_0000062C(void* a);
void f_DllPokeList_00000634(void* a);
static void* GetPart(void* group, u32 number) {
    if (group == 0) {
        f_DllPokeList_00000264(0, 0, 0);
        return 0;
    }
    return f_DllPokeList_000003B4(group, number);
}

//! DllPokeList:0x000021D0 f_DllPokeList_000021D0
void f_DllPokeList_000021D0(Unk_DllPokeList_ListTeam* self) {
    for (u8 i = 0; i < 6; i++) {
        GetPart(self->unk_4, i);
        bool* on = &self->unk_28[i];
        *on = true;
    }
}

