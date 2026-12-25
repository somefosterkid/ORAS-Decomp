#ifndef UNK_MAIN_0049A658_H
#define UNK_MAIN_0049A658_H

#include "types.h"
#include "RemovedCall.h"

struct Unk_main_Heap;

// appearance record read from a loaded model (three getters, two extra ones)
struct Unk_main_0049A658_Source;

struct Unk_main_0049A658_Look {
    s32 m_0;
    u8 m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1C;
    s32 m_20;
    s32 m_24;
    s32 m_28;

    Unk_main_0049A658_Look() : m_C(0), m_10(0), m_14(0), m_18(0), m_1C(0), m_20(0), m_24(0), m_28(0) {}
};

struct Unk_main_0049A658_Simple {
    s32 m_0;
    u8 m_4;
    s32 m_8;
};

class Unk_main_0049A658_Model {
public:
    virtual void v0();
    virtual void Destroy();   // slot 1
    virtual void v2();
    u8 m_4[0x3C];
    void *m_40;
    u8 m_44[0x8];
};

class Unk_main_0049A658_View {
public:
    virtual void v0();
    virtual void Destroy();   // slot 1
    virtual void v2();
    virtual void Setup(void *owner, void *sys, Unk_main_0049A658_Model *model, s32 arg);   // slot 3
};

// per-player slot table of the game data manager
struct Unk_main_0049A658_Slots {
    void *m_0[3];
    u32 m_C[4];
    u32 m_1C[9];
    Unk_main_0049A658_Model *m_40;
    Unk_main_0049A658_Model *m_44;

    // cache key of one list item: the player's slot id above the item number
    u64 GetKey(s32 player, u32 item) const { return ((u64)m_C[player] << 32) | item; }
    // the model already built for this player
    Unk_main_0049A658_Model *GetModel(s32 player) const {
        Unk_main_0049A658_Model *model = 0;
        if (player == 0) model = m_44;
        else if (player == 1) model = m_40;
        return model;
    }
};

struct Unk_main_0049A658_Player {
    u32 m_0;
    s8 m_4;
    u8 unk_5[0x24 - 0x5];
    void *m_24;  // buffer of the single loaded item
    class Unk_main_0049A658_Model *m_28;
};

struct Unk_main_0049A658_Owner {
    u32 m_0;
    Unk_main_Heap *m_4;
};

struct Unk_main_0049A658_Sys {
    u32 m_0;
    void *m_4;
};

struct Unk_main_0049A658_Work {
    u32 m_0;
    Unk_main_0049A658_Owner *m_4;
    Unk_main_0049A658_Sys *m_8;
    void *m_C;
    s16 m_10;
    s16 m_12;
    void **m_14;
    Unk_main_0049A658_Model **m_18;
    Unk_main_0049A658_View **m_1C;
    u8 m_20;
    u8 m_21;
    u8 m_22;
    u8 m_23;
    u32 m_24;
    Unk_main_0049A658_Source **m_28;
    s16 m_2C;
    s16 m_2E;
    u32 m_30;
    s32 m_34;
};

// loads a single item (file id found from the item number) and builds its model and view
// (code.bin 0x0049ADEC, 0x004A1B80)
struct Unk_main_0049ADEC_Work {
    u32 m_0;
    Unk_main_0049A658_Owner *m_4;
    Unk_main_0049A658_Sys *m_8;
    void *m_C;
    s16 m_10;  // item number, -1 = none
    s16 m_12;
    void **m_14;
    Unk_main_0049A658_Model **m_18;
    Unk_main_0049A658_View **m_1C;
    u32 m_20;
    u32 m_24;  // load state
    s32 m_28;  // id of the file
};

// loads one item and builds its model (code.bin 0x0049CE30, 0x004A3D10)
struct Unk_main_0049D034_Work {
    u32 m_0;
    Unk_main_0049A658_Owner *m_4;
    Unk_main_0049A658_Sys *m_8;
    u32 m_C;  // load state
    s32 m_10;  // id of the file
};

// loads a list of items one at a time, then one main model that the others are attached to
struct Unk_main_0049D4AC_Work {
    u32 m_0;
    Unk_main_0049A658_Owner *m_4;
    Unk_main_0049A658_Sys *m_8;
    void *m_C;
    s16 m_10;
    s16 m_12;
    void **m_14;
    Unk_main_0049A658_Model **m_18;
    s16 m_1C;
    s16 m_1E[5];
    void **m_28;
    Unk_main_0049A658_Model **m_2C;
    u32 m_30;
    s32 m_34;
    s16 m_38;
};

void *sub_main_001235A8(u32 size, Unk_main_Heap *heap);

extern Unk_main_0049A658_Slots *data_0062F818;
extern void *data_0062F81C;

extern "C" s32 sub_main_0036ECC4(void *a0);
struct Unk_main_0039DAACArc;
extern "C" Unk_main_0039DAACArc *sub_main_0049521C(Unk_main_0049A658_Slots *slots, s32 player);
extern "C" s32 sub_main_004A053C(void *obj, u64 key, s32 *id);
extern "C" void *sub_main_0012BB4C(void *heap, s32 id, s32 flag);
// Unk_main_0049A658_Load.h declares the two cache calls as their callees read them (no r1 argument);
// the drafts of this file's older loaders still pass the extra one
#ifndef UNK_MAIN_0049A658_CACHE_BY_KEY
extern "C" void sub_main_004A0304(void *obj, void **dest, u64 key, s32 *id, void **out);
#endif
extern "C" s32 sub_main_0011CA10(void *a0, s32 a1);
extern "C" s32 sub_main_0036ED10(Unk_main_0039DAACArc *arc, Unk_main_Heap *heap, u32 index, void *buffer, s32 a4, s32 a5, s32 a6);
#ifndef UNK_MAIN_0049A658_CACHE_BY_KEY
extern "C" void sub_main_004A03C8(void *obj, s32 id, u64 key, s32 id2, s32 flag, void *buffer);
#endif
#include "main/Unk_main_0049A658_File.h"

extern "C" void sub_main_0036B7BC(Unk_main_0049A658_File *file);
extern "C" void sub_main_0036B674(Unk_main_0049A658_File *file, void *heap, void *buffer, s32 id, void **dest);
extern "C" s32 sub_main_0014B904(Unk_main_0049A658_File *file);
extern "C" void sub_main_0036B7D8(Unk_main_0049A658_File *file);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" void sub_main_00139DA4(void *p);
extern "C" Unk_main_0049A658_Model *sub_main_00374E7C(void *p);
extern "C" Unk_main_0049A658_View *sub_main_0037A368(void *p);
extern "C" void sub_main_0037447C(Unk_main_0049A658_Model *model, Unk_main_0049A658_Owner *owner, Unk_main_0049A658_Sys *sys, void *buffer, s32 a4, s32 a5);
extern "C" s32 sub_main_004C9B40(const void *p);
extern "C" u8 sub_main_004C9C00(const void *p);
extern "C" s32 sub_main_004C9AA4(const void *p);
extern "C" s32 sub_main_004C9C18(const void *p);
extern "C" s32 sub_main_004C9C64(const void *p);
extern "C" bool sub_main_00374C80(Unk_main_0049A658_Model *model, Unk_main_0049A658_Owner *owner, Unk_main_0049A658_Sys *sys, Unk_main_0049A658_Model *child, s32 a4);
extern "C" void sub_main_003744B4(Unk_main_0049A658_Model *model);
extern "C" void sub_main_003C57CC(Unk_main_0049A658_Simple *a, Unk_main_0049A658_Simple *b, s32 c, s32 d, s32 e);
extern "C" void sub_main_003C6C94(Unk_main_0049A658_Simple *a, Unk_main_0049A658_Simple *b, s32 c, s32 d, s32 e);
extern "C" void sub_main_003C5B10(Unk_main_0049A658_Look *a, Unk_main_0049A658_Look *b, s32 count);

#endif
