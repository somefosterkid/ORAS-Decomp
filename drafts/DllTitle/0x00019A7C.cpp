//@flags: fpreg
//! DllTitle:0x00019A7C sub_DllTitle_00019A7C
#include "types.h"
#include "DllTitle/Unk_DllTitle_this_000108B8.h"

using namespace MoLive;

extern const char data_DllTitle_0001E2D0[];
extern "C" u32 sub_DllTitle_0000F008(u32 capacity, u32 needed);

// starts over: nothing read, the default step
static __forceinline void Reset(Unk_DllTitle_this_000108B8 *self)
{
    self->m_total = 0;
    self->m_perStep = 0;
    self->m_1480 = 0x40;
    self->m_1484 = 0x10000;
    self->m_148F = 0;
    self->m_1491 = 0;
}

static __forceinline StreamTree::Node *NewNode(StreamTree *tree, StreamTree::Node *parent, const StreamTree::Value &value)
{
    StreamTree::Node *node = static_cast<StreamTree::Node *>(tree->m_alloc->AllocOrReport(sizeof(StreamTree::Node)));
    if (node != 0) {
        new (&node->m_value) StreamTree::Value(value);
        node->m_parent = parent;
    }
    return node;
}

static __forceinline Pair<StreamTree::Iter, bool> Insert(StreamTree *tree, const StreamTree::Value &value)
{
    StreamTree::Node *found;
    Pair<StreamTree::Iter, bool> result;
    StreamTree::Node **link = &tree->m_root;
    StreamTree::Node *parent = tree->End();
    found = tree->End();
    while (*link != tree->End()) {
        parent = *link;
        if (parent->m_value.first < value.first) {
            link = &parent->m_right;
        } else {
            found = parent;
            link = &parent->m_left;
        }
    }
    if (found != tree->End() && !(found->m_value.first > value.first)) {
        result.second = false;
        result.first.m_node = found;
    } else {
        found = NewNode(tree, parent, value);
        if (found == 0) {
            found = tree->End();
        } else {
            *link = found;
            sub_DllTitle_00010B34(tree, found);
            result.second = true;
        }
        result.first.m_node = found;
    }
    return result;
}

template <class P>
static __forceinline void Assign(StreamTree::Value &to, const P &from)
{
    const_cast<u32 &>(to.first) = from.first;
    to.second = from.second;
}

static __forceinline void Erase(StreamTree *tree, StreamTree::Node *node)
{
    StreamTree::Node *low;
    StreamTree::Node *next = sub_DllTitle_0001B7C0(node);
    if (node->m_left == tree->End() || node->m_right == tree->End()) {
        if (tree->m_first == node) {
            tree->m_first = next;
        }
        if (tree->m_last == node) {
            tree->m_last = sub_DllTitle_0001B844(node);
        }
        StreamTree::Node *parent = node->m_parent;
        StreamTree::Node **link;
        if (parent == tree->End()) {
            link = &tree->m_root;
        } else if (parent->m_left == node) {
            link = &parent->m_left;
        } else {
            link = &parent->m_right;
        }
        StreamTree::Node *child = node->m_left;
        if (child == tree->End()) {
            child = node->m_right;
        }
        *link = child;
        child->m_parent = parent;
        low = *link;
        if (low == tree->End()) {
            low = node->m_parent;
        }
        tree->m_destroyNode(tree, node);
    } else {
        StreamTree::Node **link = &node->m_left;
        for (;;) {
            StreamTree::Node ** link_in = link;
            if ((*link_in)->m_right == tree->End()) {
                break;
            }
            link = &(*link)->m_right;
        }
        StreamTree::Node *last = *link;
        Pair<u32, StreamPtr> kept(node->m_value.first, node->m_value.second);
        Assign(node->m_value, last->m_value);
        StreamTree::Node * last_in = last;
        Assign(last_in->m_value, kept);
        if (tree->m_first == last_in) {
            tree->m_first = node;
        }
        last_in->m_left->m_parent = last_in->m_parent;
        *link = last_in->m_left;
        low = *link;
        if (low == tree->End()) {
            low = last_in->m_parent;
        }
        tree->m_destroyNode(tree, last_in);
    }
    --tree->m_count;
    tree->m_nil.m_parent = tree->m_root;
    for (StreamTree::Node *up = low->m_parent; up != tree->End(); up = up->m_parent) {
        sub_DllTitle_0000EF74(up->m_left == low ? &up->m_left : &up->m_right);
        low = up;
    }
    sub_DllTitle_0000EF74(&tree->m_root);
    tree->m_nil.m_parent = tree->m_root;
}

static __forceinline u32 Min(u32 a, u32 b)
{
    return a < b ? a : b;
}

static __forceinline void AssignRange(StreamPtr *to, StreamPtr *from, u32 count)
{
    if (count != 0) {
        if (to <= from) {
            do {
                *to++ = *from++;
            } while (--count != 0);
        } else {
            to += count;
            from += count;
            do {
                *--to = *--from;
            } while (--count != 0);
        }
    }
}

static __forceinline bool MakeRoom(StreamPtrVector *v, u32 index, u32 count)
{
    u32 newSize = v->m_size + count;
    if (newSize <= v->m_capacity) {
        StreamPtr *end = v->m_data + v->m_size;
        u32 behind = v->m_size - index;
        v->CopyIn(end - ((u32) (behind < count ? behind : count)), end, newSize - ((u32) (behind < count ? behind : count)));
        AssignRange(v->m_data + (index + count), v->m_data + index, behind - ((u32) (behind < count ? behind : count)));
        sub_DllTitle_00010738(v, index, Min(index + count, v->m_size));
        v->m_size = newSize;
    } else {
        u32 capacity = sub_DllTitle_0000F008(v->m_capacity, newSize);
        StreamPtrBuffer grown(v->m_alloc);
        if (!grown.Allocate(capacity) && (newSize == capacity || !grown.Allocate(newSize))) {
            grown.Free();
            return false;
        }
        grown.CopyIn(v->m_data, v->m_data + index, 0);
        grown.CopyIn(v->m_data + index, v->m_data + v->m_size, index + count);
        v->Swap(grown);
        sub_DllTitle_00010738(&grown, 0, v->m_size);
        grown.Free();
        v->m_size = newSize;
    }
    return true;
}

static __forceinline bool InsertAt(StreamPtrVector *v, StreamPtr *at, const StreamPtr &value)
{
    u32 index = at - v->m_data;
    if (!MakeRoom(v, index, 1)) {
        return false;
    }
    u32 index_in = index;
    new (&v->m_data[index_in]) StreamPtr(value);
    return true;
}

static __forceinline bool Ask1(u32 *pos, u32 end) {
    if (*pos <= end) {
        return true;
    }
    return false;
}

// reads one chunk header at *pos: finds or makes the stream of its id, lets it read, and files it by its index
extern "C" int sub_DllTitle_00019A7C(Unk_DllTitle_this_000108B8 *self, const u8 *data, u32 *pos, u32 end)
{
    StreamMap *map;
    u32 value;
    u32 size;
    if (sub_DllTitle_0000F8EC(data + *pos, &value, pos, end)) {
        u32 id = value;
        Stream *made;
        if (sub_DllTitle_0000F8EC(data + *pos, &size, pos, end)) {
            if (id == 0) {
                int ret = 0x100;
                *pos += size;
                return ret;
            }
            StreamTree *chunks = &self->m_chunks;
            StreamTree::Node *chunk = chunks->Find(id);
            if (chunk == chunks->End()) {
                int error = sub_DllTitle_0000F860(&self->m_1494, id, &made, 0);
                if (error != 0) {
                    return error;
                }
                chunk = Insert(chunks, MakePair(id, StreamPtr(self->m_1474, made))).first.m_node;
                if (chunk != chunks->End()) {
                } else {
                    return 0x44;
                }
            }
            Stream *stream = chunk->m_value.second.m_ptr;
            if (stream->m_size != size || !stream->Read(data + *pos, size)) {
                Reset(self);
                return 0x45;
            }
            if (stream->HasIndex()) {
                map = &self->m_streams;
                u32 key = stream->m_index;
                Pair<StreamMap::Iter, StreamMap::Iter> range = map->EqualRange(key);
                if (range.first.m_node == map->m_header) {
                    StreamBuffer *buffer = new (self->m_1474->Alloc(sizeof(StreamBuffer))) StreamBuffer(self->m_1474);
                    if (buffer == 0) {
                        return 0x44;
                    }
                    sub_DllTitle_0000F220(buffer, stream->m_index, &self->m_streamTable);
                    int error = sub_DllTitle_0000F860(&self->m_1494, id, &made, buffer);
                    if (error != 0) {
                        return error;
                    }
                    sub_DllTitle_0000F1E0(&self->m_1494, made, stream);
                    sub_DllTitle_0000F0A8(map, MakePair(stream->m_index, MapStreamPtr(self->m_1474, made)));
                } else {
                    for (StreamMap::Iter it = range.first; it.m_node != range.second.m_node; ++it) {
                        if (it.m_node->m_value.second.m_ptr->m_buffer->m_68) {
                            if (self->m_message != 0) {
                                const char *table3 = data_DllTitle_0001E2D0;
                                const char *table2 = table3;
                                const char *table1 = table2;
                                self->m_message(table1, stream->m_index);
                            }
                            return 0x53;
                        }
                    }
                    bool found = false;
                    for (StreamMap::Iter it = range.first; it.m_node != range.second.m_node; ++it) {
                        if (sub_DllTitle_0001BEE0(&self->m_1494, it.m_node->m_value.second.m_ptr, stream)) {
                            it.m_node->m_value.second.m_ptr->m_buffer->m_68 = true;
                            found = true;
                            break;
                        }
                    }
                    if (!found) {
                        StreamBuffer *buffer = new (self->m_1474->Alloc(sizeof(StreamBuffer))) StreamBuffer(self->m_1474);
                        if (buffer == 0) {
                            return 0x44;
                        }
                        sub_DllTitle_0000F220(buffer, stream->m_index, &self->m_streamTable);
                        int error = sub_DllTitle_0000F860(&self->m_1494, id, &made, buffer);
                        if (error != 0) {
                            return error;
                        }
                        sub_DllTitle_0000F1E0(&self->m_1494, made, stream);
                        sub_DllTitle_0000F0A8(map, MakePair(stream->m_index, MapStreamPtr(self->m_1474, made)));
                    }
                }
            } else {
                StreamPtrVector *list = &self->m_143C;
                StreamPtrVector * list_in = list;
                if (!InsertAt(list_in, list_in->m_data + list_in->m_size, chunk->m_value.second)) {
                    return 0x44;
                }
                StreamTree *chunks_in1 = chunks;
                Erase(chunks_in1, chunk);
            }
            *pos += size;
            if (Ask1(pos, end)) {
                return 0;
            }
            Reset(self);
        } else {
            Reset(self);
        }
    } else {
        Reset(self);
    }
    return 0x43;
}
