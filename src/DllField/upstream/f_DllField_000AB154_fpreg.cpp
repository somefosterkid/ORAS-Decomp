//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000AB154.cpp
// file: src/main/unsorted/f_DllField_000AB154__DllField_0x000AB154.cpp
// Steps and views of several screens. All names are guesses.
#include "types.h"
#include "DllField/upstream/f_DllField_000AB154_classes.h"

//! DllField:0x000AB154 f_DllField_000AB154
extern "C" {
void f_DllField_00073D18(void* a0, void* a1, u32 a2, const void* a3, u32 a4);
void f_DllField_00002C88(void* a0, u32 a1, u16 a2);
void f_DllField_00003E18(void* a0, void* a1);
void f_DllField_00002BE8(void* words, u32 a1, u32 a2);
void f_DllField_000006B0(Unk_CardText* a0, const void* a1, Unk_Heap* heap);
void f_DllField_00002C68(void* words, s32 a1, Unk_CardText* a2, u32 a3, u32 a4);
void f_DllField_000006B8(Unk_CardText* a0);
void f_DllField_00002C70(void* a0, u32 a1, u32 a2);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
}
inline Unk_CardText::~Unk_CardText() { f_DllField_000006B8(this); }

static void SetNumber(Unk_Page_f_DllField_000AB154* me, u8 at, u16 value, void* words) {
    if (me->text == 0) {
        f_DllField_00003E18(me->owner->words, me->owner->text);
    } else {
        f_DllField_00003E18(me->owner->words, me->text);
    }
    f_DllField_00002BE8(words, at, value);
}

static void SetText(Unk_Page_f_DllField_000AB154* me, void* words, u32 at, const u16* name) {
    Unk_CardText text;
    f_DllField_000006B0(&text, name, me->owner->holder->heaps->GetHeap());
    f_DllField_00002C68(words, at, &text, 0, 0);
}

static void SetName(Unk_Page_f_DllField_000AB154* me, void* words, const Unk_Record* record) {
    f_DllField_00003E18(me->owner->words, me->owner->text);
    SetText(me, words, 4, record->name);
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
    if (at <= last) {
        *at = line;
        return;
    }
    f_DllField_00000330(0, 0, 0);
}

extern "C" void f_DllField_000AB154(Unk_Page_f_DllField_000AB154* me, const Unk_Command_f_DllField_000AB154* command) {
    void* words = me->owner->words;
    const Unk_Record* record = &command->record;
    f_DllField_00073D18(me, words, 0, command->unk_10, command->unk_2D);
    f_DllField_00002C88(words, 1, record->unk_0);
    f_DllField_00002C88(words, 2, record->unk_2);
    SetNumber(me, 3, record->unk_4, words);
    SetName(me, words, record);
    f_DllField_00002C70(words, 5, record->unk_22);
    if (record->unk_26 != 0) {
        f_DllField_00002C88(words, 6, record->unk_26);
    }
    u32* at = me->lines;
    u32* last = &me->lines[31];
    at = Add(at, last, 0x9c);
    if (record->kind == 1) {
        at = Add(at, last, 0x9d);
    } else {
        at = Add(at, last, 0x9e);
    }
    if (record->unk_26 != 0) {
        at = Add(at, last, 0x9f);
    } else {
        at = Add(at, last, 0xa0);
    }
    AddLast(at, last, 0xa1);
}

