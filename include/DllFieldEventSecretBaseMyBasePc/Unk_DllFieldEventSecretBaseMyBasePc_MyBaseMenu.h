// What the PC menu of the own secret base (Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B0, slot 3) builds and calls.
// Class and member names are guesses; offsets, sizes and calls are the game's.
#ifndef DLLFIELDEVENTSECRETBASEMYBASEPC_MYBASEMENU_H
#define DLLFIELDEVENTSECRETBASEMYBASEPC_MYBASEMENU_H

#include "types.h"
#include "Vec3.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "main/Unk_main_Query0043D628.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B0.h"

typedef Unk_main_vtable_005DE3BC Unk_MyBasePc_StrBuf;

// the save block of all secret bases (+0x20400 of the save data)
struct Unk_MyBasePc_BaseSave {
    u8 unk_0[0x640];
};

struct Unk_MyBasePc_SaveData {
    u8 unk_0[0x3418];
    u8 m_3418[0x20400 - 0x3418];
    Unk_MyBasePc_BaseSave m_20400;
};

struct Unk_MyBasePc_GameData {
    Unk_MyBasePc_SaveData *m_0;
};

struct Unk_MyBasePc_GameManager {
    u8 unk_0[0x1c];
    Unk_MyBasePc_GameData *m_1C;
};

struct Unk_MyBasePc_BaseScene;
struct Unk_MyBasePc_FieldSub1F0;

// what m_value1C of the event points at
struct Unk_MyBasePc_Field {
    u8 unk_0[0x1a0];
    Unk_MyBasePc_BaseScene *m_1A0;
    u8 unk_1A4[0x4c];
    Unk_MyBasePc_FieldSub1F0 *m_1F0;
};

// the part of a base record both copies share (0x310 bytes, code.bin 0x004E8630)
struct Unk_MyBasePc_BaseInfo {
    u16 m_0;
    u16 m_2;  // id
    u8 unk_4[0x21a - 4];
    wchar_t m_21A[13];  // the owner's name
    wchar_t m_234[13];  // the name of the base, empty when none was given
    u8 unk_24E[0x310 - 0x24e];
};

// a whole record (0x3E0 bytes, code.bin 0x004E8308)
struct Unk_MyBasePc_BaseRecord : Unk_MyBasePc_BaseInfo {
    u8 unk_310[0x3e0 - 0x310];
};

// the player's own record copied out and the block it came from: one stack object of the menu (the game reloads
// the pointer at +0x310 after every call)
struct Unk_MyBasePc_Context {
    Unk_MyBasePc_BaseInfo m_info;
    Unk_MyBasePc_BaseSave *m_save;
};

struct Unk_MyBasePc_Ref;
struct Unk_MyBasePc_OwnRef;
struct Unk_MyBasePc_Owner;
struct Unk_MyBasePc_Badge;
struct Unk_MyBasePc_NameLoader;

struct Unk_MyBasePc_TrainerRow {
    u8 unk_0[0x10];
    u16 m_10;
};

extern "C" {
void sub_DllFieldEventSecretBaseMyBasePc_00000188(void *p);
void sub_DllFieldEventSecretBaseMyBasePc_00000198(Unk_DllFieldEventSecretBaseMyBasePc_Owned *msg, s32 line, Unk_MyBasePc_StrBuf *out);
void sub_DllFieldEventSecretBaseMyBasePc_000001C0(u32 a, u32 b, u32 c);
s32 sub_DllFieldEventSecretBaseMyBasePc_00000270(Unk_DllFieldEventSecretBaseMyBasePc_Sub *menu);
s32 sub_DllFieldEventSecretBaseMyBasePc_00000278(Unk_DllFieldEventSecretBaseMyBasePc_Sub *menu);
void sub_DllFieldEventSecretBaseMyBasePc_000002A8(u32 a, u32 b, u32 c);
void sub_DllFieldEventSecretBaseMyBasePc_000002C0(Unk_DllFieldEventSecretBaseMyBasePc_NonVirtual *words, s32 slot, const Unk_MyBasePc_StrBuf *word, s32 a, s32 b);
void sub_DllFieldEventSecretBaseMyBasePc_000002C8(Unk_DllFieldEventSecretBaseMyBasePc_NonVirtual *words, Unk_MyBasePc_StrBuf *out, const Unk_MyBasePc_StrBuf *text);
void sub_DllFieldEventSecretBaseMyBasePc_000002E0(Unk_MyBasePc_StrBuf *out, const wchar_t *text);
void sub_DllFieldEventSecretBaseMyBasePc_000002F0(Unk_DllFieldEventSecretBaseMyBasePc_Sub *menu, Unk_MyBasePc_StrBuf *title, Unk_MyBasePc_StrBuf **rows,
    s32 a, Unk_MyBasePc_StrBuf **helps, const s32 *numbers, s32 count, s32 cursor, s32 b);
void sub_DllFieldEventSecretBaseMyBasePc_00000430(Unk_DllFieldEventSecretBaseMyBasePc_Sub *menu, s32 on);
void sub_DllFieldEventSecretBaseMyBasePc_00000498(Unk_DllFieldEventSecretBaseMyBasePc_Sub *menu, Unk_MyBasePc_StrBuf *title, Unk_MyBasePc_StrBuf *text, s32 a, s32 b);
Unk_MyBasePc_GameManager *sub_DllFieldEventSecretBaseMyBasePc_000005E0();
s32 sub_DllFieldEventSecretBaseMyBasePc_000005E8(Unk_MyBasePc_BaseSave *save);
void sub_DllFieldEventSecretBaseMyBasePc_000005F0(Unk_MyBasePc_OwnRef *ref, Unk_MyBasePc_BaseSave *save, s32 id, u32 *index);
bool sub_DllFieldEventSecretBaseMyBasePc_000005F8(Unk_MyBasePc_BaseSave *save, Unk_MyBasePc_BaseInfo *out);
void sub_DllFieldEventSecretBaseMyBasePc_00000600(Unk_MyBasePc_OwnRef *ref);
void sub_DllFieldEventSecretBaseMyBasePc_00000608(Unk_MyBasePc_BaseScene *scene, const Vec3 *move);
void sub_DllFieldEventSecretBaseMyBasePc_00000610(Unk_MyBasePc_GameData *data, const Vec3 *move);
void sub_DllFieldEventSecretBaseMyBasePc_00000618(Unk_MyBasePc_GameData *data);
void sub_DllFieldEventSecretBaseMyBasePc_00000620(Unk_MyBasePc_BaseScene *scene);
void sub_DllFieldEventSecretBaseMyBasePc_00000628(Unk_DllFieldEventSecretBaseMyBasePc_Sub *menu);
void sub_DllFieldEventSecretBaseMyBasePc_00000630(Unk_MyBasePc_Ref *ref, Unk_MyBasePc_BaseSave *save, u16 index);
s32 sub_DllFieldEventSecretBaseMyBasePc_00000638(Unk_MyBasePc_Ref *ref);
void sub_DllFieldEventSecretBaseMyBasePc_00000640(Unk_DllFieldEventSecretBaseMyBasePc_Sub *menu);
s32 sub_DllFieldEventSecretBaseMyBasePc_00000648(Unk_MyBasePc_Ref *ref, u32 flag);
void sub_DllFieldEventSecretBaseMyBasePc_00000650(Unk_MyBasePc_Owner *owner);
void sub_DllFieldEventSecretBaseMyBasePc_00000658(Unk_MyBasePc_Ref *ref, Unk_MyBasePc_Owner *out);
s32 sub_DllFieldEventSecretBaseMyBasePc_00000660(Unk_MyBasePc_Owner *owner);
s32 sub_DllFieldEventSecretBaseMyBasePc_00000668(Unk_MyBasePc_BaseSave *save, Unk_MyBasePc_Owner *owner, Unk_MyBasePc_BaseRecord *out);
void sub_DllFieldEventSecretBaseMyBasePc_00000670(Unk_MyBasePc_Owner *owner);
void sub_DllFieldEventSecretBaseMyBasePc_00000678(Unk_MyBasePc_Ref *ref);
void sub_DllFieldEventSecretBaseMyBasePc_00000680(Unk_MyBasePc_StrBuf *out, const Unk_MyBasePc_StrBuf *in);
void sub_DllFieldEventSecretBaseMyBasePc_00000688(Unk_DllFieldEventSecretBaseMyBasePc_Sub *menu, Unk_MyBasePc_StrBuf *title, Unk_MyBasePc_StrBuf *text,
    Unk_MyBasePc_StrBuf **answers, s32 a);
void sub_DllFieldEventSecretBaseMyBasePc_00000690(Unk_MyBasePc_Ref *ref, Unk_MyBasePc_BaseSave *save, u16 id);
s32 sub_DllFieldEventSecretBaseMyBasePc_00000698(Unk_MyBasePc_Ref *ref);
void sub_DllFieldEventSecretBaseMyBasePc_000006A0(Unk_MyBasePc_Ref *ref, u32 flag, u32 value);
s32 sub_DllFieldEventSecretBaseMyBasePc_000006A8(Unk_MyBasePc_OwnRef *ref);
u16 *sub_DllFieldEventSecretBaseMyBasePc_000006B0(u32 work, u16 id);
const Unk_MyBasePc_TrainerRow *sub_DllFieldEventSecretBaseMyBasePc_000006B8(u16 id);
void *sub_DllFieldEventSecretBaseMyBasePc_000006C0(size_t size, Unk_main_Heap *heap, s32 a) throw();
Unk_MyBasePc_NameLoader *sub_DllFieldEventSecretBaseMyBasePc_000006C8(Unk_MyBasePc_NameLoader *self, Unk_main_Heap *heap, s32 a);
void sub_DllFieldEventSecretBaseMyBasePc_000006D0(Unk_MyBasePc_NameLoader *self, u16 number);
const Unk_MyBasePc_StrBuf *sub_DllFieldEventSecretBaseMyBasePc_000006D8(Unk_MyBasePc_NameLoader *self);
void sub_DllFieldEventSecretBaseMyBasePc_000006E0(Unk_DllFieldEventSecretBaseMyBasePc_NonVirtual *words, s32 slot, const Unk_MyBasePc_StrBuf *word);
Unk_MyBasePc_NameLoader *sub_DllFieldEventSecretBaseMyBasePc_000006E8(Unk_MyBasePc_NameLoader *self);
s32 sub_DllFieldEventSecretBaseMyBasePc_000006F0(u16 id);
s32 sub_DllFieldEventSecretBaseMyBasePc_000006F8(Unk_MyBasePc_Ref *ref, u64 *out);
void sub_DllFieldEventSecretBaseMyBasePc_00000700(Unk_MyBasePc_Badge *self, u8 *data);
void sub_DllFieldEventSecretBaseMyBasePc_00000708(Unk_MyBasePc_Badge *self, const u64 *key);
void sub_DllFieldEventSecretBaseMyBasePc_00000710(Unk_MyBasePc_Badge *self);
void sub_DllFieldEventSecretBaseMyBasePc_00000718(Unk_MyBasePc_BaseSave *save, u16 id);
void sub_DllFieldEventSecretBaseMyBasePc_00000720(Unk_MyBasePc_FieldSub1F0 *self, Unk_MyBasePc_GameManager *manager);

extern const Vec3 data_DllFieldEventSecretBaseMyBasePc_0000001C;
extern const Vec3 data_DllFieldEventSecretBaseMyBasePc_00000028;
extern const s32 data_DllFieldEventSecretBaseMyBasePc_00007004[2][6];
extern const s32 data_DllFieldEventSecretBaseMyBasePc_00007034[6];
extern const s32 data_DllFieldEventSecretBaseMyBasePc_0000704C[2][5];
extern const s32 data_DllFieldEventSecretBaseMyBasePc_00007074[5];
extern const s32 data_DllFieldEventSecretBaseMyBasePc_00007088[2][3];
extern const s32 data_DllFieldEventSecretBaseMyBasePc_000070A0[3];
}

// which record: thirty by index, or one by id
struct Unk_MyBasePc_ByIndex {};
struct Unk_MyBasePc_ById {};

// a reference to one of the thirty records (code.bin 0x0045B200 by index, 0x0045B164 by id)
struct Unk_MyBasePc_Ref {
    Unk_MyBasePc_Ref(Unk_MyBasePc_ByIndex, Unk_MyBasePc_BaseSave *save, u16 index) { sub_DllFieldEventSecretBaseMyBasePc_00000630(this, save, index); }
    Unk_MyBasePc_Ref(Unk_MyBasePc_ById, Unk_MyBasePc_BaseSave *save, u16 id) { sub_DllFieldEventSecretBaseMyBasePc_00000690(this, save, id); }
    ~Unk_MyBasePc_Ref() { sub_DllFieldEventSecretBaseMyBasePc_00000678(this); }
    Unk_MyBasePc_BaseRecord *m_0;
    Unk_MyBasePc_BaseRecord *m_4;
};

// a reference to the player's own base (code.bin 0x0045AD28)
struct Unk_MyBasePc_OwnRef {
    Unk_MyBasePc_OwnRef(Unk_MyBasePc_BaseSave *save, s32 id, u32 *index) { sub_DllFieldEventSecretBaseMyBasePc_000005F0(this, save, id, index); }
    ~Unk_MyBasePc_OwnRef() { sub_DllFieldEventSecretBaseMyBasePc_00000600(this); }
    Unk_MyBasePc_BaseInfo *m_0;
};

// where a base lies (code.bin 0x003CC79C clears it as two doublewords)
struct Unk_MyBasePc_Owner {
    Unk_MyBasePc_Owner() { sub_DllFieldEventSecretBaseMyBasePc_00000650(this); }
    ~Unk_MyBasePc_Owner() { sub_DllFieldEventSecretBaseMyBasePc_00000670(this); }
    u64 m_0;
    u64 m_8;
};

struct Unk_MyBasePc_Badge {
    Unk_MyBasePc_Badge(u8 *data) { sub_DllFieldEventSecretBaseMyBasePc_00000700(this, data); }
    ~Unk_MyBasePc_Badge() { sub_DllFieldEventSecretBaseMyBasePc_00000710(this); }
    u8 *m_0;
};

// built on the heap for its text alone (code.bin 0x00112C08, 0x003D9F08)
struct Unk_MyBasePc_NameLoader {
    Unk_MyBasePc_NameLoader(Unk_main_Heap *heap, s32 a) { sub_DllFieldEventSecretBaseMyBasePc_000006C8(this, heap, a); }
    ~Unk_MyBasePc_NameLoader() { sub_DllFieldEventSecretBaseMyBasePc_000006E8(this); }
    static void *operator new(size_t size, Unk_main_Heap *heap, s32 a) throw() { return sub_DllFieldEventSecretBaseMyBasePc_000006C0(size, heap, a); }
    static void operator delete(void *p) { sub_DllFieldEventSecretBaseMyBasePc_00000188(p); }
    u8 unk_0[0xdfa4];
};

#endif
