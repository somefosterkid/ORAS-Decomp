//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000AB354.cpp
// file: src/main/unsorted/f_DllField_000AB354__DllField_0x000AB354.cpp
// Steps and views of several screens. All names are guesses.
#include "types.h"
#include "DllField/upstream/f_DllField_000AB354_classes.h"

//! DllField:0x000AB354 f_DllField_000AB354
extern "C" {
void f_DllField_00073D18(void* a0, void* a1, u32 a2, const void* a3, u32 a4);
void f_DllField_00002C88(void* a0, u32 a1, u16 a2);
void f_DllField_00001030(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
void f_DllField_00002BE0(void* words, u32 a1, u32 a2, u32 a3);
void f_DllField_000006B0(Unk_CardText* a0, const void* a1, Unk_Heap* heap);
void f_DllField_00004E88(void* words, u32 a1, Unk_CardText* a2, u32 a3);
void f_DllField_000006B8(Unk_CardText* a0);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
}
inline Unk_CardText::~Unk_CardText() { f_DllField_000006B8(this); }

static void SetText(Unk_Page_f_DllField_000AB354* me, void* words, u8 kind, u32 at, const u16* name) {
    Unk_CardText text;
    f_DllField_000006B0(&text, name, me->owner->holder->heaps->GetHeap());
    f_DllField_00004E88(words, at, &text, kind);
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

extern "C" void f_DllField_000AB354(Unk_Page_f_DllField_000AB354* me, const Unk_Command_f_DllField_000AB354* command) {
    void* words = me->owner->words;
    const Unk_Record_f_DllField_000AB354* record = &command->record;
    f_DllField_00073D18(me, words, 0, command->unk_10, command->unk_2D);
    f_DllField_00001030(words, 1, record->place, 5, 0, 1);
    f_DllField_00002C88(words, 2, record->unk_1E);
    SetText(me, words, record->nameKind, 3, record->name);
    f_DllField_00073D18(me, words, 4, record->unk_4, record->unk_3F);
    f_DllField_00002C88(words, 5, record->unk_3A);
    if (record->unk_3C != 0) {
        f_DllField_00002BE0(words, 6, record->unk_3C, 1);
    }
    u32* at = me->lines;
    u32* last = &me->lines[31];
    at = Add(at, last, 0xab);
    if (record->kind != 0) {
        at = Add(at, last, 0xac);
    } else {
        at = Add(at, last, 0xad);
    }
    at = Add(at, last, 0xae);
    if (record->unk_3C != 0) {
        at = Add(at, last, 0xaf);
    } else {
        at = Add(at, last, 0xb0);
    }
    at = Add(at, last, 0xb1);
    if (record->place == 1) {
        AddLast(at, last, 0xb2);
        return;
    }
    AddLast(at, last, 0xb3);
}

