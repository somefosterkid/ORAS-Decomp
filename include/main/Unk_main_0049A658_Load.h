#ifndef UNK_MAIN_0049A658_LOAD_H
#define UNK_MAIN_0049A658_LOAD_H

#define UNK_MAIN_0049A658_CACHE_BY_KEY
#include "main/Unk_main_0049A658.h"
#include "proto/sub_0014EA9C.h"

extern "C" void sub_main_004A0304(void *obj, u64 key, s32 *id, void **dest);
extern "C" void sub_main_004A03C8(void *obj, u64 key, s32 id, s32 flag, void *buffer);

// steps shared by the model loaders (code.bin 0x0049DA2C, 0x004A4AE0, ...)

// one part to load: item number and the three slots its results go to
struct Unk_main_0049DA2C_Part {
    s16 m_0;  // item number, -1 = none
    void **m_4;
    Unk_main_0049A658_Model **m_8;
    Unk_main_0049A658_View **m_C;
};

// loads three parts one after another, then applies the textures of two of them to the first
struct Unk_main_0049DA2C_Work {
    u32 m_0;
    Unk_main_0049A658_Owner *m_4;
    Unk_main_0049A658_Sys *m_8;
    void *m_C;
    Unk_main_0049DA2C_Part m_10[3];
    u8 m_40[3];
    s32 m_44;
    u8 m_48[3];
    u32 m_4C;
    u32 m_50;  // load state
    s32 m_54;  // id of the file
};

extern const Unk_main_0049A658_Simple data_00581430;
extern const Unk_main_0049A658_Simple data_0058143C;
// the same two records of the second loader class (0x004A4AE0)
extern const Unk_main_0049A658_Simple data_005813D8;
extern const Unk_main_0049A658_Simple data_005813E4;

extern "C" void sub_main_003C6430(Unk_main_0049A658_Simple *a, Unk_main_0049A658_Simple *b);

// The resource cache (data_0062F81C) and the file request as the loaders inline them. The object and the
// buffer are read before the outgoing stack words are stored, so they are parameters by value.
static __forceinline s32 Unk_main_0049A658_CacheFind(void *cache, u64 key, s32 *id)
{
    return sub_main_004A053C(cache, key, id);
}

static __forceinline void Unk_main_0049A658_CacheTake(void *cache, const u64 &key, s32 *id, void **dest)
{
    sub_main_004A0304(cache, key, id, dest);
}

static __forceinline void Unk_main_0049A658_CacheAdd(void *cache, void *buffer, s32 id, u64 key)
{
    sub_main_004A03C8(cache, key, id, 0x80, buffer);
}

static __forceinline void Unk_main_0049A658_Request(Unk_main_0049A658_File *file, Unk_main_0049A658_Sys *sys, void *buffer,
                                                    const s32 &id, void **dest)
{
    sub_main_0036B674(file, sys->m_4, buffer, id, dest);
}

// unpacks the file just read into its buffer
static __forceinline void Unk_main_0049A658_Read(void *const &heap, void *buffer, const s32 &id, void **const &dest)
{
    Unk_main_0049A658_File file;
    sub_main_0036B7BC(&file);
    sub_main_0036B674(&file, heap, buffer, id, dest);
    if (sub_main_0014B904(&file) != 0) {
        sub_main_0011F074(0, 0, 0);
    }
    sub_main_00139DA4(buffer);
    sub_main_0036B7D8(&file);
}

// makes the model and the view of a loaded part
static __forceinline void Unk_main_0049A658_Build(Unk_main_0049A658_Owner *const &owner, Unk_main_0049A658_Sys *const &sys,
                                                  Unk_main_0049DA2C_Part *part, const s32 &id)
{
    void *buffer = *part->m_4;
    Unk_main_0049A658_Read(sys->m_4, buffer, id, part->m_4);
    void *p = sub_main_001235A8(0x4C, owner->m_4);
    if (p != 0) {
        p = sub_main_00374E7C(p);
    }
    *part->m_8 = (Unk_main_0049A658_Model *)p;
    sub_main_0037447C((Unk_main_0049A658_Model *)p, owner, sys, *part->m_4, 0, 0);
    void *q = sub_main_001235A8(0x10, owner->m_4);
    if (q != 0) {
        q = sub_main_0037A368(q);
    }
    Unk_main_0049A658_View *view = (Unk_main_0049A658_View *)q;
    *part->m_C = view;
    view->Setup(owner, sys, *part->m_8, 0);
}

static __forceinline void Unk_main_0049A658_Add(void *const &obj, u64 key, const s32 &id, s32 flag, void *const &buffer)
{
    sub_main_004A03C8(obj, key, id, flag, buffer);
}

static __forceinline void Unk_main_0049A658_Take(void *const &obj, u64 key, s32 *const &id, void **const &dest)
{
    sub_main_004A0304(obj, key, id, dest);
}

// hands a freshly read buffer to the cache (only the first player does)
static __forceinline void Unk_main_0049A658_Store(s32 playerId, const Unk_main_0049DA2C_Part &part, const s32 &id)
{
    u64 key = data_0062F818->GetKey(playerId, part.m_0);
    if (playerId == 0) {
        Unk_main_0049A658_Add(data_0062F81C, key, id, 0x80, *part.m_4);
    }
}

// reads the view's offset, format and size
static __forceinline void Unk_main_0049A658_GetImage(Unk_main_0049A658_Simple *image, Unk_main_0049A658_View **const &view)
{
    image->m_0 = sub_main_004C9B40(*view);
    image->m_4 = sub_main_004C9C00(*view);
    image->m_8 = sub_main_004C9AA4(*view);
}

template <class T>
static __forceinline void Unk_main_0049A658_Destroy(T **const &p)
{
    if (*p != 0) {
        (*p)->Destroy();
    }
    *p = 0;
}

static __forceinline void Unk_main_0049A658_Release(Unk_main_0049DA2C_Part &part)
{
    Unk_main_0049A658_Destroy(part.m_C);
    Unk_main_0049A658_Destroy(part.m_8);
    sub_main_00139DA4(*part.m_4);
    *part.m_4 = 0;
}

#endif
