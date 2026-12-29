//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000AA498.cpp
#include "DllField/upstream/f_DllField_000AA498.h"
extern "C" {
void f_DllField_00073D18(void* a0, void* a1, u32 a2, const void* a3, u32 a4);
void f_DllField_00002C88(void* a0, u32 a1, u16 a2);
void f_DllField_000006B0(Unk_DllField_CardText_f_DllField_000AA498* a0, const void* a1, Unk_Heap* heap);
void f_DllField_00004E88(void* words, u32 a1, Unk_DllField_CardText_f_DllField_000AA498* a2, u32 a3);
void f_DllField_000006B8(Unk_DllField_CardText_f_DllField_000AA498* a0);
void f_DllField_00003E18(void* words, void* text);
void f_DllField_00002C60(void* words, u32 a1, u32 a2);
void f_DllField_00002EF0(void* words, u32 a1, u32 a2);
void f_DllField_00004E90(void* words, u32 a1, u32 a2);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
}
inline Unk_DllField_CardText_f_DllField_000AA498::~Unk_DllField_CardText_f_DllField_000AA498() { f_DllField_000006B8(this); }
//! DllField:0x000AA498 f_DllField_000AA498
static void SetText(Unk_DllField_Page_f_DllField_000AA498* me, void* words, u8 kind, u32 at, const u16* name) {
    Unk_DllField_CardText_f_DllField_000AA498 text;
    f_DllField_000006B0(&text, name, me->owner->holder->heaps->GetHeap());
    f_DllField_00004E88(words, at, &text, kind);
}

static void UseText(Unk_DllField_Page_f_DllField_000AA498* me) {
    if (me->text == 0) {
        f_DllField_00003E18(me->owner->words, me->owner->text);
    } else {
        f_DllField_00003E18(me->owner->words, me->text);
    }
}
static void UseOwnText(Unk_DllField_Page_f_DllField_000AA498* me) { f_DllField_00003E18(me->owner->words, me->owner->text); }
static void SetKind(Unk_DllField_Page_f_DllField_000AA498* me, void* words, u32 at, u8 value) {
    UseText(me);
    f_DllField_00002C60(words, at, value);
    UseOwnText(me);
}
static void SetFirst(Unk_DllField_Page_f_DllField_000AA498* me, void* words, u32 at, u8 value) {
    UseText(me);
    f_DllField_00002EF0(words, at, value);
    UseOwnText(me);
}
static void SetSecond(Unk_DllField_Page_f_DllField_000AA498* me, void* words, u32 at, u8 value) {
    UseText(me);
    f_DllField_00004E90(words, at, value);
    UseOwnText(me);
}
static inline u32* Add(u32* at, u32* last, u32 line) {
    if (at > last) {
        f_DllField_00000330(0, 0, 0);
        return at;
    }
    *at = line;
    return at + 1;
}
static inline void AddLast(u32* at, u32* last, u32 line) {
    if (at > last) {
        f_DllField_00000330(0, 0, 0);
        return;
    }
    *at = line;
}
extern "C" void f_DllField_000AA498(Unk_DllField_Page_f_DllField_000AA498* me, const Unk_DllField_Command* command) {
    void* words = me->owner->words;
    const Unk_DllField_Record_f_DllField_000AA498* record = &command->record;
    f_DllField_00073D18(me, words, 0, command->unk_10, command->unk_2D);
    f_DllField_00002C88(words, 1, record->unk_4);
    SetText(me, words, record->nameKind, 2, record->name);
    SetKind(me, words, 3, record->kind);
    SetFirst(me, words, 4, record->unk_1);
    if (record->unk_2 != 0xff) {
        SetSecond(me, words, 5, record->unk_2);
    }
    u32* at = me->lines;
    u32* last = &me->lines[31];
    at = Add(at, last, 0x92);
    if (record->unk_2 != 0xff) {
        at = Add(at, last, 0x93);
    } else {
        at = Add(at, last, 0x94);
    }
    switch (record->kind) {
    case 0:
        at = Add(at, last, 0x95);
        break;
    case 1:
        at = Add(at, last, 0x97);
        break;
    case 2:
        at = Add(at, last, 0x96);
        break;
    case 3:
        at = Add(at, last, 0x99);
        break;
    default:
        at = Add(at, last, 0x98);
        break;
    }
    if (record->unk_21 == 3) {
        AddLast(at, last, 0x9a);
        return;
    }
    AddLast(at, last, 0x9b);
}
