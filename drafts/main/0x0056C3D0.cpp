//! 0x0056C3D0 sub_main_0056C3D0
#include "Unk_RomPath.h"
#include "Unk_Result.h"

static inline Unk_Result MakeResult(u32 value) { Unk_Result r; r.m_value = value; return r; }

static inline bool IsCurrent(const Unk_PathName &n) { return n.m_len == 1 && n.m_data[0] == '.'; }
static inline bool IsParent(const Unk_PathName &n) { return n.m_len == 2 && n.m_data[0] == '.' && n.m_data[1] == '.'; }
static inline bool Failed(u32 result) { return (s32)(result & 0x80000000) < 0; }

// 0x0056C344, inlined for ".." inside the walk.
static inline Unk_Result StepUp(Unk_HashHost *host, u32 *pos, Unk_PathKey *outKey, Unk_Rec12_0056C10C *info, u32 offset,
                         Unk_PathName name, const u16 *path)
{
    s32 kind;
    Unk_Rec12_0056C10C entry;
    Unk_Result result = MakeResult(sub_0056C10C(host, &kind, &entry, 0, 0, offset));
    if (result.IsFailure()) {
        return result;
    }
    outKey->m_parent = kind;
    result = MakeResult(sub_002015A8(&outKey->m_name, &name, path));
    if (result.IsFailure()) {
        return result;
    }
    result = MakeResult(sub_0056C790(host, pos, info, outKey));
    if (!result.IsFailure()) {
        result = MakeResult(0);
    }
    return result;
}

static inline u32 NextName(Unk_PathIterator *iterator, Unk_PathKey *key) { return sub_002014D8(iterator, &key->m_name); }
static inline Unk_Result Walk(Unk_HashHost *host, Unk_PathIterator &iterator, u32 *outParent, Unk_PathKey *outKey,
                       Unk_Rec12_0056C10C *outInfo, const u16 *path)
{
    Unk_Rec12_0056C10C info;
    Unk_PathKey key;
    u32 pos = 0;
    key.m_parent = 0;
    Unk_Result result = MakeResult(NextName(&iterator, &key));
    if (result.IsFailure()) {
        return result;
    }
    result = MakeResult(sub_0056C790(host, &pos, &info, &key));
    if (result.IsFailure()) {
        return result;
    }
    u32 parent = pos;
    for (;;) {
        if (!iterator.m_done) {
        Unk_PathKey previous = key;
        result = MakeResult(NextName(&iterator, &key));
        bool failed1 = result.IsFailure();
if (failed1) {
 return result;
}
if (IsCurrent(key.m_name)) {
            key = previous;
            continue;
        }
if (IsParent(key.m_name)) {
            if (parent == 0) {
                return MakeResult(0xE0C04702);
            }
            result = StepUp(host, &parent, &key, &info, key.m_parent, key.m_name, path);
            bool failed3 = result.IsFailure();
if (failed3) {
 return result;
}
            continue;
        }
            key.m_parent = parent;
            result = MakeResult(sub_0056C790(host, &pos, &info, &key));
            bool failed2 = result.IsFailure();
if (failed2) {
 return result;
}
            parent = pos;
            continue;
        }
            *outKey = key;
            *outParent = parent;
            *outInfo = info;
            return MakeResult(0);
    }
}

//! 0x0056C3D0 sub_main_0056C3D0
extern "C" u32 sub_main_0056C3D0(Unk_HashHost *host, Unk_PathKey *outKey, Unk_Rec12_0056C10C *outInfo,
                                 Unk_PathKey *outParentKey, s32 isDirectory, const u16 *path)
{
    Unk_PathIterator iterator;
    sub_00201590(&iterator);
    u32 result = sub_0020146C(&iterator, path);
    if (Failed(result)) {
        return result;
    }
    u32 parent;
    Unk_Rec12_0056C10C* a_8;
    Unk_Result walked;
    a_8 = outInfo;
    parent = 0;
    Unk_Rec12_0056C10C * a_8_t6 = a_8;
    walked = Walk(host, iterator, &parent, outKey, a_8_t6, path);
    if (walked.IsFailure()) {
        return walked.m_value;
    }
    if (isDirectory) {
        Unk_PathName name;
        result = sub_004AA0B8(&iterator, &name);
        if (Failed(result)) {
            return result;
        }
        switch (name.m_len) {
        case 1:
            if (name.m_data[0] == '.') {
                Unk_PathKey current = *outKey;
                Unk_PathKey current_t58 = current;
                Unk_PathKey current_t63 = current_t58;
                *outParentKey = current_t63;
                if (0 != current.m_parent) {
                    u32 pos;
                    Unk_PathName a_86 = outParentKey->m_name;
                    u32* p_parent70 = &outParentKey->m_parent;
                    result = sub_0056C344(host, &pos, outKey, outInfo, (*p_parent70), a_86, path);
                    if (Failed(result)) {
                        return result;
                    }
                }
                return 0;
            }
            break;
        case 2:
            if (name.m_data[0] == '.' && name.m_data[1] == '.') {
                if (parent == 0) {
                    return 0xE0C04702;
                }
                u32 pos;
                Unk_Rec12_0056C10C info;
                result = sub_0056C344(host, &pos, outParentKey, &info, outKey->m_parent, outKey->m_name, path);
                if (Failed(result)) {
                    return result;
                }
                if (outParentKey->m_parent != 0) {
                    result = sub_0056C344(host, &pos, outKey, outInfo, outParentKey->m_parent, outParentKey->m_name, path);
                    if (Failed(result)) {
                        return result;
                    }
                }
                return 0;
            }
            break;
        }
        outParentKey->m_name = name;
        if (outParentKey->m_name.m_len == 0) {
            parent = 0;
        }
        outParentKey->m_parent = parent;
    } else {
        if (sub_004AA064(&iterator)) {
            return 0xE0C04702;
        }
        outParentKey->m_parent = parent;
        result = sub_004AA034(&iterator, &outParentKey->m_name);
        if (Failed(result)) {
            return result;
        }
    }
    return 0;
}
